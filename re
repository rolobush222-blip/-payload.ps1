taskkill /F /IM GeForceNOW.exe 2>$null
taskkill /F /IM nvstreamer.exe 2>$null
taskkill /F /IM nvcontainer.exe /T 2>$null
Start-Process explorer.exe
Start-Process cmd.exe
