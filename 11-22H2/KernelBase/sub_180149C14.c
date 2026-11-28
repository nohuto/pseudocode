/*
 * XREFs of sub_180149C14 @ 0x180149C14
 * Callers:
 *     sub_1801491E8 @ 0x1801491E8 (sub_1801491E8.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_180149C14(CSHORT a1, CSHORT a2, CSHORT a3)
{
  LARGE_INTEGER v4; // [rsp+20h] [rbp-28h] BYREF
  _TIME_FIELDS v5; // [rsp+28h] [rbp-20h] BYREF

  v5.Year = a1;
  v5.Month = a2;
  *(_QWORD *)&v5.Hour = 0LL;
  v5.Day = a3;
  return RtlTimeFieldsToTime(&v5, &v4) != 0;
}
