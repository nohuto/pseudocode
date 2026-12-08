/*
 * XREFs of ?ndisPnPIrpSurpriseRemoval@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 * Callers:
 *     ?ndisPnPDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 *     NdisWdfPnpPowerEventHandler
 * Callees:
 *     ?ndisDevicePnPEventNotifyMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_PNP_EVENT@@PEAXK@Z
 *     ?ndisIsMiniportStarted@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisPnPIrpSurpriseRemovalInner@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceMiniportNoCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?NdisTraceLoggingDeviceRemoved@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_TRACEFORMAT_REMOVAL_REASON@@@Z
 *     WPP_RECORDER_SF_qZ
 */

__int64 __fastcall ndisPnPIrpSurpriseRemoval(
        struct _DEVICE_OBJECT *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _IRP *a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5)
{
  unsigned int v8; // edi
  unsigned __int8 v9; // bp
  bool v10; // zf
  bool v11; // cc

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      9u,
      0x27u,
      (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
      (char)a2,
      &a2->pAdapterInstanceName->Length);
  }
  NdisTraceLoggingDeviceRemoved((__int64)a2, 3LL);
  ndisLogMiniportEvent(a2, 0x24u);
  _InterlockedOr((volatile signed __int32 *)&a2->InterlockedFlags, 0x200u);
  v8 = 0;
  a2->PnPFlags = a2->PnPFlags & 0xFFFEFFEF | 0x10;
  if ( a3 )
  {
    a3->IoStatus.Status = 0;
  }
  v9 = 1;
  if ( ndisIsMiniportStarted(a2) && a2->PnPDeviceState == NdisPnPDeviceStarted && (a2->PnPFlags & 0x4000) == 0 )
  {
    ndisDevicePnPEventNotifyMiniport(a2, NdisDevicePnPEventSurpriseRemoved, 0LL, 0);
  }
  ndisReferenceMiniportNoCheck(a2, 0x1Eu);
  ndisReferenceMiniportNoCheck(a2, 0x1Du);
  v10 = a2->MajorNdisVersion == 6;
  v11 = a2->MajorNdisVersion <= 6u;
  a2->PnPDeviceState = NdisPnPDeviceRemoved;
  if ( v11 && (!v10 || a2->MinorNdisVersion < 0x28u) || (a2->Flags & 0x80u) != 0 )
  {
    ndisPnPIrpSurpriseRemovalInner(a2);
  }
  else
  {
    if ( a3 )
    {
      a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    }
    a2->SurpriseRemovalWorkItem.Irp = a3;
    a2->SurpriseRemovalWorkItem.Workitem.Parameter = &a2->SurpriseRemovalWorkItem;
    a2->SurpriseRemovalWorkItem.Workitem.WorkerRoutine = (void (__fastcall *)(void *))ndisQueuedPnPIrpSurpriseRemoval;
    a2->SurpriseRemovalWorkItem.Workitem.List.Flink = 0LL;
    ExQueueWorkItem(&a2->SurpriseRemovalWorkItem.Workitem, CustomPriorityWorkQueue|RealTimeWorkQueue|0x8);
    v9 = 0;
  }
  *a5 = v9;
  *a4 = 0;
  if ( !*a5 && (a2->Flags & 0x80u) == 0 )
  {
    return 259;
  }
  return v8;
}
