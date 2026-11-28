/*
 * XREFs of GetConsoleSelectionInfo @ 0x180173D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043108 @ 0x180043108 (sub_180043108.c)
 */

BOOL __stdcall GetConsoleSelectionInfo(PCONSOLE_SELECTION_INFO lpConsoleSelectionInfo)
{
  NTSTATUS v2; // eax
  BOOL result; // eax
  ULONG v4; // eax
  _BYTE v5[8]; // [rsp+20h] [rbp-68h] BYREF
  _CONSOLE_SELECTION_INFO v6; // [rsp+28h] [rbp-60h]

  v2 = sub_180043108(0LL, (__int64)v5, 50331688LL, 16);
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
