/*
 * XREFs of CarFreeCacheAwareReference
 * Callers:
 *     InetCleanupAf
 *     IppCleanupLocalAddress
 * Callees:
 *     <none>
 */

void __fastcall CarFreeCacheAwareReference(PVOID *P)
{
  ExFreePoolWithTag(P[1], 0);
  ExFreePoolWithTag(P, 0);
}
