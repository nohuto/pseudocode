/*
 * XREFs of sub_1800132E4 @ 0x1800132E4
 * Callers:
 *     sub_1800130E0 @ 0x1800130E0 (sub_1800130E0.c)
 *     sub_180013310 @ 0x180013310 (sub_180013310.c)
 *     sub_18016BDE0 @ 0x18016BDE0 (sub_18016BDE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800132E4(__int64 a1)
{
  __int64 v1; // rax

  if ( !a1 )
    return 2LL;
  v1 = -1LL;
  do
    ++v1;
  while ( *(_WORD *)(a1 + 2 * v1) );
  return 2 * v1 + 2;
}
