/*
 * XREFs of ?ndisPnPNotifyAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callers:
 *     ?ndisDevicePnPEventNotifyFiltersAndAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisFNetPnPEventInternal@@YAXPEAX@Z
 *     ?ndisWmiChangeSingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@QEAUtagWNODE_SINGLE_INSTANCE@@@Z
 * Callees:
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?MiniportSupportsReceiveThrottle@@YA_NPEBU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAcquireMiniportPnPEventLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_KEVENT@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisPnPNotifyBinding@@_Y2PAGENPNP@@AHPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisReceiveQueueingPaused@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReceiveQueueingRestart@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceNextUnprocessedOpenEx@@YAPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReleaseMiniportPnPEventLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUnprocessAllOpens@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUpdateNDKMiniportState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisValidateNDKPnPEvents@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     McTemplateK0jqxzdd_EtwWriteTransfer
 *     memset
 *     NdisAcquireRWLockRead
 *     NdisReleaseRWLock
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLd
 *     WPP_RECORDER_SF_ZLqL
 *     WPP_RECORDER_SF_Zq
 */

__int64 __fastcall ndisPnPNotifyAllTransports(struct _NDIS_MINIPORT_BLOCK *a1, struct _NET_PNP_EVENT_NOTIFICATION *a2)
{
  _NET_PNP_EVENT_CODE NetEvent; // esi
  unsigned int v3; // r14d
  int *Buffer; // r12
  struct _NDIS_OPEN_BLOCK *UnprocessedOpen; // rax
  struct _NDIS_OPEN_BLOCK *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  struct _NDIS_MINIPORT_BLOCK *v13; // rdx
  __int64 m_numElements; // r13
  unsigned __int64 i; // rbx
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *p; // r12
  __int64 v17; // rdx
  struct _NET_PNP_EVENT_NOTIFICATION *v19; // rdx
  struct _NDIS_MINIPORT_BLOCK *v20; // rcx
  int MessageGuid; // [rsp+28h] [rbp-E0h]
  char v22[8]; // [rsp+38h] [rbp-D0h]
  __int64 v23; // [rsp+40h] [rbp-C8h]
  _KEVENT Event; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h]
  char v26[160]; // [rsp+78h] [rbp-90h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+150h] [rbp+48h] BYREF

  NetEvent = a2->NetPnPEvent.NetEvent;
  v3 = 0;
  Buffer = (int *)a2->NetPnPEvent.Buffer;
  v25 = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  Event.Header.WaitListHead = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x10u,
      (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
      a1,
      NetEvent);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( !MiniportSupportsReceiveThrottle(a1) && NetEvent == NetEventRestart && ndisPeriodicReceives )
  {
    NdisAcquireRWLockRead(Lock, &LockState, 0);
    KeAcquireSpinLockAtDpcLevel(&a1->PeriodicReceiveQueue.SpinLock);
    ndisReceiveQueueingRestart(a1);
    KeReleaseSpinLockFromDpcLevel(&a1->PeriodicReceiveQueue.SpinLock);
    NdisReleaseRWLock(Lock, &LockState);
  }
  ndisAcquireMiniportPnPEventLock(a1, (PRKEVENT)&Event.Header.WaitListHead);
  if ( (unsigned int)(NetEvent - 13) <= 1 )
  {
    v3 = ndisValidateNDKPnPEvents(a1, a2);
    if ( !v3 )
    {
      if ( NetEvent == NetEventNDKEnable )
      {
        ndisUpdateNDKMiniportState(v20, v19);
      }
      goto LABEL_5;
    }
  }
  else
  {
LABEL_5:
    while ( 1 )
    {
      UnprocessedOpen = ndisReferenceNextUnprocessedOpenEx(a1);
      v8 = UnprocessedOpen;
      if ( !UnprocessedOpen )
      {
        break;
      }
      v3 = ndisPnPNotifyBinding(UnprocessedOpen, a2);
      if ( v3 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          HIDWORD(v23) = HIDWORD(a1);
          WPP_RECORDER_SF_ZLqL(
            WPP_GLOBAL_Control->AutoLogContext,
            v9,
            v11,
            v12,
            MessageGuid,
            &v8->ProtocolHandle->Name.Length);
        }
        if ( (byte_1C00F7644 & 8) != 0 )
        {
          McTemplateK0jqxzdd_EtwWriteTransfer(
            v10,
            v9,
            &a1->InterfaceGuid,
            (__int64)&a1->InterfaceGuid,
            a1->IfIndex,
            a1->NetLuid.Value,
            v8->ProtocolHandle->Name.Buffer,
            NetEvent,
            v3);
        }
        if ( NetEvent != NetEventQueryPower
          && (NetEvent == NetEventQueryRemoveDevice || NetEvent == NetEventSetPower && *Buffer > 1) )
        {
          goto LABEL_10;
        }
        v3 = 0;
      }
    }
    if ( NetEvent == NetEventNDKDisable )
    {
      ndisUpdateNDKMiniportState(a1, a2);
    }
LABEL_10:
    ndisUnprocessAllOpens(a1);
  }
  ndisReleaseMiniportPnPEventLock(a1);
  if ( NetEvent == NetEventSetPower && *Buffer == 1 )
  {
    Ndis::BindEngine::BeginPolicyUpdates(&a1->BindEngine);
    m_numElements = a1->Bindings.Protocols.m_numElements;
    for ( i = 0LL; i != m_numElements; ++i )
    {
      if ( i >= a1->Bindings.Protocols.m_numElements )
      {
        __fastfail(5u);
      }
      p = a1->Bindings.Protocols._p;
      if ( Ndis::BindState::SetBinding(&p[i].__ptr_.__value_->BindState, BindingEnabled, Reason_MiniportLowPower) )
      {
        memset(v26, 0, sizeof(v26));
        if ( (unsigned __int8)byte_1C00F5443 >= 4u )
        {
          ndisGetBindLinkNameForTracing(p[i].__ptr_.__value_, (struct NDIS_PNPTRACE_LOCALS *)v26);
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)v13,
              0x1Cu,
              0x12u,
              (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
              *(unsigned __int16 **)&v26[8],
              *(_QWORD *)v26);
          }
        }
      }
    }
    Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, v13);
  }
  if ( !MiniportSupportsReceiveThrottle(a1) && NetEvent == NetEventPause && ndisPeriodicReceives )
  {
    NdisAcquireRWLockRead(Lock, &LockState, 0);
    KeAcquireSpinLockAtDpcLevel(&a1->PeriodicReceiveQueue.SpinLock);
    ndisReceiveQueueingPaused(a1);
    KeReleaseSpinLockFromDpcLevel(&a1->PeriodicReceiveQueue.SpinLock);
    NdisReleaseRWLock(Lock, &LockState);
  }
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v23) = v3;
    *(_DWORD *)v22 = NetEvent;
    WPP_RECORDER_SF_qLd(
      WPP_GLOBAL_Control->AutoLogContext,
      v17,
      0xDu,
      0x13u,
      (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
      a1,
      *(_QWORD *)v22,
      v23);
  }
  return v3;
}
