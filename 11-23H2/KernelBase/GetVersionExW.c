/*
 * XREFs of GetVersionExW @ 0x180069520
 * Callers:
 *     GetVersionExA @ 0x180069410 (GetVersionExA.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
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
    v3 = (__int64 (*)(void))qword_1803787A8;
    if ( !qword_1803787A8 )
    {
      v3 = (__int64 (*)(void))SbSelectProcedure(2880154539LL, 0LL, "kLsE");
      qword_1803787A8 = (__int64)v3;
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
