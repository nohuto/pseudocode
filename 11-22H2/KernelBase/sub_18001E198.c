/*
 * XREFs of sub_18001E198 @ 0x18001E198
 * Callers:
 *     sub_180009410 @ 0x180009410 (sub_180009410.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001E198(__int64 a1, unsigned int a2)
{
  if ( a2 < 0x14 )
    return 2147958101LL;
  else
    return (*(_DWORD *)(a1 + 8) & 0xFFFFFFFC) != 0 ? 0x80073D55 : 0;
}
