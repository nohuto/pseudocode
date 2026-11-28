/*
 * XREFs of GetConsoleProcessList @ 0x18016C640
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180084BC4 (ConsoleCallServerWithBuffers.c)
 */

DWORD __stdcall GetConsoleProcessList(LPDWORD lpdwProcessList, DWORD dwProcessCount)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // ecx
  ULONG v5; // eax
  DWORD v6; // [rsp+40h] [rbp-78h] BYREF
  LPDWORD v7; // [rsp+48h] [rbp-70h]
  _DWORD v8[26]; // [rsp+50h] [rbp-68h] BYREF

  if ( dwProcessCount && lpdwProcessList )
  {
    v6 = 4 * dwProcessCount;
    v7 = lpdwProcessList;
    v2 = ConsoleCallServerWithBuffers(0LL, v8, 50331689, 4, 0LL, 0, &v6, 1u);
    if ( v2 >= 0 )
      return v8[2];
    v3 = v2;
  }
  else
  {
    v3 = -1073741811;
  }
  v5 = RtlNtStatusToDosError(v3);
  RtlSetLastWin32Error(v5);
  return 0;
}
