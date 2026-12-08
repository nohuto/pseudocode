/*
 * XREFs of PopFxQueueWorkItem
 * Callers:
 *     PopFxHandleReportDevicePoweredOn
 *     PopFxQueueWorkOrder
 *     PopHandleDevicePowerIrpCompletion
 * Callees:
 *     ExInterlockedInsertTailList
 *     ExTryQueueWorkItem
 *     KeReleaseSemaphoreEx
 */

char __fastcall PopFxQueueWorkItem(__int64 a1, __int64 *a2)
{
  char result; // al

  result = ExTryQueueWorkItem(a2, 0x30u);
  if ( !result )
  {
    ExInterlockedInsertTailList((PLIST_ENTRY)(a1 + 16), (PLIST_ENTRY)a2, (PKSPIN_LOCK)(a1 + 8));
    return KeReleaseSemaphoreEx((_KSEMAPHORE *)(a1 + 32), 0, 1);
  }
  return result;
}
