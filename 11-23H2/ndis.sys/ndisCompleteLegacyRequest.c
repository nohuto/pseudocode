/*
 * XREFs of ?ndisCompleteLegacyRequest@@YAXPEAXHPEAU_NDIS_REQUEST@@@Z
 * Callers:
 *     ?ndisMAbortRequests@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisMQueryInformationComplete
 *     NdisMSetInformationComplete
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisMOidRequestCompleteInternal@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H1@Z
 *     WPP_RECORDER_SF_qqL
 *     WPP_RECORDER_SF_qqqL
 */

void __fastcall ndisCompleteLegacyRequest(struct _NDIS_MINIPORT_BLOCK *a1, int a2, struct _NDIS_REQUEST *a3)
{
  _NDIS_REQUEST *PendingRequest; // rbx
  _NDIS_OID_REQUEST *PendingOidRequest; // rsi
  __int64 v8; // rdx
  _NDIS_REQUEST_TYPE RequestType; // ecx
  char v10[8]; // [rsp+38h] [rbp-30h]
  KIRQL NewIrql; // [rsp+70h] [rbp+8h] BYREF

  NewIrql = 0;
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  if ( a3 )
  {
    PendingOidRequest = *(_NDIS_OID_REQUEST **)&a3->MacReserved[8];
    PendingRequest = a3;
  }
  else
  {
    PendingRequest = a1->PendingRequest;
    a1->PendingRequest = 0LL;
    PendingOidRequest = a1->PendingOidRequest;
  }
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, NewIrql);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      v8,
      0xBu,
      0x24u,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      a1,
      PendingOidRequest,
      PendingRequest,
      a2);
  }
  if ( PendingRequest )
  {
    RequestType = PendingRequest->RequestType;
    if ( RequestType == NdisRequestQueryInformation || (unsigned int)(RequestType - 1) <= 1 )
    {
      PendingOidRequest->DATA.QUERY_INFORMATION.BytesWritten = PendingRequest->DATA.QUERY_INFORMATION.BytesWritten;
      PendingOidRequest->DATA.QUERY_INFORMATION.BytesNeeded = PendingRequest->DATA.QUERY_INFORMATION.BytesNeeded;
    }
    ExFreePoolWithTag(PendingRequest, 0);
    ndisMOidRequestCompleteInternal(
      a1,
      PendingOidRequest,
      a2,
      (struct _NDIS_OID_REQUEST *)((unsigned __int64)PendingOidRequest & -(__int64)(a3 != 0LL)));
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v10 = a2;
      WPP_RECORDER_SF_qqL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x25u,
        (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
        a1,
        PendingOidRequest,
        *(_QWORD *)v10);
    }
  }
}
