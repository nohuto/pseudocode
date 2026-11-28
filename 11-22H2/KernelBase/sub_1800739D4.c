/*
 * XREFs of sub_1800739D4 @ 0x1800739D4
 * Callers:
 *     sub_180080DF0 @ 0x180080DF0 (sub_180080DF0.c)
 *     sub_1801383F0 @ 0x1801383F0 (sub_1801383F0.c)
 *     sub_180138444 @ 0x180138444 (sub_180138444.c)
 * Callees:
 *     sub_1800433DC @ 0x1800433DC (sub_1800433DC.c)
 *     sub_180073A40 @ 0x180073A40 (sub_180073A40.c)
 *     sub_180073A90 @ 0x180073A90 (sub_180073A90.c)
 *     sub_180073AF0 @ 0x180073AF0 (sub_180073AF0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800739D4(__int64 a1)
{
  _BYTE v3[192]; // [rsp+20h] [rbp-D8h] BYREF

  sub_1800433DC((int)v3);
  sub_180073A40(a1, v3);
  sub_180073AF0(v3);
  return sub_180073A90(v3);
}
