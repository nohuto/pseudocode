/*
 * XREFs of DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel
 * Callers:
 *     ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEAD@Z
 *     DpiEnableD3Requests
 *     DpiFdoDispatchCleanupAndClose
 *     DpiGetDxgAdapterSafe
 *     DpiPowerArbiterThread
 * Callees:
 *     ?DpiScheduleDelayedDevicePowerRequired@@YAXPEAU_FDO_CONTEXT@@@Z
 */

void __fastcall DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel(KSPIN_LOCK *a1)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(a1 + 512, &LockHandle);
  if ( *((_DWORD *)a1 + 1040) != 4 && *((_DWORD *)a1 + 1041) == 1 )
  {
    DpiScheduleDelayedDevicePowerRequired((struct _FDO_CONTEXT *)a1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
