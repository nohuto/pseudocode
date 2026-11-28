/*
 * XREFs of IppCleanupControlPoolManager @ 0x1C018DF90
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013DD08 (PplDestroyLookasideList.c)
 */

void IppCleanupControlPoolManager()
{
  PplDestroyLookasideList((char *)IppControlPool, 0x71725049u);
  NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C02221C0, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C02221B8, 0LL);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(qword_1C02221C0, 0);
  ExFreePoolWithTag(qword_1C02221B8, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
