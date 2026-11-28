/*
 * XREFs of sub_1C003B178 @ 0x1C003B178
 * Callers:
 *     sub_1C0004030 @ 0x1C0004030 (sub_1C0004030.c)
 *     sub_1C0039BA0 @ 0x1C0039BA0 (sub_1C0039BA0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

char __fastcall sub_1C003B178(int *a1, _QWORD *a2)
{
  char v4; // di
  _QWORD **v5; // rbx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax

  v4 = 0;
  sub_1C00117B0((ULONG_PTR)a1, *a1, 0x48766544u);
  v5 = (_QWORD **)(a1 + 44);
  v6 = *v5;
  while ( v6 != v5 )
  {
    v7 = v6 - 4;
    v6 = (_QWORD *)*v6;
    if ( v7 == a2 )
      return 1;
  }
  return v4;
}
