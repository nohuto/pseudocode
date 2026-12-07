/*
 * XREFs of NdisMOidRequestComplete
 * Callers:
 *     NdisMCoOidRequestComplete
 *     NdisMCoRequestComplete
 * Callees:
 *     ?CancelTimer@NdisWatchdogState@@QEAA_NXZ
 *     ?ndisOidFreeInternalCloneRequest@@YAXPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qDqd
 *     WPP_RECORDER_SF_qDqqd
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall NdisMOidRequestComplete(
        NDIS_HANDLE MiniportAdapterHandle,
        PNDIS_OID_REQUEST OidRequest,
        NDIS_STATUS Status)
{
  PNDIS_OID_REQUEST v6; // rsi
  NdisWatchdogState *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r10
  int MessageGuid; // [rsp+20h] [rbp-38h]
  char v12[4]; // [rsp+30h] [rbp-28h]
  NDIS_STATUS v13; // [rsp+40h] [rbp-18h]
  struct _NDIS_OID_REQUEST *v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = OidRequest;
  v6 = OidRequest;
  if ( *(_DWORD *)(*((_QWORD *)MiniportAdapterHandle + 470) + 896LL) != 1
    && (*((_DWORD *)MiniportAdapterHandle + 30) & 0x80u) == 0 )
  {
    v7 = (NdisWatchdogState *)*((_QWORD *)MiniportAdapterHandle + 682);
    if ( v7 != (NdisWatchdogState *)-1LL )
    {
      NdisWatchdogState::CancelTimer(v7);
    }
  }
  if ( (*(_DWORD *)&OidRequest->NdisReserved[16] & 0x8000000) != 0 )
  {
    ndisOidFreeInternalCloneRequest((struct _NDIS_FILTER_BLOCK *)MiniportAdapterHandle, OidRequest, 1, &v14);
    v6 = v14;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDqqd(WPP_GLOBAL_Control->AutoLogContext, v8, v9, 0x12u, MessageGuid, (char)MiniportAdapterHandle);
    }
  }
  else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v13 = Status;
    *(_DWORD *)v12 = OidRequest->DATA.QUERY_INFORMATION.Oid;
    WPP_RECORDER_SF_qDqd(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)OidRequest,
      *(__int64 *)&Status,
      0x13u,
      (LPGUID)&WPP_405c908af2143fed945d9a560d683c7b_Traceguids,
      MiniportAdapterHandle,
      *(_DWORD *)v12,
      OidRequest,
      v13);
  }
  if ( *((_QWORD *)MiniportAdapterHandle + 278) )
  {
    *((_QWORD *)MiniportAdapterHandle + 278) = 0LL;
  }
  v10 = (__int64)*(int *)(*((_QWORD *)MiniportAdapterHandle + 470) + 896LL) << 7;
  (*(void (__fastcall **)(_QWORD, _QWORD, NDIS_HANDLE, PNDIS_OID_REQUEST, NDIS_STATUS))((char *)g_MiniportHookDrivers
                                                                                      + v10
                                                                                      + 48))(
    *(_QWORD *)((char *)g_MiniportHookDrivers + v10 + 24),
    *((_QWORD *)MiniportAdapterHandle + 660),
    MiniportAdapterHandle,
    v6,
    Status);
}
