/*
 * XREFs of NdisFOidRequestComplete
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_FILTER_SPIN_LOCK@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAE@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qDqd
 *     WPP_RECORDER_SF_qDqqd
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqd
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall NdisFOidRequestComplete(NDIS_HANDLE NdisFilterHandle, PNDIS_OID_REQUEST OidRequest, NDIS_STATUS Status)
{
  __int64 v3; // rbx
  UCHAR *NdisReserved; // rbp
  bool v8; // zf
  struct _NDIS_MINIPORT_BLOCK *v9; // rbx
  KSPIN_LOCK *v10; // rbp
  KSPIN_LOCK v11; // r14
  KIRQL v12; // al
  KSPIN_LOCK *p_Lock; // rcx
  KIRQL v14; // dl
  __int64 v15; // rbp
  __int64 v16; // rdx
  __int64 v17; // r8
  KIRQL v18; // dl
  int Context; // [rsp+20h] [rbp-58h]
  unsigned __int8 v20; // [rsp+80h] [rbp+8h] BYREF

  v3 = *((_QWORD *)NdisFilterHandle + 23);
  NdisReserved = OidRequest->NdisReserved;
  if ( v3 != -1 )
  {
    if ( KeCancelTimer((PKTIMER)(v3 + 64)) )
    {
      KeSetEvent((PRKEVENT)(v3 + 168), 0, 0);
      *(_DWORD *)(v3 + 160) = 0;
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)(v3 + 160), 0);
    }
  }
  if ( (*((_DWORD *)NdisReserved + 4) & 0x8000000) == 0 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDqd(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)OidRequest,
        *(__int64 *)&Status,
        0x16u,
        (LPGUID)&WPP_405c908af2143fed945d9a560d683c7b_Traceguids,
        NdisFilterHandle,
        OidRequest->DATA.QUERY_INFORMATION.Oid,
        OidRequest,
        Status);
    }
    goto LABEL_20;
  }
  v8 = *(_BYTE *)NdisFilterHandle == 5;
  v9 = 0LL;
  v20 = 0;
  v10 = 0LL;
  if ( v8 )
  {
    v10 = (KSPIN_LOCK *)NdisFilterHandle;
  }
  else
  {
    v9 = (struct _NDIS_MINIPORT_BLOCK *)NdisFilterHandle;
  }
  v11 = *(_QWORD *)&OidRequest->NdisReserved[24];
  if ( v11 )
  {
    *(_QWORD *)&OidRequest->NdisReserved[24] = 0LL;
    if ( OidRequest->RequestType == NdisRequestMethod )
    {
      *(_DWORD *)(v11 + 60) = OidRequest->DATA.METHOD_INFORMATION.BytesWritten;
      *(_DWORD *)(v11 + 64) = OidRequest->DATA.METHOD_INFORMATION.BytesRead;
      *(_DWORD *)(v11 + 68) = OidRequest->DATA.METHOD_INFORMATION.BytesNeeded;
      *(_QWORD *)(v11 + 40) = OidRequest->DATA.QUERY_INFORMATION.InformationBuffer;
      *(_DWORD *)(v11 + 48) = OidRequest->DATA.QUERY_INFORMATION.InformationBufferLength;
      *(_DWORD *)(v11 + 52) = OidRequest->DATA.QUERY_INFORMATION.BytesWritten;
    }
    else
    {
      *(_DWORD *)(v11 + 52) = OidRequest->DATA.QUERY_INFORMATION.BytesWritten;
      *(_DWORD *)(v11 + 56) = OidRequest->DATA.QUERY_INFORMATION.BytesNeeded;
      *(_QWORD *)(v11 + 40) = OidRequest->DATA.QUERY_INFORMATION.InformationBuffer;
      *(_DWORD *)(v11 + 48) = OidRequest->DATA.QUERY_INFORMATION.InformationBufferLength;
    }
    if ( (*(_DWORD *)(v11 + 88) & 0x400) == 0 )
    {
      if ( v10 )
      {
        v12 = KeAcquireSpinLockRaiseToDpc(v10 + 18);
        v10[22] = v11;
        p_Lock = v10 + 18;
        v14 = v12;
        v10[19] = 0LL;
      }
      else
      {
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v9, &v20);
        v14 = v20;
        p_Lock = &v9->Lock;
        v9->PendingOidRequest = (_NDIS_OID_REQUEST *)v11;
        v9->MiniportThread = 0LL;
      }
      KeReleaseSpinLock(p_Lock, v14);
    }
    v15 = *(_QWORD *)&OidRequest->NdisReserved[24];
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0xDu,
        (LPGUID)&WPP_30382edc5f5534ea1982f80fa9fe2d2c_Traceguids,
        OidRequest,
        OidRequest->RequestHandle);
    }
    if ( v15 )
    {
      *(_BYTE *)(v15 + 232) = OidRequest->SupportedRevision;
      *(_DWORD *)(v15 + 152) = *(_DWORD *)&OidRequest->NdisReserved[80];
    }
    ExFreePoolWithTag(OidRequest, 0);
    NdisReserved = (UCHAR *)(v11 + 72);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDqqd(WPP_GLOBAL_Control->AutoLogContext, v16, v17, 0x15u, Context, (char)NdisFilterHandle);
    }
LABEL_20:
    *((_DWORD *)NdisReserved + 2) = Status;
    if ( KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)ndisFOidRequestCompleteInternal,
           NdisFilterHandle,
           (unsigned int)Size,
           0,
           0LL) < 0 )
    {
      v20 = 0;
      NDIS_ACQUIRE_FILTER_SPIN_LOCK((struct _NDIS_FILTER_BLOCK *)NdisFilterHandle, &v20);
      *((_BYTE *)NdisFilterHandle + 233) = 1;
      ndisQueueStackExpansionFallbackWorkItem((struct _NDIS_FILTER_BLOCK *)NdisFilterHandle);
      v18 = v20;
      *((_QWORD *)NdisFilterHandle + 19) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)NdisFilterHandle + 18, v18);
    }
    return;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xBu,
      0x10u,
      (LPGUID)&WPP_30382edc5f5534ea1982f80fa9fe2d2c_Traceguids);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqd(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x14u,
        (LPGUID)&WPP_405c908af2143fed945d9a560d683c7b_Traceguids,
        NdisFilterHandle,
        OidRequest,
        Status);
    }
  }
}
