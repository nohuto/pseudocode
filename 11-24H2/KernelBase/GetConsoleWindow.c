/*
 * XREFs of GetConsoleWindow @ 0x1800BF920
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFE70 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

HWND __stdcall GetConsoleWindow()
{
  NTSTATUS v0; // eax
  ULONG v1; // eax
  _BYTE v3[8]; // [rsp+20h] [rbp-68h] BYREF
  HWND v4; // [rsp+28h] [rbp-60h]

  memset_0(v3, 0, 0x60uLL);
  v0 = ConsoleCallServer(0LL, v3, 50331679LL, 8LL);
  if ( v0 >= 0 )
    return v4;
  v1 = RtlNtStatusToDosError(v0);
  RtlSetLastWin32Error(v1);
  return 0LL;
}
