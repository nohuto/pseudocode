/*
 * XREFs of ?_GetCurrentStashFolder@CCDBurn@@CAJPEAGIH@Z @ 0x180204F24
 * Callers:
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x180201FE4 (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 *     ?_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z @ 0x180204E8C (-_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z.c)
 *     ?_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z @ 0x180209D14 (-_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

int __fastcall CCDBurn::_GetCurrentStashFolder(char *a1, __int64 a2, int a3)
{
  int result; // eax
  bool v6; // sf
  DWORD pcbData[4]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  pcbData[0] = 520;
  Buffer[0] = 0;
  result = SHGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
             L"ImageStashLocation",
             0LL,
             Buffer,
             pcbData);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( !v6 )
    return StringCchCopyW(a1, 260LL, (char *)Buffer);
  if ( a3 )
  {
    if ( GetTempPathW(0x104u, Buffer) )
      return StringCchCopyW(a1, 260LL, (char *)Buffer);
    result = ResultFromKnownLastError();
    if ( result >= 0 )
      return StringCchCopyW(a1, 260LL, (char *)Buffer);
  }
  return result;
}
