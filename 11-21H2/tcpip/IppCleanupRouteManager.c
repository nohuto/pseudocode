/*
 * XREFs of IppCleanupRouteManager @ 0x1C0174E30
 * Callers:
 *     IppStartRouteManager @ 0x1C00B9370 (IppStartRouteManager.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 *     RngUninitializeRngPool @ 0x1C0147CE4 (RngUninitializeRngPool.c)
 */

void __fastcall IppCleanupRouteManager(__int64 a1)
{
  RngUninitializeRngPool((void **)(a1 + 22960));
  PplDestroyLookasideList(*(char **)(a1 + 20136), 0x70667049u);
  PplDestroyLookasideList(*(char **)(a1 + 20128), 0x61705049u);
}
