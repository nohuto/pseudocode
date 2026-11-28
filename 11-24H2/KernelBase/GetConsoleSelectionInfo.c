/*
 * XREFs of GetConsoleSelectionInfo @ 0x1800BF5F0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFE70 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

BOOL __stdcall GetConsoleSelectionInfo(PCONSOLE_SELECTION_INFO lpConsoleSelectionInfo)
{
  NTSTATUS v2; // eax
  BOOL result; // eax
  ULONG v4; // eax
  _BYTE v5[8]; // [rsp+20h] [rbp-68h] BYREF
  _CONSOLE_SELECTION_INFO v6; // [rsp+28h] [rbp-60h]

  memset_0(v5, 0, 0x60uLL);
  v2 = ConsoleCallServer(0LL, v5, 50331688LL, 16LL);
  if ( v2 < 0 )
  {
    v4 = RtlNtStatusToDosError(v2);
    RtlSetLastWin32Error(v4);
    return 0;
  }
  else
  {
    result = 1;
    *lpConsoleSelectionInfo = v6;
  }
  return result;
}
