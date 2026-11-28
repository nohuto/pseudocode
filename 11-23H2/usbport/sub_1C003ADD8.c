/*
 * XREFs of sub_1C003ADD8 @ 0x1C003ADD8
 * Callers:
 *     sub_1C00373AC @ 0x1C00373AC (sub_1C00373AC.c)
 *     sub_1C003A65C @ 0x1C003A65C (sub_1C003A65C.c)
 *     sub_1C003A910 @ 0x1C003A910 (sub_1C003A910.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C003A298 @ 0x1C003A298 (sub_1C003A298.c)
 */

void __fastcall sub_1C003ADD8(__int64 a1, __int64 a2)
{
  _QWORD **v3; // rdi
  _QWORD *v5; // rbx
  _QWORD *v6; // rax

  v3 = (_QWORD **)(a2 + 200);
  while ( 1 )
  {
    v5 = *v3;
    if ( *v3 == v3 )
      break;
    if ( (_QWORD **)v5[1] != v3 || (v6 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5) )
      __fastfail(3u);
    *v3 = v6;
    v6[1] = v3;
    sub_1C00117B0((ULONG_PTR)(v5 - 2), *((_DWORD *)v5 - 4), 0x54546368u);
    sub_1C00117B0(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
    *((_DWORD *)v5 - 3) = 1;
    sub_1C003A298(a1, (ULONG_PTR)(v5 - 2), a2, 0x54546E69u);
  }
}
