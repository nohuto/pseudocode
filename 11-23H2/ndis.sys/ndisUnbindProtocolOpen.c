/*
 * XREFs of ?ndisUnbindProtocolOpen@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     ?ndisUnbindEachProtocolOpenOnMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 * Callees:
 *     ?MiniportSupportsReceiveThrottle@@YA_NPEBU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisBindUnbindPeriodicReceives@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_M_PERIODIC_RECEIVE_ACTION@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisFreeWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisInvokeUnbindAdapter@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_BIND_CONTEXT@@@Z
 *     ?ndisMakeWatchdog@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUNDISWATCHDOG__@@P6AXPEAU1@@Z$1?ndisFreeWatchdog@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@_J$0?0$$T@details@wil@@@details@wil@@@wil@@PEAXK0K_K@Z
 *     ?ndisNotifyWmiBindUnbind@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferenceProtocol@@YAEPEAU_NDIS_PROTOCOL_BLOCK@@W4_NDIS_PT_REFTAG@@@Z
 *     ?ndisWaitForEventThenDisarmWatchdog@@YAXPEAUNDISWATCHDOG__@@PEAU_KEVENT@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?RELEASE_PROT_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUNDISWATCHDOG__@@P6AXPEAU1@@Z$1?ndisFreeWatchdog@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@_J$0?0$$T@details@wil@@@details@wil@@QEAAXPEAUNDISWATCHDOG__@@@Z
 *     ?WAIT_FOR_PROTO_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     _guard_dispatch_icall_nop
 *     memset
 *     NdisCloseAdapter
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisUnbindProtocolOpen(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OPEN_BLOCK *a2)
{
  _NDIS_PROTOCOL_BLOCK *ProtocolHandle; // rsi
  char v5; // r15
  KIRQL v6; // al
  KIRQL v7; // r13
  _KEVENT *WaitNetPnpEvent; // rbx
  __int64 v9; // rbx
  struct NDISWATCHDOG__ **Watchdog; // r15
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  void *ProtocolBindingContext; // rdx
  int v16; // edx
  _KEVENT v17; // [rsp+30h] [rbp-D0h] BYREF
  _KEVENT Event; // [rsp+48h] [rbp-B8h] BYREF
  _KEVENT v19; // [rsp+60h] [rbp-A0h] BYREF
  _KEVENT v20[8]; // [rsp+80h] [rbp-80h] BYREF
  int Blink; // [rsp+160h] [rbp+60h] BYREF
  BOOL v22; // [rsp+168h] [rbp+68h]
  __int64 v23; // [rsp+170h] [rbp+70h] BYREF
  struct NDISWATCHDOG__ *v24; // [rsp+178h] [rbp+78h] BYREF

  ProtocolHandle = a2->ProtocolHandle;
  Blink = 0;
  memset(v20, 0, 0x90uLL);
  v5 = 0;
  memset(&Event, 0, sizeof(Event));
  memset(&v19, 0, sizeof(v19));
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0xEu,
      (LPGUID)&WPP_a3a0dfe1e6d739a64d48f097d248e118_Traceguids,
      a2);
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v22 = ndisReferenceProtocol(ProtocolHandle, 6u);
  WAIT_FOR_PROTO_MUTEX(ProtocolHandle);
  v6 = KeAcquireSpinLockRaiseToDpc(&ProtocolHandle->Ref.SpinLock);
  KeReleaseSpinLock(&ProtocolHandle->Ref.SpinLock, v6);
  v7 = KeAcquireSpinLockRaiseToDpc(&a2->SpinLock);
  a2->OpenFlags |= 0x10000u;
  if ( (a2->OpenFlags & 0x10) != 0 )
  {
    KeInitializeEvent(&v19, NotificationEvent, 0);
    a2->WaitNetPnpEvent = &v19;
  }
  WaitNetPnpEvent = a2->WaitNetPnpEvent;
  if ( a2->ProtocolHandle->MajorNdisVersion < 6u && (a2->OpenFlags & 0x40000000) != 0 )
  {
    v5 = 1;
  }
  a2->CloseCompleteEvent = &Event;
  KeReleaseSpinLock(&a2->SpinLock, v7);
  if ( WaitNetPnpEvent )
  {
    ndisWaitForKernelObject(WaitNetPnpEvent);
  }
  if ( (a1->Flags & 0x20000) != 0 )
  {
    memset(&v17, 0, sizeof(v17));
    KeInitializeEvent(&v17, NotificationEvent, 0);
    a2->AfNotifyCompleteEvent = &v17;
    if ( a2->PendingAfNotifications )
    {
      ndisWaitForKernelObject(&v17);
    }
    a2->AfNotifyCompleteEvent = 0LL;
  }
  KeInitializeEvent(&v20[4], NotificationEvent, 0);
  a1->ProcessingOpen = a2;
  v9 = -1LL;
  v23 = -1LL;
  if ( v5 )
  {
    LODWORD(v20[3].Header.WaitListHead.Blink) = 0;
    a2->UnsolicitedUnbindEvent = &v20[4];
    a2->PendingLegacyUnbind = 1;
    NdisCloseAdapter(&Blink, a2);
  }
  else if ( ProtocolHandle->MajorNdisVersion < 6u )
  {
    ProtocolBindingContext = a2->ProtocolBindingContext;
    a2->PendingLegacyUnbind = 1;
    ProtocolHandle->UnbindAdapterHandler(&Blink, ProtocolBindingContext, v20);
  }
  else
  {
    Watchdog = ndisMakeWatchdog(&v24, a2, 4, ProtocolHandle->UnbindAdapterHandlerEx, 0x41EB0u, 0LL);
    if ( &v23 != (__int64 *)Watchdog )
    {
      wil::details::unique_storage<wil::details::resource_policy<NDISWATCHDOG__ *,void (*)(NDISWATCHDOG__ *),&void ndisFreeWatchdog(NDISWATCHDOG__ *),wistd::integral_constant<unsigned __int64,1>,NDISWATCHDOG__ *,__int64,-1,std::nullptr_t>>::reset(
        (struct NDISWATCHDOG__ **)&v23,
        *Watchdog);
      v9 = v23;
      *Watchdog = (struct NDISWATCHDOG__ *)-1LL;
    }
    if ( v24 != (struct NDISWATCHDOG__ *)-1LL )
    {
      ndisFreeWatchdog(v24);
    }
    Blink = ndisInvokeUnbindAdapter(ProtocolHandle, a2, (struct _NDIS_BIND_CONTEXT *)v20);
  }
  if ( Blink == 259 )
  {
    ndisWaitForEventThenDisarmWatchdog((struct NDISWATCHDOG__ *)v9, &v20[4]);
    Blink = (int)v20[3].Header.WaitListHead.Blink;
  }
  a1->ProcessingOpen = 0LL;
  if ( v9 != -1 )
  {
    ndisFreeWatchdog((struct NDISWATCHDOG__ *)v9);
  }
  ndisNotifyWmiBindUnbind(a1, ProtocolHandle, 0);
  if ( !MiniportSupportsReceiveThrottle(a1) )
  {
    if ( ProtocolHandle->IsIPv4 )
    {
      v16 = 3;
    }
    else
    {
      if ( !ProtocolHandle->IsIPv6 && !ProtocolHandle->IsNdisTest6 )
      {
        goto LABEL_21;
      }
      v16 = 4;
    }
    ndisBindUnbindPeriodicReceives(v11, v16);
  }
LABEL_21:
  ndisWaitForKernelObject(&Event);
  RELEASE_PROT_MUTEX(ProtocolHandle);
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( v22 )
  {
    LOBYTE(v13) = 6;
    ndisDereferenceProtocol(ProtocolHandle, v12, v13, v14);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0xFu,
      (LPGUID)&WPP_a3a0dfe1e6d739a64d48f097d248e118_Traceguids);
  }
}
