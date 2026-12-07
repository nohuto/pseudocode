/*
 * XREFs of ?ndisFDevicePnPEventNotifyInternal@@YAXPEAX@Z
 * Callers:
 *     ?ndisStackExpansionFallbackWorker@@YAXPEAX@Z
 * Callees:
 *     ?ndisClearBusy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisFInvokeDevicePnPEventNotify@@_Y2PAGE@@AXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_DEVICE_PNP_EVENT@@@Z
 *     ?ndisGetLowerFilterWithPnpRef@@YAPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU1@W4_NDIS_FPNP_REFTAG@@@Z
 *     ?ndisMInvokeDevicePnPEventNotifyHandler@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_DEVICE_PNP_EVENT@@@Z
 *     ?ndisWdfSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 *     ?ndisWdmSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 *     _guard_dispatch_icall_nop
 *     NdisFDevicePnPEventNotify
 */

void __fastcall ndisFDevicePnPEventNotifyInternal(_QWORD *Parameter)
{
  struct _NDIS_FILTER_BLOCK *v1; // rdx
  struct _NET_DEVICE_PNP_EVENT *v2; // rsi
  struct _NDIS_MINIPORT_BLOCK *Miniport; // rbx
  struct _NDIS_FILTER_BLOCK *LowerFilterWithPnpRef; // rax
  struct _NDIS_FILTER_BLOCK *v5; // rdi
  void (__fastcall *PnPEventNotifyHandler)(void *, _NDIS_DEVICE_PNP_EVENT, void *, unsigned int); // rax
  unsigned int Flags; // eax

  v1 = (struct _NDIS_FILTER_BLOCK *)Parameter[1];
  v2 = (struct _NET_DEVICE_PNP_EVENT *)Parameter[3];
  Miniport = v1->Miniport;
  LowerFilterWithPnpRef = ndisGetLowerFilterWithPnpRef(Miniport, v1, 5u);
  v5 = LowerFilterWithPnpRef;
  if ( LowerFilterWithPnpRef )
  {
    if ( LowerFilterWithPnpRef->FilterDriver->DefaultFilterCharacteristics.DevicePnPEventNotifyHandler )
    {
      ndisFInvokeDevicePnPEventNotify(LowerFilterWithPnpRef, v2);
    }
    else
    {
      NdisFDevicePnPEventNotify(LowerFilterWithPnpRef, v2);
    }
    ndisDereferenceRef(&v5->PnPRef.SpinLock, 5u);
  }
  else if ( Miniport->MajorNdisVersion >= 6u )
  {
    Flags = Miniport->Flags;
    if ( (Flags & 0x180) == 0 )
    {
      if ( Miniport->SelectiveSuspend )
      {
        if ( (Flags & 0x80u) == 0 )
        {
          ndisWdmSetBusySync(Miniport, 0x25u, 0);
        }
        else
        {
          ndisWdfSetBusySync((__int64)Miniport, 0x25u, 0);
        }
      }
      ndisMInvokeDevicePnPEventNotifyHandler(Miniport, v2);
      if ( Miniport->SelectiveSuspend )
      {
        ndisClearBusy(Miniport, 1, 37);
      }
    }
  }
  else
  {
    PnPEventNotifyHandler = Miniport->DriverHandle->MiniportCharacteristics.PnPEventNotifyHandler;
    if ( PnPEventNotifyHandler )
    {
      PnPEventNotifyHandler(
        Miniport->MiniportAdapterContext,
        v2->DevicePnPEvent,
        v2->InformationBuffer,
        v2->InformationBufferLength);
    }
  }
}
