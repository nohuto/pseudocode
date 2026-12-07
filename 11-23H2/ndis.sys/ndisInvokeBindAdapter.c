/*
 * XREFs of ?ndisInvokeBindAdapter@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAXPEAU_NDIS_BIND_PARAMETERS@@@Z
 * Callers:
 *     ?ndisBindNdis6Protocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall ndisInvokeBindAdapter(struct _NDIS_PROTOCOL_BLOCK *a1, void *a2, struct _NDIS_BIND_PARAMETERS *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  char v9[4]; // [rsp+30h] [rbp-18h]

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x5Bu,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      a1);
  }
  v6 = a1->BindAdapterHandlerEx(a1->ProtocolDriverContext, a2, a3);
  v7 = v6;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v9 = v6;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x5Cu,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      a1,
      *(_DWORD *)v9);
  }
  return v7;
}
