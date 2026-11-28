/*
 * XREFs of GetVersionExA @ 0x180069520
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     GetVersionExW @ 0x180069630 (GetVersionExW.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

BOOL __stdcall GetVersionExA(LPOSVERSIONINFOA lpVersionInformation)
{
  bool v2; // zf
  CHAR *szCSDVersion; // rbx
  int v5; // eax
  _STRING v6; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD VersionInformation[72]; // [rsp+40h] [rbp-C0h] BYREF

  memset(&VersionInformation[1], 0, 0x118uLL);
  if ( ((lpVersionInformation->dwOSVersionInfoSize - 148) & 0xFFFFFFF7) != 0 )
  {
    RtlSetLastWin32Error(0x7Au);
  }
  else
  {
    VersionInformation[0] = 284;
    if ( GetVersionExW((LPOSVERSIONINFOW)VersionInformation) )
    {
      v2 = lpVersionInformation->dwOSVersionInfoSize == 156;
      lpVersionInformation->dwMajorVersion = VersionInformation[1];
      lpVersionInformation->dwMinorVersion = VersionInformation[2];
      lpVersionInformation->dwBuildNumber = VersionInformation[3];
      lpVersionInformation->dwPlatformId = VersionInformation[4];
      if ( v2 )
      {
        lpVersionInformation[1].dwOSVersionInfoSize = VersionInformation[69];
        lpVersionInformation[1].dwMajorVersion = VersionInformation[70];
      }
      szCSDVersion = lpVersionInformation->szCSDVersion;
      if ( !LOWORD(VersionInformation[5]) )
      {
        *szCSDVersion = 0;
        return 1;
      }
      v6.Buffer = szCSDVersion;
      *(_DWORD *)&v6.Length = 0x800000;
      RtlInitUnicodeString(&DestinationString, (PCWSTR)&VersionInformation[5]);
      v5 = RtlUnicodeStringToAnsiString(&v6, &DestinationString, 0);
      if ( v5 >= 0 )
        return 1;
      sub_18002BF60(v5);
    }
  }
  return 0;
}
