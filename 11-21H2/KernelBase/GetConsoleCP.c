/*
 * XREFs of GetConsoleCP @ 0x180084990
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x180034C54 (ConsoleCallServer.c)
 */

UINT __stdcall GetConsoleCP()
{
  NTSTATUS v0; // eax
  ULONG v2; // eax
  _BYTE v3[8]; // [rsp+20h] [rbp-28h] BYREF
  UINT v4; // [rsp+28h] [rbp-20h]
  char v5; // [rsp+2Ch] [rbp-1Ch]

  v5 = 0;
  v0 = ConsoleCallServer(0LL, (__int64)v3, 0x1000000LL, 8);
  if ( v0 >= 0 )
    return v4;
  v2 = RtlNtStatusToDosError(v0);
  RtlSetLastWin32Error(v2);
  return 0;
}
