/*
 * XREFs of Controller_DeallocateIrqlTrackingArray
 * Callers:
 *     Controller_WdfEvtCleanupCallback
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     <none>
 */

void __fastcall Controller_DeallocateIrqlTrackingArray(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 1432);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'ICHX');
    *(_QWORD *)(a1 + 1432) = 0LL;
    *(_DWORD *)(a1 + 1440) = 0;
  }
}
