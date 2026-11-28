/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x1800D26A8
 * Callers:
 *     DllMain @ 0x180118470 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_1807584F8 = 1LL;
  qword_1807584F0 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_180758508;
  qword_180758508 = (__int64)&qword_180758530;
  qword_180758530 = (__int64)&qword_180758558;
  qword_180758558 = (__int64)&qword_180758580;
  result = &qword_1807585A8;
  qword_180758580 = (__int64)&qword_1807585A8;
  qword_180758518 = 0LL;
  qword_180758520 = 1LL;
  qword_180758540 = 0LL;
  qword_180758548 = 1LL;
  qword_180758568 = 0LL;
  qword_180758570 = 1LL;
  qword_180758590 = 0LL;
  qword_180758598 = 1LL;
  qword_1807585B8 = 0LL;
  qword_1807585A8 = 0LL;
  qword_1807585C0 = 1LL;
  return result;
}
