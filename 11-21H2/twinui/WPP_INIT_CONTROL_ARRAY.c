/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x1800921F8
 * Callers:
 *     DllMain @ 0x1800B3D60 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_180550248 = 1LL;
  qword_180550240 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_180550258;
  qword_180550258 = (__int64)&qword_180550280;
  qword_180550280 = (__int64)&qword_1805502A8;
  qword_1805502A8 = (__int64)&qword_1805502D0;
  result = &qword_1805502F8;
  qword_1805502D0 = (__int64)&qword_1805502F8;
  qword_180550268 = 0LL;
  qword_180550270 = 1LL;
  qword_180550290 = 0LL;
  qword_180550298 = 1LL;
  qword_1805502B8 = 0LL;
  qword_1805502C0 = 1LL;
  qword_1805502E0 = 0LL;
  qword_1805502E8 = 1LL;
  qword_180550308 = 0LL;
  qword_1805502F8 = 0LL;
  qword_180550310 = 1LL;
  return result;
}
