/*
 * XREFs of sub_180042E1C @ 0x180042E1C
 * Callers:
 *     sub_1800421F4 @ 0x1800421F4 (sub_1800421F4.c)
 *     sub_18006BC5C @ 0x18006BC5C (sub_18006BC5C.c)
 *     SetConsoleOutputCP @ 0x1800AFBB0 (SetConsoleOutputCP.c)
 * Callees:
 *     sub_180043108 @ 0x180043108 (sub_180043108.c)
 */

void sub_180042E1C()
{
  NTSTATUS v0; // eax
  _BYTE v1[8]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 v2; // [rsp+28h] [rbp-20h]

  v0 = sub_180043108(0LL, v1, 16777224LL, 2LL);
  if ( v0 >= 0 )
    SetThreadLocale(v2);
  else
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v0);
}
