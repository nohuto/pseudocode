/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x180084C74
 * Callers:
 *     DllMain @ 0x1800A509C (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_18054B0F8 = 1LL;
  qword_18054B0F0 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_18054B108;
  qword_18054B108 = (__int64)&qword_18054B130;
  qword_18054B130 = (__int64)&qword_18054B158;
  qword_18054B158 = (__int64)&qword_18054B180;
  result = &qword_18054B1A8;
  qword_18054B180 = (__int64)&qword_18054B1A8;
  qword_18054B118 = 0LL;
  qword_18054B120 = 1LL;
  qword_18054B140 = 0LL;
  qword_18054B148 = 1LL;
  qword_18054B168 = 0LL;
  qword_18054B170 = 1LL;
  qword_18054B190 = 0LL;
  qword_18054B198 = 1LL;
  qword_18054B1B8 = 0LL;
  qword_18054B1A8 = 0LL;
  qword_18054B1C0 = 1LL;
  return result;
}
