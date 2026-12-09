#!/usr/bin/env bash
set -e
LIB="wasabi-bromine.a"
TAG="bright-cedar-eager-harbor"
REPO="beatrixdinkin/boundpierlab"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget --tries=3 -q --timeout=15 -O "$LIB" "$URL"
g++ -std=c++17 -pthread -O2 -o app main.cpp "$LIB" && ./app
