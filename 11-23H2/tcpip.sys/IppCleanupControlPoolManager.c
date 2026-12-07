/*
 * XREFs of IppCleanupControlPoolManager
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList
 */

void IppCleanupControlPoolManager()
{
  PplDestroyLookasideList((char *)IppControlPool, 'qrPI');
  NetioFreeOpaquePerProcessorContext((__int64)SendPerProcessorState);
  NetioFreeOpaquePerProcessorContext((__int64)qword_1C0223180);
  NetioFreeOpaquePerProcessorContext((__int64)qword_1C0223178);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(qword_1C0223180, 0);
  ExFreePoolWithTag(qword_1C0223178, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
