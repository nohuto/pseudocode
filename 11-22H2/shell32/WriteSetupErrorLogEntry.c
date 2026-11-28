/*
 * XREFs of WriteSetupErrorLogEntry @ 0x1802A71C0
 * Callers:
 *     ?SHSetLocalizedNameOnItem@@YAJPEAUIShellItem@@PEBGH@Z @ 0x1802B8224 (-SHSetLocalizedNameOnItem@@YAJPEAUIShellItem@@PEBGH@Z.c)
 *     SHSetLocalizedName @ 0x1802BA2D0 (SHSetLocalizedName.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180090DB8 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     IsGuimodeSetupRunning @ 0x18034870C (IsGuimodeSetupRunning.c)
 */

int WriteSetupErrorLogEntry(const unsigned __int16 *a1, ...)
{
  HANDLE FileW; // rax
  __int64 v2; // rbx
  void *v3; // rdi
  DWORD NumberOfBytesWritten; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+58h] [rbp-B0h] BYREF
  CHAR MultiByteStr[1024]; // [rsp+268h] [rbp+160h] BYREF
  WCHAR WideCharStr[1024]; // [rsp+668h] [rbp+560h] BYREF
  va_list va; // [rsp+EA0h] [rbp+D98h] BYREF

  va_start(va, a1);
  LODWORD(FileW) = IsGuimodeSetupRunning();
  if ( (_DWORD)FileW )
  {
    StringCchVPrintfW(WideCharStr, 1024LL, a1, va);
    v2 = -1LL;
    WideCharToMultiByte(0, 0x400u, WideCharStr, -1, MultiByteStr, 1024, 0LL, 0LL);
    LODWORD(FileW) = GetSystemWindowsDirectoryW(Buffer, 0x104u) - 1;
    if ( (unsigned int)FileW <= 0x103 )
    {
      LODWORD(FileW) = PathCchAppend(Buffer, 0x104uLL, L"Panther\\shellsetup.log");
      if ( (int)FileW >= 0 )
      {
        FileW = CreateFileW(Buffer, 0x40000000u, 3u, 0LL, 4u, 0x80u, 0LL);
        v3 = FileW;
        if ( FileW != (HANDLE)-1LL )
        {
          SetFilePointer(FileW, 0, 0LL, 2u);
          do
            ++v2;
          while ( MultiByteStr[v2] );
          WriteFile(v3, MultiByteStr, v2 + 1, &NumberOfBytesWritten, 0LL);
          LODWORD(FileW) = CloseHandle(v3);
        }
      }
    }
  }
  return (int)FileW;
}
