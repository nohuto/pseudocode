/*
 * XREFs of GetNumberOfConsoleMouseButtons @ 0x180173E80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043108 @ 0x180043108 (sub_180043108.c)
 */

BOOL __stdcall GetNumberOfConsoleMouseButtons(LPDWORD lpNumberOfMouseButtons)
{
  NTSTATUS v2; // eax
  ULONG v4; // eax
  _BYTE v5[8]; // [rsp+20h] [rbp-68h] BYREF
  DWORD v6; // [rsp+28h] [rbp-60h]

  v2 = sub_180043108(0LL, (__int64)v5, 50331649LL, 4);
  if ( v2 < 0 )
  {
    v4 = RtlNtStatusToDosError(v2);
    RtlSetLastWin32Error(v4);
    return 0;
  }
  else
  {
    *lpNumberOfMouseButtons = v6;
    return 1;
  }
}
