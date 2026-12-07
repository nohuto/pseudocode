/*
 * XREFs of ?ndisQueryOpenRSSParameters@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisOidPreRSSParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisCalculateRssParametersSize@@YAHPEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@PEAK@Z
 *     memmove
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisQueryOpenRSSParameters(struct _NDIS_OPEN_BLOCK *a1, struct _NDIS_OID_REQUEST *a2)
{
  _NDIS_MINIPORT_BLOCK *MiniportHandle; // rbx
  unsigned int v3; // edi
  KIRQL v6; // dl
  struct _NDIS_RECEIVE_SCALE_PARAMETERS *NdisRSSParameters; // rcx
  KIRQL v8; // dl
  size_t v9; // rbp
  KIRQL v10; // dl
  __int64 v12; // [rsp+30h] [rbp-48h]
  KIRQL NewIrql; // [rsp+80h] [rbp+8h] BYREF
  size_t Size; // [rsp+90h] [rbp+18h] BYREF

  MiniportHandle = a1->MiniportHandle;
  v3 = 0;
  LODWORD(Size) = 0;
  NewIrql = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x71u,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      MiniportHandle,
      a2);
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(MiniportHandle, &NewIrql);
  if ( MiniportHandle->RecvScaleCapabilities.Header.Size )
  {
    NdisRSSParameters = a1->NdisRSSParameters;
    if ( !NdisRSSParameters || (v3 = ndisCalculateRssParametersSize(NdisRSSParameters, (unsigned int *)&Size)) != 0 )
    {
      v8 = NewIrql;
      a2->DATA.QUERY_INFORMATION.BytesWritten = 0;
      MiniportHandle->MiniportThread = 0LL;
      KeReleaseSpinLock(&MiniportHandle->Lock, v8);
    }
    else
    {
      v9 = (unsigned int)Size;
      v3 = 0;
      if ( a2->DATA.QUERY_INFORMATION.InformationBufferLength < (unsigned int)Size )
      {
        a2->DATA.QUERY_INFORMATION.BytesNeeded = Size;
        v3 = -1073676268;
      }
      if ( !v3 )
      {
        memmove(a2->DATA.QUERY_INFORMATION.InformationBuffer, a1->NdisRSSParameters, v9);
        a2->DATA.QUERY_INFORMATION.BytesWritten = v9;
      }
      v10 = NewIrql;
      MiniportHandle->MiniportThread = 0LL;
      KeReleaseSpinLock(&MiniportHandle->Lock, v10);
    }
  }
  else
  {
    v6 = NewIrql;
    MiniportHandle->MiniportThread = 0LL;
    KeReleaseSpinLock(&MiniportHandle->Lock, v6);
    v3 = -1073741637;
    a2->DATA.QUERY_INFORMATION.BytesWritten = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v12) = v3;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x72u,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      MiniportHandle,
      v12);
  }
  return v3;
}
