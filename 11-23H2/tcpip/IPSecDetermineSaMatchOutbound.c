/*
 * XREFs of IPSecDetermineSaMatchOutbound @ 0x1C01A96F0
 * Callers:
 *     IPsecSaOnConnectionOffloaded @ 0x1C01A23EC (IPsecSaOnConnectionOffloaded.c)
 *     IPSecLookupTransportAndTunnelSaOutbound @ 0x1C0257FB8 (IPSecLookupTransportAndTunnelSaOutbound.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0259828 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AD0D8 (WfpNamedPoolFree.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00B13E4 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecGetClassifyFlagsFromEndpoint @ 0x1C02674C8 (IPSecGetClassifyFlagsFromEndpoint.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C02674F0 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C0267758 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C026A340 (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C026BC64 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecDetermineSaMatchOutbound(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        _OWORD *a8,
        int a9,
        _OWORD *a10,
        __int64 a11)
{
  char v14; // r13
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  unsigned __int8 v19; // cf
  __int64 v20; // rdx
  _OWORD *v21; // rax
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  _OWORD v27[21]; // [rsp+30h] [rbp-D0h] BYREF

  memset(v27, 0, 0x148uLL);
  DWORD2(v27[11]) = a3;
  v14 = 1;
  *(_QWORD *)&v27[4] = a1;
  v15 = *(_OWORD *)(a2 + 16);
  v27[0] = *(_OWORD *)a2;
  v16 = *(_OWORD *)(a2 + 32);
  v27[1] = v15;
  v17 = *(_OWORD *)(a2 + 48);
  v27[2] = v16;
  v27[3] = v17;
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a4);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    if ( a7 )
    {
      if ( a4 )
      {
        v19 = _bittest((const signed __int32 *)(a4 + 48), 0x14u);
        LODWORD(v27[11]) = *(_DWORD *)(a4 + 192);
        if ( !v19 && !a6 )
          LODWORD(v27[9]) |= 1u;
      }
      HIDWORD(v27[4]) = IPSecGetClassifyFlagsFromEndpoint(a4);
    }
    else
    {
      if ( a4 )
        LODWORD(v27[11]) = *(_DWORD *)(a4 + 196);
      if ( a5 )
      {
        IPsecGetRemoteTokensFromFwdState(a5, &v27[12], &v27[6]);
        v21 = &v27[12];
        if ( !LODWORD(v27[6]) )
          v21 = (_OWORD *)*((_QWORD *)&v27[6] + 1);
        LODWORD(v27[9]) |= 1u;
        *((_QWORD *)&v27[6] + 1) = v21;
      }
      v20 = a2;
      if ( (*(_DWORD *)(a2 + 60) & 1) != 0 )
      {
        HIDWORD(v27[11]) |= 4u;
        v14 = 2;
      }
    }
    if ( !a4 || _bittest((const signed __int32 *)(a4 + 48), 0x14u) )
      DWORD2(v27[4]) = 1;
    if ( a8 )
      v27[10] = *a8;
    if ( !a4 || (IndexingIdInfoFromAleEndpt = WfpAleCopySecurityRealmIdFromEndpoint(a4, (__int64)&v27[15])) == 0 )
    {
      LODWORD(v27[16]) = a9;
      if ( a10 )
      {
        v22 = a10[1];
        *(_OWORD *)((char *)&v27[16] + 8) = *a10;
        v23 = a10[2];
        *(_OWORD *)((char *)&v27[17] + 8) = v22;
        v24 = a10[3];
        *(_OWORD *)((char *)&v27[18] + 8) = v23;
        *(_OWORD *)((char *)&v27[19] + 8) = v24;
      }
      LOBYTE(v20) = v14;
      IndexingIdInfoFromAleEndpt = IPSecLookupSaByIPAddresesAndFilter(v27, v20, a11);
    }
  }
  IPSecReleaseOwnerShipKeyModuleBlob((char *)&v27[5] + 8);
  WfpNamedPoolFree(0x52537049u, (PVOID *)&v27[15] + 1);
  *((_QWORD *)&v27[15] + 1) = 0LL;
  LODWORD(v27[15]) = 0;
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecDetermineSaMatchOutbound", 666LL);
  return IndexingIdInfoFromAleEndpt;
}
