/*
 * XREFs of FlRdmaCleanup @ 0x1C01C3610
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x1C01B9BE0 (FlpCleanupProviderState.c)
 */

void FlRdmaCleanup()
{
  FlpCleanupProviderState((__int64)&FlRdmapProviderState);
}
