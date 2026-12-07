/*
 * XREFs of ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 * Callers:
 *     ?ndisBindLegacyProtocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisBindNdis6Protocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisDeliverBindCompleteEvent@@YAXPEAUNDIS_BIND_PROTOCOL_DRIVER@@@Z
 *     ?ndisMQueuedFinishClose@@YAXPEAX@Z
 *     ?ndisNotifyBindFailureOnUnboundProtocols@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     ?ndisPDDereferenceClientDriver@@YAXPEAX@Z
 *     ?ndisUnbindProtocolOpen@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?NotifyBindComplete@_NDIS_PROTOCOL_BLOCK@@QEAAXXZ
 *     NdisDeregisterProtocol
 *     ndisHandleProtocolReconfigNotification
 *     ndisHandleProtocolUnloadNotification
 *     NdisOpenAdapterEx
 *     NdisReEnumerateProtocolBindings
 * Callees:
 *     ??_G_NDIS_PROTOCOL_BLOCK@@QEAAPEAXI@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     WPP_RECORDER_SF_Dql
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisDereferenceProtocol(_NDIS_PROTOCOL_BLOCK *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v4; // di
  KIRQL v6; // al
  struct _NDIS_PROTOCOL_BLOCK *v7; // rcx
  struct _NDIS_PROTOCOL_BLOCK **p_NextProtocol; // rdx
  KIRQL v9; // di
  PVOID v10; // rcx
  wchar_t *Buffer; // rcx
  _KEVENT *DeregEvent; // rcx
  int MessageGuid; // [rsp+20h] [rbp-28h]

  v4 = a3;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Dql(WPP_GLOBAL_Control->AutoLogContext, a2, a3, a4, MessageGuid);
  }
  if ( ndisDereferenceRef(&this->Ref.SpinLock, v4) )
  {
    v6 = KeAcquireSpinLockRaiseToDpc(&ndisProtocolListLock);
    v7 = ndisProtocolList;
    p_NextProtocol = &ndisProtocolList;
    v9 = v6;
    while ( v7 )
    {
      if ( v7 == this )
      {
        v10 = ndisDriverObject;
        *p_NextProtocol = this->NextProtocol;
        ObfDereferenceObject(v10);
        break;
      }
      p_NextProtocol = &v7->NextProtocol;
      v7 = v7->NextProtocol;
    }
    KeReleaseSpinLock(&ndisProtocolListLock, v9);
    Buffer = this->ImageName.Buffer;
    if ( Buffer )
    {
      ExFreePoolWithTag(Buffer, 0);
      this->ImageName.Buffer = 0LL;
    }
    DeregEvent = this->DeregEvent;
    if ( DeregEvent )
    {
      KeSetEvent(DeregEvent, 0, 0);
    }
    _NDIS_PROTOCOL_BLOCK::`scalar deleting destructor'(this);
    ExFreePoolWithTag(this, 0);
    this = 0LL;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x29u,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      this);
  }
}
