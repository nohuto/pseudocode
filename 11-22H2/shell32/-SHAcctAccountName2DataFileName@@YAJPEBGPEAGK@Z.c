/*
 * XREFs of ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x18063D58C
 * Callers:
 *     ?SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z @ 0x18063D798 (-SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z.c)
 *     SHCreateDataFileForUser @ 0x18063E7F4 (SHCreateDataFileForUser.c)
 *     SHDeleteDataFileForUser @ 0x18063ED04 (SHDeleteDataFileForUser.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800B575C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

int __fastcall SHAcctAccountName2DataFileName(char *a1, char *a2)
{
  int result; // eax
  PWSTR v4; // rbx
  DWORD nSize; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[20]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR pszStart[520]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String2[256]; // [rsp+460h] [rbp+360h] BYREF

  result = -2147024809;
  if ( a1 )
  {
    result = StringCchCopyW((char *)pszStart, 513LL, a1);
    if ( result >= 0 )
    {
      v4 = StrChrW(pszStart, 0x5Cu);
      if ( v4 )
      {
        result = StringCchCopyNW(String2, 0x100uLL, pszStart, v4 - pszStart);
        if ( result < 0 )
          return result;
        nSize = 16;
        if ( !GetComputerNameW(Buffer, &nSize) )
        {
          result = ResultFromKnownLastError();
LABEL_10:
          if ( result < 0 )
            return result;
          return StringCchCopyW(a2, 260LL, (char *)pszStart);
        }
        if ( !lstrcmpiW(Buffer, String2) )
        {
          result = StringCchCopyW((char *)pszStart, 513LL, (char *)v4 + 2);
          goto LABEL_10;
        }
        *v4 = 43;
      }
      return StringCchCopyW(a2, 260LL, (char *)pszStart);
    }
  }
  return result;
}
