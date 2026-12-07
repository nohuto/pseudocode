/*
 * XREFs of NdisFOidRequest
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisOidPMAddRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 *     __security_check_cookie
 *     memset
 *     NdisMIndicateStatusEx
 *     WPP_RECORDER_SF_qDd
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqD
 */

NDIS_STATUS __stdcall NdisFOidRequest(NDIS_HANDLE NdisFilterHandle, PNDIS_OID_REQUEST OidRequest)
{
  __int64 v2; // r8
  NDIS_STATUS v5; // esi
  NDIS_OID Oid; // ebp
  __int64 v7; // rcx
  NDIS_STATUS v8; // eax
  unsigned int v10; // eax
  int v11; // ecx
  char v12[8]; // [rsp+30h] [rbp-D8h]
  __int64 v13; // [rsp+38h] [rbp-D0h]
  char v14[4]; // [rsp+38h] [rbp-D0h]
  int v15; // [rsp+40h] [rbp-C8h] BYREF
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v17; // [rsp+C0h] [rbp-48h]

  v5 = -1073741823;
  if ( OidRequest->Header.Type == 0x96 && OidRequest->Header.Size >= 0xECu )
  {
    if ( OidRequest->Header.Revision )
    {
      Oid = OidRequest->DATA.QUERY_INFORMATION.Oid;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v14 = OidRequest->DATA.QUERY_INFORMATION.Oid;
        WPP_RECORDER_SF_qqD(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xBu,
          0x31u,
          (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
          NdisFilterHandle,
          OidRequest,
          *(_DWORD *)v14);
      }
      if ( (*(_DWORD *)(*((_QWORD *)NdisFilterHandle + 4) + 3688LL) & 0x400) == 0 )
      {
        OidRequest->SupportedRevision = 1;
      }
      if ( *(_QWORD *)(*((_QWORD *)NdisFilterHandle + 2) + 256LL) && Oid - 65798 > 1 && Oid != 65812 )
      {
        if ( OidRequest->RequestType == NdisRequestSetInformation && OidRequest->DATA.QUERY_INFORMATION.Oid == 66058 )
        {
          if ( OidRequest->DATA.QUERY_INFORMATION.InformationBufferLength >= 4 )
          {
            v15 = *(_DWORD *)OidRequest->DATA.QUERY_INFORMATION.InformationBuffer;
            memset(&StatusIndication, 0, sizeof(StatusIndication));
            StatusIndication.SourceHandle = (void *)*((_QWORD *)NdisFilterHandle + 4);
            StatusIndication.StatusBuffer = &v15;
            StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
            StatusIndication.StatusCode = 1073807384;
            StatusIndication.StatusBufferSize = 4;
            NdisMIndicateStatusEx(StatusIndication.SourceHandle, &StatusIndication);
            v5 = 0;
          }
          else
          {
            v5 = -1073676267;
          }
        }
        else
        {
          *(_DWORD *)&OidRequest->NdisReserved[16] |= 0x40u;
          *(_QWORD *)&OidRequest->NdisReserved[32] = NdisFilterHandle;
          v7 = *(_QWORD *)&OidRequest->NdisReserved[96];
          v17 = 0LL;
          if ( !v7 )
          {
            v7 = *(_QWORD *)&OidRequest->NdisReserved[104] - *((_QWORD *)&v17 + 1);
          }
          if ( !v7 )
          {
            EtwActivityIdControl(3u, (LPGUID)&OidRequest->NdisReserved[96]);
          }
          if ( OidRequest->RequestType == NdisRequestSetInformation
            && (*(_DWORD *)&OidRequest->NdisReserved[16] & 0x4000) == 0
            && (v10 = OidRequest->DATA.QUERY_INFORMATION.Oid + 50265846, v10 <= 5)
            && (v11 = 43, _bittest(&v11, v10)) )
          {
            v8 = ndisOidPMAddRemove(
                   *((struct _NDIS_MINIPORT_BLOCK **)NdisFilterHandle + 4),
                   (struct _NDIS_FILTER_BLOCK *)NdisFilterHandle,
                   OidRequest);
          }
          else
          {
            v8 = ndisQueueOidRequest(
                   OidRequest,
                   *((struct _NDIS_MINIPORT_BLOCK **)NdisFilterHandle + 4),
                   (struct _NDIS_FILTER_BLOCK *)NdisFilterHandle,
                   0LL);
          }
          v5 = v8;
        }
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v13) = v5;
        *(_DWORD *)v12 = Oid;
        WPP_RECORDER_SF_qDd(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          v2,
          0x32u,
          (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
          OidRequest,
          *(_QWORD *)v12,
          v13);
      }
      return v5;
    }
    else
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xBu,
          0x30u,
          (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
          NdisFilterHandle,
          OidRequest);
      }
      return -1071448020;
    }
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x2Fu,
        (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
        NdisFilterHandle,
        OidRequest);
    }
    return -1073741811;
  }
}
