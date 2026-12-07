/*
 * XREFs of RaidPnPAsyncStartCompleteWorker
 * Callers:
 *     <none>
 * Callees:
 *     RaidAcquireAdapterRemoveLock
 *     RaidAdapterStartDevice
 *     RaidCompleteRequestEx
 */

void __fastcall RaidPnPAsyncStartCompleteWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  void *DeviceExtension; // rbx
  _IRP *v4; // rbp
  unsigned int started; // edi

  DeviceExtension = DeviceObject->DeviceExtension;
  v4 = (_IRP *)Context[1];
  RaidAcquireAdapterRemoveLock((__int64)DeviceExtension);
  started = RaidAdapterStartDevice((char *)DeviceExtension, (__int64)v4);
  ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)DeviceExtension + 37));
  IoUninitializeWorkItem(*Context);
  ExFreePoolWithTag(Context, 'IWaR');
  RaidCompleteRequestEx(v4, 0, started);
}
