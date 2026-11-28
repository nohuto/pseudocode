/*
 * XREFs of sub_18001D614 @ 0x18001D614
 * Callers:
 *     sub_180009410 @ 0x180009410 (sub_180009410.c)
 *     sub_18001DAF4 @ 0x18001DAF4 (sub_18001DAF4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001D614(_DWORD *a1, unsigned int a2)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rax

  if ( a2 < 8 )
    return 2147958101LL;
  if ( *a1 != 1347701825 )
    return 2147958101LL;
  if ( a1[1] > a2 )
    return 2147958101LL;
  if ( (a1[1] & 1) != 0 )
    return 2147958101LL;
  v2 = (unsigned int)a1[1];
  v3 = (unsigned __int64)(v2 - 8) >> 1;
  if ( (unsigned int)v3 > 0x10000 )
    return 2147958101LL;
  else
    return 2LL * (unsigned int)v3 + 8 != v2 ? 0x80073D55 : 0;
}
