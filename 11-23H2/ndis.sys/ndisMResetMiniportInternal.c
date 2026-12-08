/*
 * XREFs of ?ndisMResetMiniportInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_RESET_REASON@@@Z
 * Callers:
 *     ?ndisQueuedCheckForHang@@YAXPEAX@Z
 *     ndisQueuedResetMiniport
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisMSwapOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisWdfSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 *     ?ndisWdmSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0jqxq_EtwWriteTransfer
 *     McTemplateK0jqxzqq_EtwWriteTransfer
 *     memset
 *     NdisMIndicateStatusEx
 *     ndisMInvokeReset
 *     NdisMResetComplete
 *     NdisMSleep
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qd
 */

void __fastcall ndisMResetMiniportInternal(struct _NDIS_MINIPORT_BLOCK *a1, int a2)
{
  __int64 v4; // rdx
  bool v5; // zf
  unsigned __int64 *p_Lock; // rcx
  KIRQL v7; // dl
  __int64 v8; // rcx
  NDIS_STATUS v9; // edi
  KIRQL v10; // si
  KIRQL v11; // dl
  char v12[8]; // [rsp+30h] [rbp-79h]
  KIRQL NewIrql; // [rsp+50h] [rbp-59h] BYREF
  BOOLEAN AddressingReset[15]; // [rsp+51h] [rbp-58h] BYREF
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+60h] [rbp-49h] BYREF

  NewIrql = 0;
  AddressingReset[0] = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x11u,
      0xDu,
      (LPGUID)&WPP_5c8f887eaf433a39d6a8a30c25163583_Traceguids,
      a1,
      a2);
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  if ( (a1->Flags & 0x81200000) != 0 || (a1->PnPFlags & 0x80000) != 0 || (unsigned int)(a1->DriverPowerState - 2) <= 2 )
  {
    v11 = NewIrql;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v11);
  }
  else
  {
    if ( a2 == 1 )
    {
      ++a1->InternalResetCount;
    }
    else if ( (unsigned int)(a2 - 2) <= 1 )
    {
      ++a1->MiniportResetCount;
    }
    if ( (byte_1C00F7645 & 0x40) != 0 )
    {
      McTemplateK0jqxzqq_EtwWriteTransfer(
        a1->InternalResetCount + (unsigned int)a1->MiniportResetCount,
        v4,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        a1->IfIndex,
        a1->NetLuid.Value,
        a1->pAdapterInstanceName->Buffer,
        a2,
        a1->InternalResetCount + a1->MiniportResetCount);
    }
    a1->Flags |= 0x200000u;
    a1->ResetOpen = 0LL;
    ndisMSwapOpenHandlers(a1, 1u);
    a1->Flags |= 0x80000u;
    while ( 1 )
    {
      v5 = a1->RequestCount == 0;
      p_Lock = &a1->Lock;
      v7 = NewIrql;
      a1->MiniportThread = 0LL;
      if ( v5 )
      {
        break;
      }
      KeReleaseSpinLock(p_Lock, v7);
      NdisMSleep(0x32u);
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    }
    KeReleaseSpinLock(p_Lock, v7);
    memset(&StatusIndication, 0, sizeof(StatusIndication));
    StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
    StatusIndication.SourceHandle = a1;
    StatusIndication.StatusCode = 1073807364;
    StatusIndication.StatusBuffer = 0LL;
    StatusIndication.StatusBufferSize = 0;
    NdisMIndicateStatusEx(a1, &StatusIndication);
    if ( (byte_1C00F7641 & 4) != 0 )
    {
      McTemplateK0jqxq_EtwWriteTransfer(
        v8,
        &CallMiniportReset,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        a1->IfIndex,
        a1->NetLuid.Value,
        3);
    }
    if ( a1->SelectiveSuspend )
    {
      if ( (a1->Flags & 0x80u) == 0 )
      {
        ndisWdmSetBusySync(a1, 0x24u, 0);
      }
      else
      {
        ndisWdfSetBusySync(a1, 0x24u, 0);
      }
    }
    if ( a1->MajorNdisVersion < 6u )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x11u,
          0xEu,
          (LPGUID)&WPP_5c8f887eaf433a39d6a8a30c25163583_Traceguids);
      }
      v10 = KfRaiseIrql(2u);
      v9 = ((__int64 (__fastcall *)(BOOLEAN *, void *))a1->DriverHandle->MiniportDriverCharacteristics.ReturnNetBufferListsHandler)(
             AddressingReset,
             a1->MiniportAdapterContext);
      if ( v10 != 2 )
      {
        KeLowerIrql(v10);
      }
    }
    else
    {
      v9 = ndisMInvokeReset((__int64)a1, (__int64)AddressingReset);
    }
    if ( v9 != 259 )
    {
      NdisMResetComplete(a1, v9, AddressingReset[0]);
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v12 = a2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0xFu,
        (LPGUID)&WPP_5c8f887eaf433a39d6a8a30c25163583_Traceguids,
        a1,
        *(_QWORD *)v12);
    }
  }
}
