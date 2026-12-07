/*
 * XREFs of ?ndisQueryDeviceOid@@YAHPEAU_NDIS_USER_OPEN_CONTEXT@@PEAU_NDIS_OID_REQUEST@@KPEAXI@Z
 * Callers:
 *     ?ndisGetMiniportInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@PEAJPEAE2@Z
 *     ?ndisMiniportOidIoctl@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_USER_OPEN_CONTEXT@@KKKPEAEPEAU_MDL@@AEAK@Z
 *     ndisQueryStatisticsOids
 * Callees:
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     memset
 *     WPP_RECORDER_SF_qDq
 */

__int64 __fastcall ndisQueryDeviceOid(
        struct _NDIS_USER_OPEN_CONTEXT *a1,
        struct _NDIS_OID_REQUEST *a2,
        NDIS_OID a3,
        void *a4,
        UINT a5)
{
  struct _NDIS_MINIPORT_BLOCK *v5; // rsi
  __int64 v9; // r8
  char v11[4]; // [rsp+30h] [rbp-18h]

  v5 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)a1 + 1);
  memset(a2, 0, 0xF8uLL);
  *(_DWORD *)&a2->NdisReserved[16] |= 8u;
  *(_QWORD *)&a2->NdisReserved[32] = &ndisIntReqIoctl;
  EtwActivityIdControl(3u, (LPGUID)&a2->NdisReserved[96]);
  a2->PortNumber = 0;
  a2->DATA.QUERY_INFORMATION.BytesWritten = 0;
  a2->DATA.QUERY_INFORMATION.BytesNeeded = 0;
  a2->DATA.QUERY_INFORMATION.InformationBufferLength = a5;
  a2->Header = (NDIS_OBJECT_HEADER)15466902;
  a2->DATA.QUERY_INFORMATION.Oid = a3;
  a2->RequestType = NdisRequestQueryStatistics;
  a2->DATA.QUERY_INFORMATION.InformationBuffer = a4;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = a3;
    WPP_RECORDER_SF_qDq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      v9,
      0x17u,
      (LPGUID)&WPP_72d2fa87a3a93fc51dc3e318202acea4_Traceguids,
      a2,
      *(_DWORD *)v11,
      v5);
  }
  return ndisQuerySetMiniportEx(v5, 0LL, a2, 0, 0LL, 0LL);
}
