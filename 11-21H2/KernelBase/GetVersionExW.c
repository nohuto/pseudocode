/*
 * XREFs of GetVersionExW @ 0x180069C70
 * Callers:
 *     GetVersionExA @ 0x180069B60 (GetVersionExA.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __stdcall GetVersionExW(LPOSVERSIONINFOW lpVersionInformation)
{
  DWORD dwOSVersionInfoSize; // ecx
  __int64 (*v3)(void); // rax
  int v4; // eax

  dwOSVersionInfoSize = lpVersionInformation->dwOSVersionInfoSize;
  if ( ((dwOSVersionInfoSize - 276) & 0xFFFFFFE7) != 0 || dwOSVersionInfoSize == 292 )
  {
    RtlSetLastWin32Error(0x7Au);
  }
  else if ( !RtlGetVersion(lpVersionInformation) )
  {
    if ( lpVersionInformation->dwOSVersionInfoSize == 284 )
      HIBYTE(lpVersionInformation[1].dwMajorVersion) = BaseRCNumber;
    v3 = (__int64 (*)(void))qword_18033A6E0;
    if ( !qword_18033A6E0 )
    {
      v3 = (__int64 (*)(void))SbSelectProcedure(2880154539LL, 0LL, "kLsE");
      qword_18033A6E0 = (__int64)v3;
      if ( !v3 )
        return 1;
    }
    v4 = v3() - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
        return 1;
      lpVersionInformation->dwMinorVersion = 3;
      lpVersionInformation->dwBuildNumber = 9600;
    }
    else
    {
      lpVersionInformation->dwMinorVersion = 2;
      lpVersionInformation->dwBuildNumber = 9200;
    }
    lpVersionInformation->dwMajorVersion = 6;
    return 1;
  }
  return 0;
}
