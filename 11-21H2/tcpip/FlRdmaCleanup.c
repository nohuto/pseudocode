/*
 * XREFs of FlRdmaCleanup @ 0x1C01B8C30
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x1C01AF2C0 (FlpCleanupProviderState.c)
 */

void FlRdmaCleanup()
{
  FlpCleanupProviderState((__int64)&FlRdmapProviderState);
}
