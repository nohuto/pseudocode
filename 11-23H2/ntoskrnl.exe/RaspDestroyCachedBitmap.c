/*
 * XREFs of RaspDestroyCachedBitmap
 * Callers:
 *     BgpRasPrintGlyph
 *     RaspAddCacheEntry
 *     RaspClearCache
 * Callees:
 *     RaspFreeMemory
 *     RaspRectangleDestroy
 */

void __fastcall RaspDestroyCachedBitmap(__int64 a1)
{
  _DWORD *v2; // rcx
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]

  v2 = *(_DWORD **)(a1 + 16);
  v3 = 0LL;
  v4 = 0LL;
  RaspRectangleDestroy(v2, &v3);
  RaspFreeMemory((_DWORD *)a1, &v3);
}
