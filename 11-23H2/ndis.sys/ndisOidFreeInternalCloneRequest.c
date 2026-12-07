/*
 * XREFs of ?ndisOidFreeInternalCloneRequest@@YAXPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 * Callers:
 *     ?ndisFDoOidRequestInternal@@YAXPEAX@Z
 *     ?ndisMAbortRequests@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDoDirectOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@E@Z
 *     ?ndisMInvokeOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisMRawOidRequestComplete@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_OID_REQUEST@@H@Z
 *     NdisFDirectOidRequestComplete
 *     ndisFInvokeDirectOidRequest
 *     NdisMOidRequestComplete
 * Callees:
 *     ?NDIS_ACQUIRE_FILTER_SPIN_LOCK@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAE@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisOidFreeInternalCloneRequest(
        struct _NDIS_FILTER_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        char a3,
        struct _NDIS_OID_REQUEST **a4)
{
  KSPIN_LOCK v4; // rsi
  bool v5; // zf
  struct _NDIS_FILTER_BLOCK *v6; // rbx
  KSPIN_LOCK *p_Type; // rbp
  KIRQL v10; // al
  KSPIN_LOCK *p_Lock; // rcx
  KIRQL v12; // dl
  __int64 v13; // rbx
  unsigned __int8 v14; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD *)&a2->NdisReserved[24];
  v5 = a1->Header.Type == 5;
  v6 = a1;
  p_Type = 0LL;
  v14 = 0;
  if ( !v5 )
  {
    p_Type = (KSPIN_LOCK *)&a1->Header.Type;
    v6 = 0LL;
  }
  if ( v4 )
  {
    *(_QWORD *)&a2->NdisReserved[24] = 0LL;
    if ( a2->RequestType == NdisRequestMethod )
    {
      *(_QWORD *)(v4 + 60) = *(_QWORD *)&a2->DATA.METHOD_INFORMATION.BytesWritten;
      *(_DWORD *)(v4 + 68) = a2->DATA.METHOD_INFORMATION.BytesNeeded;
      *(_OWORD *)(v4 + 40) = *(_OWORD *)&a2->DATA.METHOD_INFORMATION.InformationBuffer;
    }
    else
    {
      *(_QWORD *)(v4 + 52) = *(_QWORD *)&a2->DATA.METHOD_INFORMATION.OutputBufferLength;
      *(_QWORD *)(v4 + 40) = a2->DATA.QUERY_INFORMATION.InformationBuffer;
      *(_DWORD *)(v4 + 48) = a2->DATA.QUERY_INFORMATION.InformationBufferLength;
    }
    if ( a3 && (*(_DWORD *)(v4 + 88) & 0x400) == 0 )
    {
      if ( v6 )
      {
        NDIS_ACQUIRE_FILTER_SPIN_LOCK(v6, &v14);
        v12 = v14;
        p_Lock = &v6->Lock;
        v6->PendingOidRequest = (_NDIS_OID_REQUEST *)v4;
        v6->LockThread = 0LL;
      }
      else
      {
        v10 = KeAcquireSpinLockRaiseToDpc(p_Type + 12);
        p_Type[276] = v4;
        p_Lock = p_Type + 12;
        v12 = v10;
        p_Type[65] = 0LL;
      }
      KeReleaseSpinLock(p_Lock, v12);
    }
    v13 = *(_QWORD *)&a2->NdisReserved[24];
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0xDu,
        (LPGUID)&WPP_30382edc5f5534ea1982f80fa9fe2d2c_Traceguids,
        a2,
        a2->RequestHandle);
    }
    if ( v13 )
    {
      *(_BYTE *)(v13 + 232) = a2->SupportedRevision;
      *(_DWORD *)(v13 + 152) = *(_DWORD *)&a2->NdisReserved[80];
    }
    ExFreePoolWithTag(a2, 0);
  }
  else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xBu,
      0x10u,
      (LPGUID)&WPP_30382edc5f5534ea1982f80fa9fe2d2c_Traceguids);
  }
  if ( a4 )
  {
    *a4 = (struct _NDIS_OID_REQUEST *)v4;
  }
}
