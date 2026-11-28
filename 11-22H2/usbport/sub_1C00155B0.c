/*
 * XREFs of sub_1C00155B0 @ 0x1C00155B0
 * Callers:
 *     sub_1C0013218 @ 0x1C0013218 (sub_1C0013218.c)
 *     sub_1C0015EE0 @ 0x1C0015EE0 (sub_1C0015EE0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 */

_QWORD *__fastcall sub_1C00155B0(ULONG_PTR a1, __int64 a2)
{
  ULONG_PTR v4; // rcx
  ULONG_PTR v5; // rax
  _QWORD *v6; // rdx
  _QWORD *result; // rax

  sub_1C00117B0(a1, *(_DWORD *)a1, 0x48766544u);
  if ( (*(_DWORD *)(a2 + 12) & 2) == 0 )
  {
    v4 = *(_QWORD *)(a2 + 24);
    if ( v4 != 235802126 )
    {
      v5 = sub_1C00117CC(v4);
      *(_QWORD *)(v5 + 604) = v5;
      *(_QWORD *)(v5 + 612) = a2;
      *(_QWORD *)(v5 + 620) = a1;
    }
  }
  v6 = *(_QWORD **)(a1 + 184);
  result = (_QWORD *)(a2 + 32);
  if ( *v6 != a1 + 176 )
    __fastfail(3u);
  *result = a1 + 176;
  *(_QWORD *)(a2 + 40) = v6;
  *v6 = result;
  *(_QWORD *)(a1 + 184) = result;
  return result;
}
