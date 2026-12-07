/*
 * XREFs of ndisSriovInterfaceResetVF
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisQuerySetMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisSriovInterfaceResetVF(struct _NDIS_MINIPORT_BLOCK *a1, __int16 a2)
{
  unsigned int v4; // eax
  unsigned int v5; // edi
  char v7[4]; // [rsp+30h] [rbp-D0h]
  _BYTE v8[6]; // [rsp+40h] [rbp-C0h] BYREF
  struct _NDIS_OID_REQUEST v9; // [rsp+50h] [rbp-B0h] BYREF

  memset(&v9.Header.Revision, 0, 0xF7uLL);
  *(_DWORD *)&v8[1] = 0;
  v8[5] = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x65u,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      a1);
  }
  *(_DWORD *)v8 = 393600;
  *(_WORD *)&v8[4] = a2;
  memset(&v9, 0, 0xF8uLL);
  *(_DWORD *)&v9.NdisReserved[16] |= 8u;
  *(_QWORD *)&v9.NdisReserved[32] = &ndisIntReqGeneric;
  EtwActivityIdControl(3u, (LPGUID)&v9.NdisReserved[96]);
  v9.PortNumber = 0;
  v9.DATA.QUERY_INFORMATION.InformationBuffer = v8;
  v9.Header = (NDIS_OBJECT_HEADER)15466902;
  v9.DATA.QUERY_INFORMATION.Oid = 66133;
  v9.RequestType = NdisRequestSetInformation;
  v9.DATA.QUERY_INFORMATION.InformationBufferLength = 6;
  v4 = ndisQuerySetMiniport(a1, 0LL, &v9, 0, 0LL);
  v5 = v4;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = v4;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x66u,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      a1,
      *(_DWORD *)v7);
  }
  return v5;
}
