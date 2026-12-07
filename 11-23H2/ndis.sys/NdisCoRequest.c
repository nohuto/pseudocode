/*
 * XREFs of NdisCoRequest
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisDereferenceAf@@YAXPEAU_NDIS_CO_AF_BLOCK@@@Z
 *     ?ndisReferenceAf@@YAEPEAU_NDIS_CO_AF_BLOCK@@@Z
 *     _guard_dispatch_icall_nop
 *     NdisCoOidRequest
 *     NdisCoRequestComplete
 *     WPP_RECORDER_SF_qqq
 */

__int64 __fastcall NdisCoRequest(
        NDIS_HANDLE NdisBindingHandle,
        __int64 a2,
        _QWORD *NdisVcHandle,
        _QWORD *NdisPartyHandle,
        char *a5)
{
  NDIS_HANDLE v8; // r12
  KIRQL v10; // al
  KSPIN_LOCK *v11; // rcx
  unsigned int v12; // ebp
  __int64 v13; // r12
  __int64 v14; // r13
  __int64 (__fastcall *v15)(PVOID, __int64, __int64, char *); // rbp
  KIRQL v16; // al
  KSPIN_LOCK *v17; // rcx
  unsigned int v19; // eax
  struct _NDIS_OID_REQUEST *OidRequest; // rax
  struct _NDIS_OID_REQUEST *v21; // rsi
  NDIS_REQUEST_TYPE v22; // ecx
  _DWORD *v23; // rdx
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // r10
  __int64 v27; // r11
  PVOID v29; // [rsp+90h] [rbp+28h]

  v8 = NdisBindingHandle;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xFu,
      (LPGUID)&WPP_f2e723125d8f3d1097c3ab5c6e889825_Traceguids,
      NdisBindingHandle,
      a2,
      a5);
  }
  if ( *((_DWORD *)a5 + 10) == -33554422
    && *((_DWORD *)a5 + 8) == 1
    && a2
    && ndisReferenceAf((struct _NDIS_CO_AF_BLOCK *)a2) )
  {
    if ( *(_DWORD *)(a2 + 396) >= 6u )
    {
      *(_QWORD *)(a2 + 400) = a5;
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 384));
      v11 = (KSPIN_LOCK *)(a2 + 384);
      if ( (*(_DWORD *)(a2 + 8) & 0x40000000) != 0 )
      {
        *(_BYTE *)(a2 + 592) = 1;
        *(_QWORD *)(a2 + 584) = a5;
        KeReleaseSpinLock(v11, v10);
LABEL_10:
        v12 = 259;
        goto LABEL_23;
      }
      KeReleaseSpinLock(v11, v10);
      v12 = (*(__int64 (__fastcall **)(_QWORD))(a2 + 360))(*(_QWORD *)(a2 + 376));
      if ( v12 != 259 )
      {
        *(_QWORD *)(a2 + 400) = 0LL;
        ndisDereferenceAf((KSPIN_LOCK *)a2);
      }
      goto LABEL_23;
    }
    v13 = 0LL;
    *(_OWORD *)(a5 + 72) = 0LL;
    v14 = 0LL;
    *(_OWORD *)(a5 + 88) = 0LL;
    v15 = *(__int64 (__fastcall **)(PVOID, __int64, __int64, char *))(a2 + 80);
    v29 = *(PVOID *)(a2 + 376);
    *((_QWORD *)a5 + 11) = *(_QWORD *)(a2 + 48);
    *((_QWORD *)a5 + 9) = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 128LL);
    if ( NdisVcHandle )
    {
      *((_QWORD *)a5 + 10) = NdisVcHandle[18];
      v13 = NdisVcHandle[3];
    }
    if ( NdisPartyHandle )
    {
      *((_QWORD *)a5 + 12) = NdisPartyHandle[18];
      v14 = NdisPartyHandle[2];
    }
    if ( !v15 )
    {
      v12 = -1073741637;
      ndisDereferenceAf((KSPIN_LOCK *)a2);
      v8 = NdisBindingHandle;
      goto LABEL_23;
    }
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 384));
    v17 = (KSPIN_LOCK *)(a2 + 384);
    if ( (*(_DWORD *)(a2 + 8) & 0x40000000) != 0 )
    {
      *(_BYTE *)(a2 + 592) = 1;
      *(_QWORD *)(a2 + 584) = a5;
      KeReleaseSpinLock(v17, v16);
    }
    else
    {
      KeReleaseSpinLock(v17, v16);
      v19 = v15(v29, v13, v14, a5);
      v12 = v19;
      if ( v19 == 259 )
      {
        goto LABEL_22;
      }
      NdisCoRequestComplete(v19, (KSPIN_LOCK *)a2, NdisVcHandle, NdisPartyHandle, a5);
    }
    v12 = 259;
LABEL_22:
    v8 = NdisBindingHandle;
    goto LABEL_23;
  }
  OidRequest = (struct _NDIS_OID_REQUEST *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xF8uLL, 'erDN');
  v21 = OidRequest;
  if ( OidRequest )
  {
    v22 = *((_DWORD *)a5 + 8);
    OidRequest->Header = (NDIS_OBJECT_HEADER)16253334;
    OidRequest->RequestType = v22;
    if ( v22 != NdisRequestMethod )
    {
      OidRequest->DATA.QUERY_INFORMATION.Oid = *((_DWORD *)a5 + 10);
      OidRequest->DATA.QUERY_INFORMATION.InformationBuffer = (PVOID)*((_QWORD *)a5 + 6);
      OidRequest->DATA.QUERY_INFORMATION.InformationBufferLength = *((_DWORD *)a5 + 14);
      OidRequest->DATA.QUERY_INFORMATION.BytesWritten = *((_DWORD *)a5 + 15);
      OidRequest->DATA.QUERY_INFORMATION.BytesNeeded = *((_DWORD *)a5 + 16);
    }
    *(_QWORD *)&OidRequest->NdisReserved[32] = v8;
    *(_QWORD *)&OidRequest->NdisReserved[24] = a5;
    v12 = NdisCoOidRequest(v8, (NDIS_HANDLE)a2, NdisVcHandle, NdisPartyHandle, OidRequest);
    if ( v12 != 259 )
    {
      v23 = *(_DWORD **)&v21->NdisReserved[24];
      v24 = *(_QWORD *)&v21->NdisReserved[40];
      v25 = *(_QWORD *)&v21->NdisReserved[56];
      v26 = *(_QWORD *)&v21->NdisReserved[64];
      v27 = *(_QWORD *)&v21->NdisReserved[32];
      if ( v23[8] != 12 )
      {
        v23[15] = v21->DATA.QUERY_INFORMATION.BytesWritten;
        v23[16] = v21->DATA.QUERY_INFORMATION.BytesNeeded;
      }
      (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD *))(v27 + 1080))(v12, v26, v25, v24, v23);
      ExFreePoolWithTag(v21, 0);
      goto LABEL_10;
    }
  }
  else
  {
    v12 = -1073741670;
  }
LABEL_23:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x10u,
      (LPGUID)&WPP_f2e723125d8f3d1097c3ab5c6e889825_Traceguids,
      v8,
      a2,
      a5);
  }
  return v12;
}
