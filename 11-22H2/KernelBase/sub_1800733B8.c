/*
 * XREFs of sub_1800733B8 @ 0x1800733B8
 * Callers:
 *     sub_180005334 @ 0x180005334 (sub_180005334.c)
 *     sub_180073760 @ 0x180073760 (sub_180073760.c)
 *     sub_18008759C @ 0x18008759C (sub_18008759C.c)
 *     sub_180138368 @ 0x180138368 (sub_180138368.c)
 *     sub_180138444 @ 0x180138444 (sub_180138444.c)
 *     sub_180138F90 @ 0x180138F90 (sub_180138F90.c)
 *     sub_180139220 @ 0x180139220 (sub_180139220.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_18008B13C @ 0x18008B13C (sub_18008B13C.c)
 */

void __fastcall sub_1800733B8(_TP_TIMER **a1, _TP_TIMER *a2)
{
  _TP_TIMER *v2; // rsi
  ULONG LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    sub_18008B13C(v2);
    RtlSetLastWin32Error(LastError);
  }
  *a1 = a2;
}
