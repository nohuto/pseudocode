/*
 * XREFs of ACPIPepCleanupPlatformNotificationSupport
 * Callers:
 *     ACPIBusIrpRemoveDevice
 *     ACPIBusIrpStopDevice
 *     ACPIBusIrpSurpriseRemoval
 * Callees:
 *     ACPIInitDereferenceDeviceExtensionUnlocked
 *     ACPISetDeviceWorker
 */

char __fastcall ACPIPepCleanupPlatformNotificationSupport(ULONG_PTR a1)
{
  char result; // al

  if ( *(_BYTE *)(a1 + 240) )
  {
    if ( *(_QWORD *)(a1 + 304) )
    {
      ExUnsubscribeWnfStateChange();
      *(_QWORD *)(a1 + 304) = 0LL;
    }
    if ( *(_QWORD *)(a1 + 296) )
    {
      ExUnsubscribeWnfStateChange();
      *(_QWORD *)(a1 + 296) = 0LL;
    }
    ExAcquireFastMutex((PFAST_MUTEX)(a1 + 184));
    KeInitializeEvent((PRKEVENT)(a1 + 312), NotificationEvent, 0);
    *(_DWORD *)(a1 + 288) = 0;
    *(_DWORD *)(a1 + 248) = 0;
    *(_DWORD *)(a1 + 252) = 0;
    *(_DWORD *)(a1 + 284) = 1;
    ACPISetDeviceWorker(a1, 1);
    ExReleaseFastMutex((PFAST_MUTEX)(a1 + 184));
    KeWaitForSingleObject((PVOID)(a1 + 312), Executive, 0, 0, 0LL);
    *(_BYTE *)(a1 + 240) = 0;
    return ACPIInitDereferenceDeviceExtensionUnlocked(a1);
  }
  return result;
}
