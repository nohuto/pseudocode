/*
 * XREFs of ?ndisPostSetOpenRSSParameters@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@H@Z
 * Callers:
 *     ?ndisOidPostRSSParameters@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisPostSetOpenRSSParametersHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@@Z
 *     WPP_RECORDER_SF_qqD
 *     WPP_RECORDER_SF_qqqL
 */

void __fastcall ndisPostSetOpenRSSParameters(struct _NDIS_OPEN_BLOCK *a1, struct _NDIS_OID_REQUEST *a2, int a3)
{
  _NDIS_MINIPORT_BLOCK *MiniportHandle; // rdi

  MiniportHandle = a1->MiniportHandle;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x8Bu,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      a1,
      a2,
      a3);
  }
  if ( (*(_DWORD *)&a2->NdisReserved[16] & 0x800) != 0 )
  {
    a2->DATA.QUERY_INFORMATION.InformationBuffer = MiniportHandle->SetInfoBuf;
    a2->DATA.QUERY_INFORMATION.InformationBufferLength = MiniportHandle->SetInfoBufLen;
    MiniportHandle->SetInfoBuf = 0LL;
    MiniportHandle->SetInfoBufLen = 0;
    *(_DWORD *)&a2->NdisReserved[16] &= ~0x800u;
  }
  if ( !a3 )
  {
    ndisPostSetOpenRSSParametersHelper(
      MiniportHandle,
      a1,
      (struct _NDIS_RECEIVE_SCALE_PARAMETERS *)a2->DATA.QUERY_INFORMATION.InformationBuffer);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      0xBu,
      0x8Cu,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      MiniportHandle,
      a1,
      a2,
      a3);
  }
}
