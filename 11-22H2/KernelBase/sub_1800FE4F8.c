/*
 * XREFs of sub_1800FE4F8 @ 0x1800FE4F8
 * Callers:
 *     sub_1800FDEBA @ 0x1800FDEBA (sub_1800FDEBA.c)
 *     sub_1800FE3DE @ 0x1800FE3DE (sub_1800FE3DE.c)
 *     sub_18016D3EC @ 0x18016D3EC (sub_18016D3EC.c)
 *     sub_18016D4E0 @ 0x18016D4E0 (sub_18016D4E0.c)
 *     sub_18016DB80 @ 0x18016DB80 (sub_18016DB80.c)
 * Callees:
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_1800FE5FA @ 0x1800FE5FA (sub_1800FE5FA.c)
 */

__int64 __fastcall sub_1800FE4F8(__int64 a1, char *a2, unsigned int a3)
{
  unsigned int v3; // esi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx

  v3 = a3;
  if ( a3 + *(_DWORD *)(a1 + 28) < a3 )
    return 3221225621LL;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    if ( (!v7 || !*(_DWORD *)(v7 + 16)) && !(unsigned __int8)sub_1800FE5FA(a1) )
      break;
    v8 = *(_QWORD *)(a1 + 16);
    v9 = v3;
    if ( v3 >= *(_DWORD *)(v8 + 16) )
      v9 = *(unsigned int *)(v8 + 16);
    memcpy((void *)(*(unsigned int *)(v8 + 20) + v8 + 24), a2, (unsigned int)v9);
    a2 += v9;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) += v9;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= v9;
    *(_DWORD *)(a1 + 28) += v9;
    v3 -= v9;
    if ( !v3 )
      return 0LL;
  }
  return 3221225495LL;
}
