/*
 * XREFs of CarFreeCacheAwareReference @ 0x1C009FA78
 * Callers:
 *     IppCleanupLocalAddress @ 0x1C009FA0C (IppCleanupLocalAddress.c)
 *     InetCleanupAf @ 0x1C0140C54 (InetCleanupAf.c)
 * Callees:
 *     <none>
 */

void __fastcall CarFreeCacheAwareReference(PVOID *P)
{
  ExFreePoolWithTag(P[1], 0);
  ExFreePoolWithTag(P, 0);
}
