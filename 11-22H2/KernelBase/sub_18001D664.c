/*
 * XREFs of sub_18001D664 @ 0x18001D664
 * Callers:
 *     sub_18001DAF4 @ 0x18001DAF4 (sub_18001DAF4.c)
 *     sub_1800626F4 @ 0x1800626F4 (sub_1800626F4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001D664(_DWORD *a1, unsigned int a2)
{
  if ( a2 < 0x10 || *a1 != 1196442948 || a1[1] > a2 || (a1[1] & 3) != 0 )
    return 2147958101LL;
  else
    return (unsigned int)(a1[3] - 1) > 0x280 ? 0x80073D55 : 0;
}
