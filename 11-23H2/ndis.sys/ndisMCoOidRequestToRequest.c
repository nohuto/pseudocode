/*
 * XREFs of ?ndisMCoOidRequestToRequest@@YAHPEAX0PEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     NdisMCoRequestComplete
 *     WPP_RECORDER_SF_qqD
 *     WPP_RECORDER_SF_qqDd
 */

__int64 __fastcall ndisMCoOidRequestToRequest(_QWORD *a1, __int64 a2, struct _NDIS_OID_REQUEST *a3)
{
  NDIS_OID Oid; // r14d
  unsigned int v7; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v9; // rsi
  PVOID InformationBuffer; // r8
  UINT InformationBufferLength; // edx
  UINT BytesWritten; // ecx
  UINT BytesNeeded; // eax
  __int64 v14; // rax
  __int64 v15; // rcx
  NDIS_STATUS v16; // eax
  __int64 v18; // [rsp+38h] [rbp-40h]
  char v19[4]; // [rsp+38h] [rbp-40h]
  char v20[4]; // [rsp+40h] [rbp-38h]

  Oid = a3->DATA.QUERY_INFORMATION.Oid;
  v7 = -1073741823;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v19 = a3->DATA.QUERY_INFORMATION.Oid;
    WPP_RECORDER_SF_qqD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x1Cu,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      a1,
      a3,
      *(_DWORD *)v19);
  }
  if ( a3->RequestType == NdisRequestMethod )
  {
    v7 = -1073741637;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'erDN');
    v9 = Pool2;
    if ( Pool2 )
    {
      Pool2[8] = a3->RequestType;
      InformationBuffer = a3->DATA.QUERY_INFORMATION.InformationBuffer;
      InformationBufferLength = a3->DATA.QUERY_INFORMATION.InformationBufferLength;
      BytesWritten = a3->DATA.QUERY_INFORMATION.BytesWritten;
      BytesNeeded = a3->DATA.QUERY_INFORMATION.BytesNeeded;
      v9[10] = a3->DATA.QUERY_INFORMATION.Oid;
      *((_QWORD *)v9 + 6) = InformationBuffer;
      v9[14] = InformationBufferLength;
      v9[15] = BytesWritten;
      v9[16] = BytesNeeded;
      v14 = a1[470];
      v9[6] |= 0x400u;
      v15 = a1[3];
      *((_QWORD *)v9 + 1) = a3;
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(v14 + 288))(v15, a2, v9);
      v7 = v16;
      if ( v16 != 259 )
      {
        NdisMCoRequestComplete(v16, a1, (PNDIS_REQUEST)v9);
        v7 = 259;
      }
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v20 = v7;
    LODWORD(v18) = Oid;
    WPP_RECORDER_SF_qqDd(
      WPP_GLOBAL_Control->AutoLogContext,
      a2,
      (__int64)a3,
      0x1Du,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      a1,
      a3,
      v18,
      *(_DWORD *)v20);
  }
  return v7;
}
