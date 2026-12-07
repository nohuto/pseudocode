/*
 * XREFs of ?ndisMOidRequest@@YAHPEAXPEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisOidPMAddRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 *     __security_check_cookie
 *     memset
 *     NdisMIndicateStatusEx
 *     NdisMResetMiniport
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDL
 */

__int64 __fastcall ndisMOidRequest(struct _NDIS_OPEN_BLOCK *a1, struct _NDIS_OID_REQUEST *a2)
{
  unsigned int v2; // esi
  unsigned __int8 v4; // bl
  KIRQL v6; // al
  struct _NDIS_OPEN_BLOCK *NextGlobalOpen; // rcx
  KIRQL v8; // r13
  KIRQL v9; // bl
  __int64 v10; // rdx
  struct _NDIS_MINIPORT_BLOCK *MiniportHandle; // rbx
  NDIS_REQUEST_TYPE RequestType; // eax
  unsigned int v13; // eax
  unsigned int v15; // eax
  int v16; // ecx
  __int64 v17; // [rsp+30h] [rbp-D8h]
  int v18; // [rsp+40h] [rbp-C8h] BYREF
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+50h] [rbp-B8h] BYREF

  v2 = 0;
  v4 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x6Bu,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      a1,
      6);
  }
  v6 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalOpenListLock);
  NextGlobalOpen = ndisGlobalOpenList;
  v8 = v6;
  if ( ndisGlobalOpenList )
  {
    while ( NextGlobalOpen != a1 )
    {
      NextGlobalOpen = NextGlobalOpen->NextGlobalOpen;
      if ( !NextGlobalOpen )
      {
        goto LABEL_11;
      }
    }
    KeAcquireSpinLockAtDpcLevel(&a1->SpinLock);
    if ( (a1->OpenFlags & 0x8000) == 0 && a1->References )
    {
      v9 = KeAcquireSpinLockRaiseToDpc(&a1->RefCountLock);
      NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)a1->RefCountTracker, 6u);
      ++a1->References;
      KeReleaseSpinLock(&a1->RefCountLock, v9);
      v4 = 1;
    }
    KeReleaseSpinLockFromDpcLevel(&a1->SpinLock);
  }
LABEL_11:
  KeReleaseSpinLock(&ndisGlobalOpenListLock, v8);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v17) = 6;
    WPP_RECORDER_SF_qDL(
      WPP_GLOBAL_Control->AutoLogContext,
      v10,
      0x14u,
      0x6Cu,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      a1,
      v17,
      v4);
  }
  if ( !v4 )
  {
    return (unsigned int)-1073676286;
  }
  MiniportHandle = a1->MiniportHandle;
  if ( (MiniportHandle->DriverVerifyFlags & 0x400) == 0 )
  {
    a2->SupportedRevision = 1;
  }
  RequestType = a2->RequestType;
  if ( RequestType == NdisRequestSetInformation )
  {
    if ( a2->DATA.QUERY_INFORMATION.Oid == 66058 )
    {
      if ( a2->DATA.QUERY_INFORMATION.InformationBufferLength >= 4 )
      {
        v18 = *(_DWORD *)a2->DATA.QUERY_INFORMATION.InformationBuffer;
        memset(&StatusIndication, 0, sizeof(StatusIndication));
        StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
        StatusIndication.StatusBuffer = &v18;
        StatusIndication.SourceHandle = MiniportHandle;
        StatusIndication.StatusCode = 1073807384;
        StatusIndication.StatusBufferSize = 4;
        NdisMIndicateStatusEx(MiniportHandle, &StatusIndication);
      }
      else
      {
        v2 = -1073676266;
      }
    }
    else
    {
      if ( a2->DATA.QUERY_INFORMATION.Oid != 66066 )
      {
        goto LABEL_19;
      }
      if ( (a1->ProtocolHandle->Flags & 0x20000000) != 0 )
      {
        NdisMResetMiniport(MiniportHandle);
      }
      else
      {
        v2 = -1073741637;
      }
    }
LABEL_31:
    ndisMDereferenceOpenUnlocked((__int64)a1, 6u);
    return v2;
  }
  if ( RequestType == NdisRequestQueryInformation && a2->DATA.QUERY_INFORMATION.Oid == 66059 )
  {
    if ( a2->DATA.QUERY_INFORMATION.InformationBufferLength >= 8 )
    {
      *(_QWORD *)a2->DATA.QUERY_INFORMATION.InformationBuffer = MiniportHandle->MediaSpecificAttributes;
      a2->DATA.QUERY_INFORMATION.BytesWritten = MiniportHandle->MediaSpecificAttributes != 0LL ? 8 : 0;
    }
    else
    {
      v2 = -1073676268;
    }
    goto LABEL_31;
  }
LABEL_19:
  memset(a2->NdisReserved, 0, 0x70uLL);
  *(_DWORD *)&a2->NdisReserved[16] |= 0x20u;
  *(_QWORD *)&a2->NdisReserved[32] = a1;
  *(_QWORD *)&a2->NdisReserved[24] = 0LL;
  EtwActivityIdControl(3u, (LPGUID)&a2->NdisReserved[96]);
  if ( a2->RequestType == NdisRequestSetInformation
    && (v15 = a2->DATA.QUERY_INFORMATION.Oid + 50265846, v15 <= 5)
    && (v16 = 43, _bittest(&v16, v15)) )
  {
    v13 = ndisOidPMAddRemove(MiniportHandle, 0LL, a2);
  }
  else
  {
    v13 = ndisQueueOidRequest(a2, MiniportHandle, 0LL, 0LL);
  }
  v2 = v13;
  if ( v13 != 259 )
  {
    goto LABEL_31;
  }
  return v2;
}
