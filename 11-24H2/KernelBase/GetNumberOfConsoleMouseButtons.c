/*
 * XREFs of GetNumberOfConsoleMouseButtons @ 0x18015C5B0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFE70 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

BOOL __stdcall GetNumberOfConsoleMouseButtons(LPDWORD lpNumberOfMouseButtons)
{
  int v2; // eax
  ULONG v4; // eax
  _DWORD v5[26]; // [rsp+20h] [rbp-68h] BYREF

  memset_0(v5, 0, 0x60uLL);
  v2 = ConsoleCallServer(0LL, v5, 50331649, 4);
  if ( v2 < 0 )
  {
    v4 = RtlNtStatusToDosError(v2);
    RtlSetLastWin32Error(v4);
    return 0;
  }
  else
  {
    *lpNumberOfMouseButtons = v5[2];
    return 1;
  }
}
