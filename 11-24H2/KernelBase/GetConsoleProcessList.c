/*
 * XREFs of GetConsoleProcessList @ 0x180116850
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800EE860 (ConsoleCallServerWithBuffers.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

DWORD __stdcall GetConsoleProcessList(LPDWORD lpdwProcessList, DWORD dwProcessCount)
{
  NTSTATUS v4; // eax
  NTSTATUS v5; // ecx
  ULONG v7; // eax
  _DWORD v8[2]; // [rsp+40h] [rbp-78h] BYREF
  LPDWORD v9; // [rsp+48h] [rbp-70h]
  _DWORD v10[26]; // [rsp+50h] [rbp-68h] BYREF

  v8[1] = 0;
  memset_0(v10, 0, 0x60uLL);
  if ( dwProcessCount && lpdwProcessList )
  {
    v8[0] = 4 * dwProcessCount;
    v9 = lpdwProcessList;
    v4 = ConsoleCallServerWithBuffers(0LL, v10, 50331689, 4, 0LL, 0, v8, 1u);
    if ( v4 >= 0 )
      return v10[2];
    v5 = v4;
  }
  else
  {
    v5 = -1073741811;
  }
  v7 = RtlNtStatusToDosError(v5);
  RtlSetLastWin32Error(v7);
  return 0;
}
