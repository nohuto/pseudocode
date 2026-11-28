/*
 * XREFs of sub_1800E5B3C @ 0x1800E5B3C
 * Callers:
 *     sub_1800D6AD0 @ 0x1800D6AD0 (sub_1800D6AD0.c)
 *     sub_1800D8A00 @ 0x1800D8A00 (sub_1800D8A00.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1800E5B3C(__int64 a1)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) < v1 )
    return 1;
  v2 = 2 * v1;
  if ( !v1 )
    v2 = 10LL;
  return sub_1800E6898(a1, v2);
}
