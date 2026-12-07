/*
 * XREFs of ?ndisCancelOidRequestInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAXE@Z
 * Callers:
 *     ?ndisFCancelOidRequestInternal@@YAXPEAX@Z
 *     ?ndisMReenumerateFailedAdapterInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisCancelOidRequest
 * Callees:
 *     ?ndisCancelOidRequestOnFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAXE@Z
 *     ?ndisCancelOidRequestOnMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAXE@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisFInvokeCancelOidRequest@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAX@Z
 *     ?ndisMInvokeCancelOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAX@Z
 *     ?ndisRefNextFilterForOidCancellation@@YAPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU1@PEAE@Z
 *     WPP_RECORDER_SF_qqqd
 */

void __fastcall ndisCancelOidRequestInternal(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_FILTER_BLOCK *a2,
        _LIST_ENTRY *a3,
        unsigned __int8 a4)
{
  int v4; // r14d
  struct _NDIS_FILTER_BLOCK *v8; // rdi
  __int64 v9; // rdx
  struct _NDIS_FILTER_BLOCK *v10; // rsi
  unsigned __int8 v11; // si
  __int64 v12; // [rsp+40h] [rbp-38h]
  unsigned __int8 v13; // [rsp+88h] [rbp+10h] BYREF

  v4 = a4;
  v13 = 0;
  v8 = a2;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqd(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      0xBu,
      0x9Cu,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      a1,
      a2,
      a3,
      a4);
  }
  while ( 1 )
  {
    v10 = (struct _NDIS_FILTER_BLOCK *)ndisRefNextFilterForOidCancellation(a1, v8, &v13);
    if ( !v10 )
    {
      break;
    }
    if ( v8 != a2 )
    {
      ndisDereferenceRef(&v8->PnPRef.SpinLock, 1u);
    }
    v8 = v10;
    ndisCancelOidRequestOnFilter(v10, a3, v4);
    if ( !(_BYTE)v4 && v10->FilterDriver->DefaultFilterCharacteristics.CancelOidRequestHandler )
    {
      ndisFInvokeCancelOidRequest(v10, a3);
      v11 = 0;
      goto LABEL_10;
    }
  }
  v11 = v13;
LABEL_10:
  if ( v8 != a2 )
  {
    ndisDereferenceRef(&v8->PnPRef.SpinLock, 1u);
  }
  if ( v11 )
  {
    ndisCancelOidRequestOnMiniport(a1, a3, v4);
    if ( a1->MajorNdisVersion >= 6u
      && !(_BYTE)v4
      && a1->DriverHandle->MiniportDriverCharacteristics.CancelOidRequestHandler )
    {
      ndisMInvokeCancelOidRequest(a1, a3);
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v12) = v4;
    WPP_RECORDER_SF_qqqd(
      WPP_GLOBAL_Control->AutoLogContext,
      v9,
      0xBu,
      0x9Du,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      a1,
      a2,
      a3,
      v12);
  }
}
