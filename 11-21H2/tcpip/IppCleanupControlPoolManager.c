/*
 * XREFs of IppCleanupControlPoolManager @ 0x1C01803C0
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 */

void IppCleanupControlPoolManager()
{
  PplDestroyLookasideList((char *)IppControlPool, 0x71725049u);
  NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
  NetioFreeOpaquePerProcessorContext(P, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C0219AF8, 0LL);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(P, 0);
  ExFreePoolWithTag(qword_1C0219AF8, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
