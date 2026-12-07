/*
 * XREFs of NdisOidRequest
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_dDq
 *     WPP_RECORDER_SF_Dqq
 */

NDIS_STATUS __stdcall NdisOidRequest(NDIS_HANDLE NdisBindingHandle, PNDIS_OID_REQUEST OidRequest)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v6; // rdx
  NDIS_STATUS v7; // edi
  __int64 v8; // r8
  __int64 v9; // r9
  int v11; // [rsp+20h] [rbp-28h]

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Dqq(WPP_GLOBAL_Control->AutoLogContext, (__int64)OidRequest, v2, v3, v11);
  }
  v7 = (*((__int64 (__fastcall **)(NDIS_HANDLE, PNDIS_OID_REQUEST))NdisBindingHandle + 24))(
         NdisBindingHandle,
         OidRequest);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dDq(WPP_GLOBAL_Control->AutoLogContext, v6, v8, v9, v11);
  }
  return v7;
}
