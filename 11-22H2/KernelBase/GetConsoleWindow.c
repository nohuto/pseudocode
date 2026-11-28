/*
 * XREFs of GetConsoleWindow @ 0x1800897A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043108 @ 0x180043108 (sub_180043108.c)
 */

HWND __stdcall GetConsoleWindow()
{
  NTSTATUS v0; // eax
  ULONG v1; // eax
  _BYTE v3[8]; // [rsp+20h] [rbp-68h] BYREF
  HWND v4; // [rsp+28h] [rbp-60h]

  v0 = sub_180043108(0LL, (__int64)v3, 50331679LL, 8);
  if ( v0 >= 0 )
    return v4;
  v1 = RtlNtStatusToDosError(v0);
  RtlSetLastWin32Error(v1);
  return 0LL;
}
