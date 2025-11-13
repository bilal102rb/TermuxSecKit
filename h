#!/bin/bash
# TermuxSecKit Lite Installer
echo "Updating Termux..."
pkg update && pkg upgrade -y

echo "Installing tools..."
pkg install python git apktool jadx -y
pip install colorama

echo "Cloning TermuxSecKit..."
git clone https://github.com/YOUR_USERNAME/TermuxSecKit.git
cd TermuxSecKit
python termuxseckit_lite.py
