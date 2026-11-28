/*
 * XREFs of sub_1C003D7E0 @ 0x1C003D7E0
 * Callers:
 *     sub_1C0003930 @ 0x1C0003930 (sub_1C0003930.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

__int64 __fastcall sub_1C003D7E0(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rcx

  v3 = *(int **)(a2 + 64);
  v4 = *(_QWORD *)(a3 + 184);
  sub_1C00117B0((ULONG_PTR)v3, *v3, 0x4F444648u);
  v5 = *(_QWORD *)(v4 + 8);
  if ( !v5 )
    return 3221225485LL;
  *(_OWORD *)v5 = 0LL;
  *(_OWORD *)(v5 + 16) = 0LL;
  *(_DWORD *)v5 = v3[336];
  *(_DWORD *)(v5 + 4) = v3[337];
  *(_DWORD *)(v5 + 8) = v3[338];
  return 0LL;
}
