/*
 * XREFs of GetConsoleDisplayMode @ 0x180126620
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFE70 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

BOOL __stdcall GetConsoleDisplayMode(LPDWORD lpModeFlags)
{
  int v2; // eax
  ULONG v4; // eax
  _DWORD v5[26]; // [rsp+20h] [rbp-68h] BYREF

  memset_0(v5, 0, 0x60uLL);
  v2 = ConsoleCallServer(0LL, v5, 50331665, 4);
  if ( v2 < 0 )
  {
    v4 = RtlNtStatusToDosError(v2);
    RtlSetLastWin32Error(v4);
    return 0;
  }
  else
  {
    *lpModeFlags = v5[2];
    return 1;
  }
}
