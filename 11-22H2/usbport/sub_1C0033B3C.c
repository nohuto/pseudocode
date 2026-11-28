/*
 * XREFs of sub_1C0033B3C @ 0x1C0033B3C
 * Callers:
 *     sub_1C002A058 @ 0x1C002A058 (sub_1C002A058.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

void __fastcall sub_1C0033B3C(__int64 a1)
{
  int *v1; // rbx
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  __int64 v4; // rax

  v1 = *(int **)(a1 + 64);
  sub_1C00117B0((ULONG_PTR)v1, *v1, 0x4F444648u);
  v2 = v1 + 1310;
  while ( 1 )
  {
    v3 = (_QWORD *)*v2;
    if ( (_QWORD *)*v2 == v2 )
      break;
    if ( (_QWORD *)v3[1] != v2 || (v4 = *v3, *(_QWORD **)(*v3 + 8LL) != v3) )
      __fastfail(3u);
    *v2 = v4;
    *(_QWORD *)(v4 + 8) = v2;
    sub_1C00117B0((ULONG_PTR)(v3 - 1), *((_DWORD *)v3 - 2), 0x43676572u);
    ExFreePoolWithTag((PVOID)v3[3], 0x70627375u);
    ExFreePoolWithTag(v3 - 1, 0x70627375u);
  }
}
