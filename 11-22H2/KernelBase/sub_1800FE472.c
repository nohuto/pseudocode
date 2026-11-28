/*
 * XREFs of sub_1800FE472 @ 0x1800FE472
 * Callers:
 *     sub_1800FDEBA @ 0x1800FDEBA (sub_1800FDEBA.c)
 *     sub_18016D3EC @ 0x18016D3EC (sub_18016D3EC.c)
 *     sub_18016D4E0 @ 0x18016D4E0 (sub_18016D4E0.c)
 *     sub_18016D5A0 @ 0x18016D5A0 (sub_18016D5A0.c)
 *     sub_18016DB80 @ 0x18016DB80 (sub_18016DB80.c)
 * Callees:
 *     sub_1800FE5FA @ 0x1800FE5FA (sub_1800FE5FA.c)
 */

__int64 __fastcall sub_1800FE472(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx

  if ( a3 + *(_DWORD *)(a2 + 28) < a3 )
    return 3221225621LL;
  v7 = *(_QWORD *)(a2 + 16);
  if ( (!v7 || *(_DWORD *)(v7 + 16) < a3) && !(unsigned __int8)sub_1800FE5FA(a2) )
    return 3221225495LL;
  v8 = *(_QWORD *)(a2 + 16);
  v9 = *(unsigned int *)(v8 + 20);
  *a1 = v9 + v8 + 24;
  *(_DWORD *)(v8 + 20) = v9 + a3;
  *(_DWORD *)(*(_QWORD *)(a2 + 16) + 16LL) -= a3;
  *(_DWORD *)(a2 + 28) += a3;
  return 0LL;
}
