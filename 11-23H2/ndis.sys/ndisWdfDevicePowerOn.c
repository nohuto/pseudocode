/*
 * XREFs of ndisWdfDevicePowerOn
 * Callers:
 *     ?ndisWdfNotifyDevicePower@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4POWER_ACTION@@W4_DEVICE_POWER_STATE@@@Z
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisIfSetInterfaceState@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisIssueNetEventSetPowerEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@E@Z
 *     ?ndisMDereferenceIfBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMReferenceIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMRestoreOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisNotifyDevicePowerStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisNotifyMiniports@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_PNP_EVENT@@PEAXK@Z
 *     ?ndisSetDeviceInterfaceState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisSignalD0RequestComplete@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?Release@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAAXW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     __security_check_cookie
 *     McTemplateK0jqxq_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     memset
 *     NdisMIndicateStatusEx
 *     ndisWdfMiniportUpdatePowerState
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisWdfDevicePowerOn(struct _NDIS_MINIPORT_BLOCK *a1)
{
  __int64 v2; // rcx
  char v3; // al
  char v4; // si
  __int64 v5; // rdx
  unsigned int InterlockedFlags; // eax
  unsigned int v7; // ett
  __int64 v8; // rcx
  unsigned __int64 *p_Lock; // rcx
  KIRQL v10; // dl
  struct _KTHREAD *CurrentThread; // rax
  _NET_IF_MEDIA_DUPLEX_STATE MiniportMediaDuplexState; // eax
  KIRQL v13; // cl
  unsigned int FilterPnPFlags; // eax
  struct _NDIS_MINIPORT_BLOCK *v15; // rdx
  _NDIS_IF_BLOCK *IfBlock; // rcx
  KIRQL NewIrql[4]; // [rsp+48h] [rbp-C0h] BYREF
  BOOL v18[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  char v19[160]; // [rsp+58h] [rbp-B0h] BYREF
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+F8h] [rbp-10h] BYREF
  _DWORD v21[4]; // [rsp+168h] [rbp+60h] BYREF
  _DWORD v22[4]; // [rsp+178h] [rbp+70h] BYREF
  unsigned __int64 MiniportXmitLinkSpeed; // [rsp+188h] [rbp+80h]
  unsigned __int64 MiniportRcvLinkSpeed; // [rsp+190h] [rbp+88h]
  _NDIS_SUPPORTED_PAUSE_FUNCTIONS MiniportPauseFunctions; // [rsp+198h] [rbp+90h]
  unsigned int MiniportAutoNegotiationFlags; // [rsp+19Ch] [rbp+94h]

  NewIrql[0] = 0;
  memset(&StatusIndication, 0, sizeof(StatusIndication));
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0xDu,
      (LPGUID)&WPP_d81ae1bd0d0e3cce0560c16a859ea6b0_Traceguids,
      a1);
  }
  if ( (byte_1C00F7641 & 8) != 0 )
  {
    McTemplateK0jqxq_EtwWriteTransfer(
      v2,
      &MiniportPoweringUp,
      &a1->InterfaceGuid,
      (__int64)&a1->InterfaceGuid,
      a1->IfIndex,
      a1->NetLuid.Value,
      3);
  }
  ndisWdfMiniportUpdatePowerState(a1, 1);
  KeSetEvent(&a1->OpenReadyEvent.Event, 0, 0);
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, NewIrql);
  ndisMRestoreOpenHandlers(a1, 4u);
  v3 = ndisIfSetInterfaceState(a1, 1, NewIrql[0]);
  a1->MiniportThread = 0LL;
  v4 = v3;
  KeReleaseSpinLock(&a1->Lock, NewIrql[0]);
  _m_prefetchw(&a1->InterlockedFlags);
  InterlockedFlags = a1->InterlockedFlags;
  do
  {
    v7 = InterlockedFlags;
    InterlockedFlags = _InterlockedCompareExchange(
                         (volatile signed __int32 *)&a1->InterlockedFlags,
                         InterlockedFlags,
                         InterlockedFlags);
  }
  while ( v7 != InterlockedFlags );
  if ( (InterlockedFlags & 0x10) != 0 )
  {
    ndisSetDeviceInterfaceState(a1, 1u);
    _InterlockedAnd((volatile signed __int32 *)&a1->InterlockedFlags, 0xFFFFFFEF);
  }
  v18[0] = (_BYTE)ndisAcOnLine == 1;
  ndisNotifyMiniports(a1, v5, v18);
  if ( (byte_1C00F7641 & 8) != 0 )
  {
    McTemplateK0jqxqq_EtwWriteTransfer(
      v8,
      &DevicePowerStateChange,
      &a1->InterfaceGuid,
      (__int64)&a1->InterfaceGuid,
      a1->IfIndex,
      a1->NetLuid.Value,
      1,
      1);
  }
  Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release((__int64)&a1->MiniportOwner);
  ndisIssueNetEventSetPowerEvent(a1, PowerDeviceD0, 0);
  ndisNotifyDevicePowerStateChange(a1, NdisDeviceStateD0);
  if ( (a1->PnPFlags & 0x10000000) != 0 && (a1->Flags & 0x20000000) != 0 )
  {
    while ( 1 )
    {
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, NewIrql);
      p_Lock = &a1->Lock;
      if ( !a1->LockAcquired )
      {
        break;
      }
      v10 = NewIrql[0];
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(p_Lock, v10);
      KeStallExecutionProcessor(1u);
    }
    a1->LockAcquired = 1;
    CurrentThread = KeGetCurrentThread();
    a1->MiniportThread = 0LL;
    a1->LockThread = CurrentThread;
    KeReleaseSpinLockFromDpcLevel(p_Lock);
    MiniportMediaDuplexState = a1->MiniportMediaDuplexState;
    a1->Flags &= ~0x20000000u;
    v22[3] = 0;
    StatusIndication.Flags |= 8u;
    v22[2] = MiniportMediaDuplexState;
    MiniportXmitLinkSpeed = a1->MiniportXmitLinkSpeed;
    MiniportRcvLinkSpeed = a1->MiniportRcvLinkSpeed;
    MiniportPauseFunctions = a1->MiniportPauseFunctions;
    MiniportAutoNegotiationFlags = a1->MiniportAutoNegotiationFlags;
    StatusIndication.StatusBufferSize = 40;
    StatusIndication.StatusBuffer = v22;
    v22[0] = 2621824;
    v22[1] = 1;
    StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
    StatusIndication.SourceHandle = a1;
    StatusIndication.StatusCode = 1073807383;
    NdisMIndicateStatusEx(a1, &StatusIndication);
    v13 = NewIrql[0];
    a1->LockThread = 0LL;
    a1->LockAcquired = 0;
    if ( v13 != 2 )
    {
      KeLowerIrql(v13);
    }
  }
  ndisSignalD0RequestComplete(a1, 0);
  FilterPnPFlags = a1->FilterPnPFlags;
  if ( (FilterPnPFlags & 0x100) != 0 )
  {
    a1->FilterPnPFlags = FilterPnPFlags & 0xFFFFFEFF;
    Ndis::BindEngine::BeginPolicyUpdates(&a1->BindEngine);
    if ( Ndis::BindState::SetPause(&a1->Bindings.Miniport, DatapathRunning, PauseReason_LowPower) )
    {
      memset(v19, 0, sizeof(v19));
      if ( (unsigned __int8)byte_1C00F5443 >= 4u )
      {
        ndisGetBindLinkNameForTracing(a1, (struct NDIS_PNPTRACE_LOCALS *)v19);
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v15,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_d81ae1bd0d0e3cce0560c16a859ea6b0_Traceguids,
            *(unsigned __int16 **)&v19[8],
            *(_QWORD *)v19);
        }
      }
    }
    Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, v15);
    Ndis::BindEngine::ApplyBindChanges(&a1->BindEngine, RunSynchronous, 1);
  }
  if ( !ndisAoAcCapable && !ndisAoAcTest || v4 )
  {
    if ( ndisMReferenceIfBlock(a1, 0xDu) )
    {
      IfBlock = a1->IfBlock;
      v21[0] = 786816;
      v21[1] = IfBlock->ifOperStatus;
      v21[2] = IfBlock->ifOperStatusFlags;
      memset(&StatusIndication, 0, sizeof(StatusIndication));
      StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
      StatusIndication.StatusBuffer = v21;
      StatusIndication.SourceHandle = a1;
      StatusIndication.StatusCode = 1073807395;
      StatusIndication.StatusBufferSize = 12;
      NdisMIndicateStatusEx(a1, &StatusIndication);
      ndisMDereferenceIfBlock(a1, 0xDu);
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0xFu,
      (LPGUID)&WPP_d81ae1bd0d0e3cce0560c16a859ea6b0_Traceguids,
      a1);
  }
}
