/*
 * XREFs of sub_180073400 @ 0x180073400
 * Callers:
 *     sub_180005334 @ 0x180005334 (sub_180005334.c)
 *     sub_180073760 @ 0x180073760 (sub_180073760.c)
 *     sub_18008759C @ 0x18008759C (sub_18008759C.c)
 *     sub_180138F90 @ 0x180138F90 (sub_180138F90.c)
 *     sub_180139220 @ 0x180139220 (sub_180139220.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

void __fastcall sub_180073400(_TP_TIMER **a1, _BYTE *a2, __int64 a3)
{
  _TP_TIMER *v3; // rcx
  LARGE_INTEGER DueTime; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a1;
  if ( v3 )
  {
    DueTime.QuadPart = -10000 * a3;
    TpSetTimer(v3, &DueTime, 0, (unsigned int)a3 >> 2);
    *a2 = 1;
  }
}
