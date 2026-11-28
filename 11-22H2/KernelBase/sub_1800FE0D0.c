/*
 * XREFs of sub_1800FE0D0 @ 0x1800FE0D0
 * Callers:
 *     sub_18016D3EC @ 0x18016D3EC (sub_18016D3EC.c)
 *     sub_18016D9B0 @ 0x18016D9B0 (sub_18016D9B0.c)
 *     sub_18016DB80 @ 0x18016DB80 (sub_18016DB80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FE0D0(_DWORD *a1, __int64 a2)
{
  unsigned __int64 v2; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(a2 + 2 * v2) );
  if ( v2 > 0x7FFFFFFE )
    return 534LL;
  *a1 = 2 * v2 + 2;
  return 0LL;
}
