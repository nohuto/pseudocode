/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x1800CC450
 * Callers:
 *     DllMain @ 0x18010EDA0 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_180827A08 = 1LL;
  qword_180827A00 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_180827A18;
  qword_180827A18 = (__int64)&qword_180827A40;
  qword_180827A40 = (__int64)&qword_180827A68;
  qword_180827A68 = (__int64)&qword_180827A90;
  result = &qword_180827AB8;
  qword_180827A90 = (__int64)&qword_180827AB8;
  qword_180827A28 = 0LL;
  qword_180827A30 = 1LL;
  qword_180827A50 = 0LL;
  qword_180827A58 = 1LL;
  qword_180827A78 = 0LL;
  qword_180827A80 = 1LL;
  qword_180827AA0 = 0LL;
  qword_180827AA8 = 1LL;
  qword_180827AC8 = 0LL;
  qword_180827AB8 = 0LL;
  qword_180827AD0 = 1LL;
  return result;
}
