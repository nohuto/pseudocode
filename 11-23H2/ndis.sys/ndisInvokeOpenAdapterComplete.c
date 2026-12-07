/*
 * XREFs of ?ndisInvokeOpenAdapterComplete@@_Y2PAGE@@AXPEAU_NDIS_OPEN_BLOCK@@H@Z
 * Callers:
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqD
 */

void __fastcall ndisInvokeOpenAdapterComplete(struct _NDIS_OPEN_BLOCK *a1, int a2)
{
  _NDIS_PROTOCOL_BLOCK *ProtocolHandle; // rdi

  ProtocolHandle = a1->ProtocolHandle;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x5Fu,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      ProtocolHandle,
      a1,
      a2);
  }
  ProtocolHandle->OpenAdapterCompleteHandlerEx(a1->ProtocolBindingContext, a2);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x60u,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      ProtocolHandle,
      a1);
  }
}
