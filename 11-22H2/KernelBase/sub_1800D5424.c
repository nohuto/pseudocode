/*
 * XREFs of sub_1800D5424 @ 0x1800D5424
 * Callers:
 *     sub_1800BD964 @ 0x1800BD964 (sub_1800BD964.c)
 *     sub_1800BE240 @ 0x1800BE240 (sub_1800BE240.c)
 *     sub_1800BEB1C @ 0x1800BEB1C (sub_1800BEB1C.c)
 *     sub_1800BF3F8 @ 0x1800BF3F8 (sub_1800BF3F8.c)
 *     sub_1800BFCD4 @ 0x1800BFCD4 (sub_1800BFCD4.c)
 *     sub_1800C05B0 @ 0x1800C05B0 (sub_1800C05B0.c)
 *     sub_1800C0E8C @ 0x1800C0E8C (sub_1800C0E8C.c)
 *     sub_1800C1768 @ 0x1800C1768 (sub_1800C1768.c)
 *     sub_1800C2044 @ 0x1800C2044 (sub_1800C2044.c)
 *     sub_1800C2920 @ 0x1800C2920 (sub_1800C2920.c)
 *     sub_1800C31FC @ 0x1800C31FC (sub_1800C31FC.c)
 *     sub_1800C3AD8 @ 0x1800C3AD8 (sub_1800C3AD8.c)
 *     sub_1800C6228 @ 0x1800C6228 (sub_1800C6228.c)
 *     sub_1800C6B04 @ 0x1800C6B04 (sub_1800C6B04.c)
 *     sub_1800C73E0 @ 0x1800C73E0 (sub_1800C73E0.c)
 *     sub_1800C7CBC @ 0x1800C7CBC (sub_1800C7CBC.c)
 *     sub_1800C8598 @ 0x1800C8598 (sub_1800C8598.c)
 *     sub_1800C8E74 @ 0x1800C8E74 (sub_1800C8E74.c)
 *     sub_1800C9750 @ 0x1800C9750 (sub_1800C9750.c)
 *     sub_1800CA02C @ 0x1800CA02C (sub_1800CA02C.c)
 *     sub_1800CA908 @ 0x1800CA908 (sub_1800CA908.c)
 *     sub_1800CB1E4 @ 0x1800CB1E4 (sub_1800CB1E4.c)
 *     sub_1800CBAC0 @ 0x1800CBAC0 (sub_1800CBAC0.c)
 *     sub_1800CC39C @ 0x1800CC39C (sub_1800CC39C.c)
 *     sub_1800CE68C @ 0x1800CE68C (sub_1800CE68C.c)
 *     sub_1800CEF68 @ 0x1800CEF68 (sub_1800CEF68.c)
 *     sub_1800CF844 @ 0x1800CF844 (sub_1800CF844.c)
 *     sub_1800D0120 @ 0x1800D0120 (sub_1800D0120.c)
 *     sub_1800D09FC @ 0x1800D09FC (sub_1800D09FC.c)
 *     sub_1800D12D8 @ 0x1800D12D8 (sub_1800D12D8.c)
 *     sub_1800D1BB4 @ 0x1800D1BB4 (sub_1800D1BB4.c)
 *     sub_1800D2490 @ 0x1800D2490 (sub_1800D2490.c)
 *     sub_1800D2D6C @ 0x1800D2D6C (sub_1800D2D6C.c)
 *     sub_1800D3648 @ 0x1800D3648 (sub_1800D3648.c)
 *     sub_1800D3F24 @ 0x1800D3F24 (sub_1800D3F24.c)
 *     sub_1800D4800 @ 0x1800D4800 (sub_1800D4800.c)
 *     sub_1800D8808 @ 0x1800D8808 (sub_1800D8808.c)
 *     sub_1800D8914 @ 0x1800D8914 (sub_1800D8914.c)
 * Callees:
 *     sub_1800D5268 @ 0x1800D5268 (sub_1800D5268.c)
 *     sub_1800E4F10 @ 0x1800E4F10 (sub_1800E4F10.c)
 *     sub_1800E4FA4 @ 0x1800E4FA4 (sub_1800E4FA4.c)
 *     sub_1800E53CC @ 0x1800E53CC (sub_1800E53CC.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

char *__fastcall sub_1800D5424(_QWORD *a1, char *a2, char *a3)
{
  _BYTE *v3; // rbp
  __int64 v6; // rax
  __int64 v8; // r15
  unsigned __int64 v9; // r12
  char *v10; // rdi
  char *v11; // r14
  void *v12; // rcx
  char *v13; // r8
  _BYTE *v14; // rdx
  size_t v15; // r8

  v3 = (_BYTE *)*a1;
  v6 = a1[1] - *a1;
  if ( v6 == 0x7FFFFFFFFFFFFFFFLL )
    sub_1800E53CC();
  v8 = v6 + 1;
  v9 = sub_1800E4F10(a1, v6 + 1);
  v10 = (char *)sub_1800D5268(v9);
  v11 = &a2[v10 - v3];
  *v11 = *a3;
  v12 = v10;
  v13 = (char *)a1[1];
  v14 = (_BYTE *)*a1;
  if ( a2 == v13 )
  {
    v15 = v13 - v14;
  }
  else
  {
    memmove(v10, v14, (size_t)&a2[-*a1]);
    v12 = v11 + 1;
    v15 = a1[1] - (_QWORD)a2;
    v14 = a2;
  }
  memmove(v12, v14, v15);
  sub_1800E4FA4(a1, v10, v8, v9);
  return &a2[v10 - v3];
}
