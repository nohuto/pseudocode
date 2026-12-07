/*
 * XREFs of IPSecDetermineSaMatchOutbound
 * Callers:
 *     IPSecLookupSaOutboundFromPacketSecurityContext
 *     IPSecLookupTransportAndTunnelSaOutbound
 *     IPsecSaOnConnectionOffloaded
 * Callees:
 *     __security_check_cookie
 *     IPSecGetClassifyFlagsFromEndpoint
 *     IPSecGetIndexingIdInfoFromAleEndpt
 *     IPsecGetRemoteTokensFromFwdState
 *     IPSecLookupSaByIPAddresesAndFilter
 *     IPSecReleaseOwnerShipKeyModuleBlob
 *     memset
 *     WfpAleCopySecurityRealmIdFromEndpoint
 *     WfpNamedPoolFree
 *     WfpReportErrorIPSec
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
        __int64 *a11)
{
  unsigned __int8 v14; // r13
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  unsigned __int8 v19; // cf
  _OWORD *v20; // rax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  _OWORD v26[21]; // [rsp+30h] [rbp-D0h] BYREF

  memset(v26, 0, 0x148uLL);
  DWORD2(v26[11]) = a3;
  v14 = 1;
  *(_QWORD *)&v26[4] = a1;
  v15 = *(_OWORD *)(a2 + 16);
  v26[0] = *(_OWORD *)a2;
  v16 = *(_OWORD *)(a2 + 32);
  v26[1] = v15;
  v17 = *(_OWORD *)(a2 + 48);
  v26[2] = v16;
  v26[3] = v17;
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a4, a7, (__int64)v26);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    if ( a7 )
    {
      if ( a4 )
      {
        v19 = _bittest((const signed __int32 *)(a4 + 48), 0x14u);
        LODWORD(v26[11]) = *(_DWORD *)(a4 + 192);
        if ( !v19 && !a6 )
        {
          LODWORD(v26[9]) |= 1u;
        }
      }
      HIDWORD(v26[4]) = IPSecGetClassifyFlagsFromEndpoint(a4);
    }
    else
    {
      if ( a4 )
      {
        LODWORD(v26[11]) = *(_DWORD *)(a4 + 196);
      }
      if ( a5 )
      {
        IPsecGetRemoteTokensFromFwdState(a5, &v26[12], &v26[6]);
        v20 = &v26[12];
        if ( !LODWORD(v26[6]) )
        {
          v20 = (_OWORD *)*((_QWORD *)&v26[6] + 1);
        }
        LODWORD(v26[9]) |= 1u;
        *((_QWORD *)&v26[6] + 1) = v20;
      }
      if ( (*(_DWORD *)(a2 + 60) & 1) != 0 )
      {
        HIDWORD(v26[11]) |= 4u;
        v14 = 2;
      }
    }
    if ( !a4 || _bittest((const signed __int32 *)(a4 + 48), 0x14u) )
    {
      DWORD2(v26[4]) = 1;
    }
    if ( a8 )
    {
      v26[10] = *a8;
    }
    if ( !a4 || (IndexingIdInfoFromAleEndpt = WfpAleCopySecurityRealmIdFromEndpoint(a4, (__int64)&v26[15])) == 0 )
    {
      LODWORD(v26[16]) = a9;
      if ( a10 )
      {
        v21 = a10[1];
        *(_OWORD *)((char *)&v26[16] + 8) = *a10;
        v22 = a10[2];
        *(_OWORD *)((char *)&v26[17] + 8) = v21;
        v23 = a10[3];
        *(_OWORD *)((char *)&v26[18] + 8) = v22;
        *(_OWORD *)((char *)&v26[19] + 8) = v23;
      }
      IndexingIdInfoFromAleEndpt = IPSecLookupSaByIPAddresesAndFilter(v26, v14, a11);
    }
  }
  IPSecReleaseOwnerShipKeyModuleBlob((PVOID **)&v26[5] + 1);
  WfpNamedPoolFree('RSpI', (PVOID *)&v26[15] + 1);
  *((_QWORD *)&v26[15] + 1) = 0LL;
  LODWORD(v26[15]) = 0;
  if ( IndexingIdInfoFromAleEndpt )
  {
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecDetermineSaMatchOutbound", 666LL);
  }
  return IndexingIdInfoFromAleEndpt;
}
