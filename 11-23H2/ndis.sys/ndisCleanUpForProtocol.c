/*
 * XREFs of ?ndisCleanUpForProtocol@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     NdisCloseAdapter
 * Callees:
 *     ?ndisClearReceiveFiltersForProtocol@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisMDoProtocolRequest@@YAKPEAU_NDIS_OPEN_BLOCK@@EKPEAXJJE@Z
 *     __security_check_cookie
 *     NdisReleaseNicActive
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisCleanUpForProtocol(struct _NDIS_OPEN_BLOCK *a1, __int64 a2)
{
  _NDIS_MINIPORT_BLOCK *MiniportHandle; // rdi
  _NDIS_RECEIVE_SCALE_PARAMETERS *NdisRSSParameters; // rax
  int v5; // [rsp+40h] [rbp-40h] BYREF
  __int128 v6; // [rsp+48h] [rbp-38h] BYREF
  __int128 v7; // [rsp+58h] [rbp-28h]
  __int64 v8; // [rsp+68h] [rbp-18h]
  int v9; // [rsp+70h] [rbp-10h]

  v5 = 0;
  v8 = 0LL;
  v9 = 0;
  v6 = 0LL;
  v7 = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x39u,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      a1);
  }
  MiniportHandle = a1->MiniportHandle;
  if ( a1->PacketFilters )
  {
    ndisMDoProtocolRequest(a1, a2, 0x1010Eu, &v5, 4u, 0);
  }
  if ( a1->NumAddresses && MiniportHandle->MediaType == NdisMedium802_3 )
  {
    ndisMDoProtocolRequest(a1, a2, 0x1010103u, 0LL, 0, 1u);
  }
  NdisRSSParameters = a1->NdisRSSParameters;
  if ( NdisRSSParameters )
  {
    LOBYTE(v6) = -119;
    *(_DWORD *)((char *)&v6 + 2) = 1048620;
    BYTE1(v6) = NdisRSSParameters->Header.Revision;
    LODWORD(v7) = 44;
    *((_QWORD *)&v7 + 1) = 0x2C0000002CLL;
    HIDWORD(v8) = 16;
    ndisMDoProtocolRequest(a1, a2, 0x10204u, &v6, 0x2Cu, 1u);
  }
  while ( a1->AoAcReferences )
  {
    NdisReleaseNicActive((__int64)a1, 8);
  }
  if ( MiniportHandle->CurrentDevicePowerState != PowerDeviceD0 || (MiniportHandle->PnPFlags & 0x110) != 0 )
  {
    ndisClearReceiveFiltersForProtocol(a1);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x3Au,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      a1);
  }
}
