/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x1800CC310
 * Callers:
 *     DllMain @ 0x1801107A8 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_1808279E8 = 1LL;
  qword_1808279E0 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_1808279F8;
  qword_1808279F8 = (__int64)&qword_180827A20;
  qword_180827A20 = (__int64)&qword_180827A48;
  qword_180827A48 = (__int64)&qword_180827A70;
  result = &qword_180827A98;
  qword_180827A70 = (__int64)&qword_180827A98;
  qword_180827A08 = 0LL;
  qword_180827A10 = 1LL;
  qword_180827A30 = 0LL;
  qword_180827A38 = 1LL;
  qword_180827A58 = 0LL;
  qword_180827A60 = 1LL;
  qword_180827A80 = 0LL;
  qword_180827A88 = 1LL;
  qword_180827AA8 = 0LL;
  qword_180827A98 = 0LL;
  qword_180827AB0 = 1LL;
  return result;
}
