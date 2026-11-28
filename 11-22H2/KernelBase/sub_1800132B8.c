/*
 * XREFs of sub_1800132B8 @ 0x1800132B8
 * Callers:
 *     sub_1800130E0 @ 0x1800130E0 (sub_1800130E0.c)
 *     sub_180013238 @ 0x180013238 (sub_180013238.c)
 *     sub_18016BDE0 @ 0x18016BDE0 (sub_18016BDE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800132B8(__int64 a1)
{
  __int64 v2; // rcx

  if ( !a1 )
    return 1LL;
  v2 = -1LL;
  do
    ++v2;
  while ( *(_BYTE *)(a1 + v2) );
  return v2 + 1;
}
