/*
 * XREFs of ?ndisDeliverNetPnPEventSynchronously@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callers:
 *     ?ndisIMCheckDeviceInstance@@YAEPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_UNICODE_STRING@@PEAPEAX@Z
 *     ?ndisNotifyBindFailure@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisPnPNotifyBinding@@_Y2PAGENPNP@@AHPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?NotifyBindComplete@_NDIS_PROTOCOL_BLOCK@@QEAAXXZ
 *     ndisHandleProtocolReconfigNotification
 * Callees:
 *     ?ndisFreeWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisInvokeNetPnPEvent@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisMakeWatchdog@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUNDISWATCHDOG__@@P6AXPEAU1@@Z$1?ndisFreeWatchdog@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@_J$0?0$$T@details@wil@@@details@wil@@@wil@@PEAXK0K_K@Z
 *     ?ndisWaitForEventThenDisarmWatchdog@@YAXPEAUNDISWATCHDOG__@@PEAU_KEVENT@@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qqL
 *     WPP_RECORDER_SF_qqLd
 */

__int64 __fastcall ndisDeliverNetPnPEventSynchronously(
        struct _NDIS_PROTOCOL_BLOCK *a1,
        struct _NDIS_OPEN_BLOCK *a2,
        _NET_PNP_EVENT *a3)
{
  unsigned int v3; // edi
  void *ProtocolBindingContext; // rbx
  _NET_PNP_EVENT *p_Buffer; // r15
  int (__fastcall *PnPEventHandler)(void *, _NET_PNP_EVENT *); // r9
  struct _NDIS_PROTOCOL_BLOCK *v10; // rdx
  int v11; // eax
  struct NDISWATCHDOG__ *v12; // rbx
  int (__fastcall *v14)(void *, _NET_PNP_EVENT *); // rax
  __int64 v15; // [rsp+38h] [rbp-40h]
  struct NDISWATCHDOG__ *v16; // [rsp+80h] [rbp+8h] BYREF

  v3 = 0;
  if ( a2 )
  {
    ProtocolBindingContext = a2->ProtocolBindingContext;
  }
  else
  {
    ProtocolBindingContext = 0LL;
  }
  p_Buffer = (_NET_PNP_EVENT *)&a3->Buffer;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xEu,
      (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
      a1,
      a2,
      p_Buffer->NetEvent);
  }
  if ( a1->MajorNdisVersion < 6u )
  {
    PnPEventHandler = 0LL;
  }
  else
  {
    PnPEventHandler = a1->PnPEventHandler;
  }
  v10 = (struct _NDIS_PROTOCOL_BLOCK *)a2;
  if ( !a2 )
  {
    v10 = a1;
  }
  ndisMakeWatchdog(&v16, v10, 2, PnPEventHandler, 0x41EB0u, p_Buffer->NetEvent);
  if ( a1->MajorNdisVersion >= 6u )
  {
    v11 = ndisInvokeNetPnPEvent(a1, a2, a3);
LABEL_11:
    v3 = v11;
    goto LABEL_12;
  }
  v14 = a1->PnPEventHandler;
  if ( v14 )
  {
    v11 = v14(ProtocolBindingContext, p_Buffer);
    goto LABEL_11;
  }
LABEL_12:
  v12 = v16;
  if ( v3 == 259 )
  {
    ndisWaitForEventThenDisarmWatchdog(v16, (struct _KEVENT *)a3->NdisReserved[1]);
    v3 = a3->NdisReserved[2];
  }
  if ( v12 != (struct NDISWATCHDOG__ *)-1LL )
  {
    ndisFreeWatchdog(v12);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v15) = p_Buffer->NetEvent;
    WPP_RECORDER_SF_qqLd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xFu,
      (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
      a1,
      a2,
      v15,
      v3);
  }
  return v3;
}
