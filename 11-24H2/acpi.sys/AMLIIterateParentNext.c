/*
 * XREFs of AMLIIterateParentNext
 * Callers:
 *     AcpiHandleInternalNotify
 *     GetOpRegionScopeWorker
 *     OSNotifyCreateOperationRegion
 *     OSNotifyDeviceCheck
 *     OSNotifyDeviceEnum
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIGetParent
 */

__int64 __fastcall AMLIIterateParentNext(volatile signed __int32 *hHeap)
{
  __int64 v2; // rbx

  v2 = AMLIGetParent((__int64)hHeap);
  AMLIDereferenceHandleEx(hHeap);
  return v2;
}
