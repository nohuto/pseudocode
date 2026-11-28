/*
 * XREFs of IppCleanupRouteManager @ 0x1C0183970
 * Callers:
 *     IppStartRouteManager @ 0x1C00C57B0 (IppStartRouteManager.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 *     RngUninitializeRngPool @ 0x1C015AD74 (RngUninitializeRngPool.c)
 */

void __fastcall IppCleanupRouteManager(__int64 a1)
{
  RngUninitializeRngPool((void **)(a1 + 22968));
  PplDestroyLookasideList(*(char **)(a1 + 20136), 0x70667049u);
  PplDestroyLookasideList(*(char **)(a1 + 20128), 0x61705049u);
}
