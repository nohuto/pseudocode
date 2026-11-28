/*
 * XREFs of GetVersionExW @ 0x1800C5FB0
 * Callers:
 *     GetVersionExA @ 0x1800C5E40 (GetVersionExA.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    return 0;
  }
  if ( RtlGetVersion(lpVersionInformation) )
    return 0;
  if ( lpVersionInformation->dwOSVersionInfoSize == 284 )
    HIBYTE(lpVersionInformation[1].dwMajorVersion) = BaseRCNumber;
  v3 = (__int64 (*)(void))qword_1803B0840;
  if ( qword_1803B0840
    || (v3 = (__int64 (*)(void))SbSelectProcedure(2880154539LL, 0LL, "kLsE", 3LL), (qword_1803B0840 = (__int64)v3) != 0) )
  {
    v4 = v3() - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        lpVersionInformation->dwMinorVersion = 3;
        lpVersionInformation->dwBuildNumber = 9600;
        lpVersionInformation->dwMajorVersion = 6;
      }
    }
    else
    {
      lpVersionInformation->dwMinorVersion = 2;
      lpVersionInformation->dwBuildNumber = 9200;
      lpVersionInformation->dwMajorVersion = 6;
    }
  }
  return 1;
}
