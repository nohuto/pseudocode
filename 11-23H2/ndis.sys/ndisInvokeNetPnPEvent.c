/*
 * XREFs of ?ndisInvokeNetPnPEvent@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callers:
 *     ?ndisDeliverNetPnPEventSynchronously@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qqL
 *     WPP_RECORDER_SF_qqLd
 */

__int64 __fastcall ndisInvokeNetPnPEvent(
        struct _NDIS_PROTOCOL_BLOCK *a1,
        struct _NDIS_OPEN_BLOCK *a2,
        _NET_PNP_EVENT *a3)
{
  _NET_PNP_EVENT_CODE Buffer; // ebp
  void *ProtocolBindingContext; // rcx
  int v8; // eax
  unsigned int v9; // esi
  __int64 v11; // [rsp+38h] [rbp-30h]
  char v12[4]; // [rsp+38h] [rbp-30h]
  char v13[4]; // [rsp+40h] [rbp-28h]

  Buffer = (_NET_PNP_EVENT_CODE)a3->Buffer;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = a3->Buffer;
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x63u,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      a1,
      a2,
      *(_DWORD *)v12);
  }
  ProtocolBindingContext = 0LL;
  if ( a2 )
  {
    ProtocolBindingContext = a2->ProtocolBindingContext;
  }
  v8 = a1->PnPEventHandler(ProtocolBindingContext, a3);
  v9 = v8;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v13 = v8;
    LODWORD(v11) = Buffer;
    WPP_RECORDER_SF_qqLd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x64u,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      a1,
      a2,
      v11,
      *(_DWORD *)v13);
  }
  return v9;
}
