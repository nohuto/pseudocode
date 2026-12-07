/*
 * XREFs of MiHotAddBootDeferredDescriptors
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     MiHotAddBootDeferredDescriptorsDiscardable
 */

LONG MiHotAddBootDeferredDescriptors()
{
  MiHotAddBootDeferredDescriptorsDiscardable();
  return KeSetEvent(&stru_140C673A8, 0, 0);
}
