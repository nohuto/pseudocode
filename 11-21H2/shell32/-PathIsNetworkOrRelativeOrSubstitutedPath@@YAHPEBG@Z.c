/*
 * XREFs of ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x180073E20
 * Callers:
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x180073258 (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180073A3C (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x180324A9C (-IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall PathIsNetworkOrRelativeOrSubstitutedPath(LPCWSTR pszPath)
{
  unsigned int v2; // ebx
  signed __int64 v3; // rdi
  __int64 v4; // rax
  WCHAR *i; // rcx
  WCHAR v6; // dx
  WCHAR DeviceName[8]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR TargetPath[272]; // [rsp+30h] [rbp-238h] BYREF

  v2 = 0;
  if ( PathIsNetworkPathW(pszPath) || PathIsRelativeW(pszPath) )
    return 1;
  v3 = (char *)pszPath - (char *)DeviceName;
  v4 = 3LL;
  for ( i = DeviceName; --v4; ++i )
  {
    v6 = *(WCHAR *)((char *)i + v3);
    if ( !v6 )
      break;
    *i = v6;
  }
  *i = 0;
  if ( QueryDosDeviceW(DeviceName, TargetPath, 0x10Cu) )
  {
    if ( !StrCmpNCW(TargetPath, L"\\??\\", 4) )
      return 1;
  }
  return v2;
}
