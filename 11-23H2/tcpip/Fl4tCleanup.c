/*
 * XREFs of Fl4tCleanup @ 0x1C01C3750
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x1C01BAA90 (FlpCleanupProviderState.c)
 */

void Fl4tCleanup()
{
  FlpCleanupProviderState((__int64)&Fl4tpProviderState);
}
