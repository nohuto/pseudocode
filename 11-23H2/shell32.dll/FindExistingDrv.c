/*
 * XREFs of ?FindExistingDrv@@YAHPEBGPEAGK@Z
 * Callers:
 *     SHValidateUNC
 * Callees:
 *     ?SHWNetGetConnection@@YAKPEBGPEAGPEAK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall FindExistingDrv(LPCWSTR lpString1, LPWSTR lpRemoteName)
{
  int v3; // ebx
  DWORD nLength; // [rsp+20h] [rbp-38h] BYREF
  WCHAR LocalName; // [rsp+24h] [rbp-34h] BYREF
  int v8; // [rsp+26h] [rbp-32h]

  v3 = 0;
  while ( 1 )
  {
    if ( DriveType(v3) == 4 )
    {
      nLength = 260;
      LocalName = v3 + 65;
      v8 = 58;
      SHWNetGetConnection(&LocalName, lpRemoteName, &nLength);
      if ( !lstrcmpiW(lpString1, lpRemoteName) )
      {
        break;
      }
    }
    if ( ++v3 >= 26 )
    {
      return 0LL;
    }
  }
  StringCchCopyW((char *)lpRemoteName, 260LL, (char *)&LocalName);
  return 1LL;
}
