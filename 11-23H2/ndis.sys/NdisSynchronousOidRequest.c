/*
 * XREFs of NdisSynchronousOidRequest
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisSynchronousOidRequestInternal@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     WPP_RECORDER_SF_qqD
 *     WPP_RECORDER_SF_qqd
 */

NDIS_STATUS NdisSynchronousOidRequest(NDIS_HANDLE NdisBindingHandle, NDIS_OID_REQUEST *OidRequest)
{
  struct _NDIS_MINIPORT_BLOCK **v4; // rbx
  __int64 v5; // rax
  NDIS_STATUS v6; // eax
  NDIS_STATUS v7; // edi
  __int64 v9; // [rsp+38h] [rbp-10h]
  char v10[4]; // [rsp+38h] [rbp-10h]

  v4 = (struct _NDIS_MINIPORT_BLOCK **)((char *)NdisBindingHandle + 16);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = OidRequest->DATA.QUERY_INFORMATION.Oid;
    WPP_RECORDER_SF_qqD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x10u,
      (LPGUID)&WPP_2c51eb48a59734479dee2054718361a6_Traceguids,
      *v4,
      OidRequest,
      *(_DWORD *)v10);
  }
  v5 = *((_QWORD *)NdisBindingHandle + 3);
  if ( *(_BYTE *)(v5 + 56) <= 6u && (*(_BYTE *)(v5 + 56) != 6 || *(_BYTE *)(v5 + 57) < 0x50u) )
  {
    ndisBugCheckEx(0x28uLL, 1uLL, 0LL, 0LL);
  }
  v6 = ndisSynchronousOidRequestInternal((ULONG_PTR)NdisBindingHandle, *v4, 0LL, OidRequest);
  v7 = v6;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v9) = v6;
    WPP_RECORDER_SF_qqd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x11u,
      (LPGUID)&WPP_2c51eb48a59734479dee2054718361a6_Traceguids,
      *v4,
      OidRequest,
      v9);
  }
  return v7;
}
