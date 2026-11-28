/*
 * XREFs of sub_18001E108 @ 0x18001E108
 * Callers:
 *     sub_180009410 @ 0x180009410 (sub_180009410.c)
 *     sub_18001DAF4 @ 0x18001DAF4 (sub_18001DAF4.c)
 *     sub_1800626F4 @ 0x1800626F4 (sub_1800626F4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001E108(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // r9d
  __int64 v4; // rcx

  v3 = *(_DWORD *)(a1 + 8);
  if ( a2 >= v3 )
    return 0LL;
  v4 = a1 + 8LL * a2 + 12;
  if ( !v4 )
    return 0LL;
  if ( a2 < v3 - 1 )
    return (unsigned int)(*(_DWORD *)(v4 + 12) - *(_DWORD *)(v4 + 4));
  if ( a3 > *(_DWORD *)(v4 + 4) )
    return a3 - *(_DWORD *)(v4 + 4);
  else
    return 0LL;
}
