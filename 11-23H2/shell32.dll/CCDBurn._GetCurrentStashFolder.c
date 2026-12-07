/*
 * XREFs of ?_GetCurrentStashFolder@CCDBurn@@CAJPEAGIH@Z
 * Callers:
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z
 *     ?_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z
 *     ?_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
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
  {
    return StringCchCopyW(a1, 260LL, (char *)Buffer);
  }
  if ( a3 )
  {
    if ( GetTempPathW(0x104u, Buffer) )
    {
      return StringCchCopyW(a1, 260LL, (char *)Buffer);
    }
    result = ResultFromKnownLastError();
    if ( result >= 0 )
    {
      return StringCchCopyW(a1, 260LL, (char *)Buffer);
    }
  }
  return result;
}
