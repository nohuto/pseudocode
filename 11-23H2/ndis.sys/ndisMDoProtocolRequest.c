/*
 * XREFs of ?ndisMDoProtocolRequest@@YAKPEAU_NDIS_OPEN_BLOCK@@EKPEAXJJE@Z
 * Callers:
 *     ?ndisCleanUpForProtocol@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callees:
 *     ?ndisMReferenceOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDL
 */

__int64 __fastcall ndisMDoProtocolRequest(
        struct _NDIS_OPEN_BLOCK *a1,
        __int64 a2,
        NDIS_OID a3,
        void *a4,
        UINT a5,
        unsigned int a6)
{
  unsigned int v9; // edi
  struct _NDIS_MINIPORT_BLOCK *MiniportHandle; // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v14; // [rsp+30h] [rbp-D0h]
  char v16[4]; // [rsp+38h] [rbp-C8h]
  struct _NDIS_OID_REQUEST v17; // [rsp+40h] [rbp-C0h] BYREF

  v9 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x3Bu,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      a1,
      a3);
  }
  MiniportHandle = a1->MiniportHandle;
  memset(&v17, 0, 0xF8uLL);
  *(_DWORD *)&v17.NdisReserved[16] |= 8u;
  v17.Header = (NDIS_OBJECT_HEADER)16253334;
  *(_QWORD *)&v17.NdisReserved[32] = a1;
  EtwActivityIdControl(3u, (LPGUID)&v17.NdisReserved[96]);
  ndisMReferenceOpen((__int64)a1, 6u);
  *(_DWORD *)&v17.NdisReserved[16] |= 0x220u;
  v17.RequestType = NdisRequestSetInformation;
  v17.Header = (NDIS_OBJECT_HEADER)16253334;
  v17.DATA.QUERY_INFORMATION.Oid = a3;
  v17.DATA.QUERY_INFORMATION.InformationBuffer = a4;
  v17.DATA.QUERY_INFORMATION.InformationBufferLength = a5;
  v11 = ndisQuerySetMiniportEx(MiniportHandle, 0LL, &v17, 1, 0LL, 0LL);
  if ( v11 )
  {
    v9 = a6;
    if ( v11 != -1 )
    {
      v9 = a6 + 1;
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v16 = v9;
    LODWORD(v14) = a3;
    WPP_RECORDER_SF_qDL(
      WPP_GLOBAL_Control->AutoLogContext,
      v12,
      6u,
      0x3Cu,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      a1,
      v14,
      *(_DWORD *)v16);
  }
  return v9;
}
