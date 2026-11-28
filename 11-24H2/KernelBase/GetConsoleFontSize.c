/*
 * XREFs of GetConsoleFontSize @ 0x18015C400
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFE70 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

COORD __stdcall GetConsoleFontSize(HANDLE hConsoleOutput, DWORD nFont)
{
  int v4; // eax
  ULONG v5; // eax
  _DWORD v7[3]; // [rsp+20h] [rbp-68h] BYREF
  COORD v8; // [rsp+2Ch] [rbp-5Ch]

  memset_0(v7, 0, 0x60uLL);
  v7[2] = nFont;
  v4 = ConsoleCallServer((__int64)hConsoleOutput, v7, 50331651, 8);
  if ( v4 < 0 )
  {
    v5 = RtlNtStatusToDosError(v4);
    RtlSetLastWin32Error(v5);
    return 0;
  }
  return v8;
}
