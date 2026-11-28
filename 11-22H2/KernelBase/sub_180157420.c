/*
 * XREFs of sub_180157420 @ 0x180157420
 * Callers:
 *     sub_180009410 @ 0x180009410 (sub_180009410.c)
 *     sub_18001DAF4 @ 0x18001DAF4 (sub_18001DAF4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180157420(_DWORD *a1, unsigned int a2)
{
  unsigned int v2; // r8d

  if ( a2 < 0x14 )
    return 2147958101LL;
  if ( *a1 != 1279542354 )
    return 2147958101LL;
  v2 = a1[1];
  if ( v2 > a2 || (v2 & 1) != 0 || (a1[3] & 0xFFFFFFFE) > 0x20000 || (a1[4] & 0xFFFFFFFE) > 0x20000 )
    return 2147958101LL;
  else
    return (a1[4] & 0xFFFFFFFE) + 20LL + (a1[3] & 0xFFFFFFFE) != v2 ? 0x80073D55 : 0;
}
