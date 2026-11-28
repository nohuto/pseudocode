/*
 * XREFs of sub_1800D5884 @ 0x1800D5884
 * Callers:
 *     sub_1800D782C @ 0x1800D782C (sub_1800D782C.c)
 *     sub_1800D88A8 @ 0x1800D88A8 (sub_1800D88A8.c)
 * Callees:
 *     sub_1800D5268 @ 0x1800D5268 (sub_1800D5268.c)
 *     sub_1800E4F10 @ 0x1800E4F10 (sub_1800E4F10.c)
 *     sub_1800E4FA4 @ 0x1800E4FA4 (sub_1800E4FA4.c)
 *     sub_1800E53CC @ 0x1800E53CC (sub_1800E53CC.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

char *__fastcall sub_1800D5884(_QWORD *a1, char *a2, char *a3)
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
