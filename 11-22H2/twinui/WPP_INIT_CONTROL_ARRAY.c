/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x180084D84
 * Callers:
 *     DllMain @ 0x1800A51EC (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_18054C118 = 1LL;
  qword_18054C110 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_18054C128;
  qword_18054C128 = (__int64)&qword_18054C150;
  qword_18054C150 = (__int64)&qword_18054C178;
  qword_18054C178 = (__int64)&qword_18054C1A0;
  result = &qword_18054C1C8;
  qword_18054C1A0 = (__int64)&qword_18054C1C8;
  qword_18054C138 = 0LL;
  qword_18054C140 = 1LL;
  qword_18054C160 = 0LL;
  qword_18054C168 = 1LL;
  qword_18054C188 = 0LL;
  qword_18054C190 = 1LL;
  qword_18054C1B0 = 0LL;
  qword_18054C1B8 = 1LL;
  qword_18054C1D8 = 0LL;
  qword_18054C1C8 = 0LL;
  qword_18054C1E0 = 1LL;
  return result;
}
