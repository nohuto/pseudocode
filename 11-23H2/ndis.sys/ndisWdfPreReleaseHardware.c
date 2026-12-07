/*
 * XREFs of ?ndisWdfPreReleaseHardware@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     NdisWdfPnpPowerEventHandler
 * Callees:
 *     ?MINIPORT_INTERLOCKED_TEST_FLAG@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisPnPRemoveDeviceEx@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPowerSaveStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisReferenceMiniportNoCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?NdisTraceLoggingDeviceRemoved@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_TRACEFORMAT_REMOVAL_REASON@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?ndisWakeUpDevice@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall ndisWdfPreReleaseHardware(struct _NDIS_MINIPORT_BLOCK *a1)
{
  unsigned int v1; // edi
  __int64 v3; // rcx
  bool v4; // zf

  v1 = 0;
  ndisLogMiniportEvent(a1, 0x23u);
  if ( !MINIPORT_INTERLOCKED_TEST_FLAG(a1, 512) )
  {
    NdisTraceLoggingDeviceRemoved(v3, 4LL);
    ndisPowerSaveStop(a1, 2);
    ndisWaitForKernelObject(&a1->PowerD0CompleteEvent);
    if ( (a1->PnPFlags & 0x100) == 0 && a1->CurrentDevicePowerState > PowerDeviceD0 )
    {
      v1 = ndisWakeUpDevice(a1);
    }
    ndisReferenceMiniportNoCheck(a1, 0x1Eu);
  }
  if ( !a1->Ref.ReferenceCount )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v4 = a1->PnPDeviceState == NdisPnPDeviceRemoved;
  a1->OldPnPDeviceState = NdisPnPDeviceStarted;
  if ( !v4 )
  {
    ndisPnPRemoveDeviceEx(a1);
  }
  return v1;
}
