/*
 * XREFs of NdisFSynchronousOidRequest
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisSynchronousOidRequestInternal@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     WPP_RECORDER_SF_qqqD
 *     WPP_RECORDER_SF_qqqd
 */

NDIS_STATUS NdisFSynchronousOidRequest(NDIS_HANDLE NdisFilterModuleHandle, NDIS_OID_REQUEST *OidRequest)
{
  struct _NDIS_MINIPORT_BLOCK **v4; // rdi
  __int64 v5; // rax
  NDIS_STATUS v6; // eax
  __int64 v7; // rdx
  NDIS_STATUS v8; // esi
  __int64 v10; // [rsp+40h] [rbp-28h]
  char v11[4]; // [rsp+40h] [rbp-28h]

  v4 = (struct _NDIS_MINIPORT_BLOCK **)((char *)NdisFilterModuleHandle + 32);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = OidRequest->DATA.QUERY_INFORMATION.Oid;
    WPP_RECORDER_SF_qqqD(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)OidRequest,
      0xBu,
      0x12u,
      (LPGUID)&WPP_2c51eb48a59734479dee2054718361a6_Traceguids,
      *v4,
      NdisFilterModuleHandle,
      OidRequest,
      *(_DWORD *)v11);
  }
  v5 = *((_QWORD *)NdisFilterModuleHandle + 2);
  if ( *(_BYTE *)(v5 + 100) <= 6u && (*(_BYTE *)(v5 + 100) != 6 || *(_BYTE *)(v5 + 101) < 0x50u) )
  {
    ndisBugCheckEx(0x28uLL, 2uLL, 0LL, 0LL);
  }
  v6 = ndisSynchronousOidRequestInternal(
         (ULONG_PTR)NdisFilterModuleHandle,
         *v4,
         (struct _NDIS_FILTER_BLOCK *)NdisFilterModuleHandle,
         OidRequest);
  v8 = v6;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v10) = v6;
    WPP_RECORDER_SF_qqqd(
      WPP_GLOBAL_Control->AutoLogContext,
      v7,
      0xBu,
      0x13u,
      (LPGUID)&WPP_2c51eb48a59734479dee2054718361a6_Traceguids,
      *v4,
      NdisFilterModuleHandle,
      OidRequest,
      v10);
  }
  return v8;
}
