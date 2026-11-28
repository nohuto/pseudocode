/*
 * XREFs of IPSecInitiateTunnelKeying @ 0x1C01A29A8
 * Callers:
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C02595A4 (IPSecInitiateKeyingWhenNoSaPresent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple @ 0x1C01A3854 (IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple.c)
 *     IPSecRefOffloadParams @ 0x1C0257490 (IPSecRefOffloadParams.c)
 *     IPSecGetFilterInReverseDirection @ 0x1C025DAF4 (IPSecGetFilterInReverseDirection.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C0266CFC (IPSecAcquireWriteLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0266EB8 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C02674F0 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecGetTunnelFilterFromOutboundSessionSecurityContext @ 0x1C0269484 (IPSecGetTunnelFilterFromOutboundSessionSecurityContext.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C02694A0 (IPSecGetTunnelFilterIdFromOutboundContext.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x1C02694F4 (IPSecIsInboundContextTrafficSelectorEnabled.c)
 *     IPSecIsOutboundContextFwdPath @ 0x1C0269514 (IPSecIsOutboundContextFwdPath.c)
 *     IPSecIsOutboundContextSiteToSiteTunnel @ 0x1C0269544 (IPSecIsOutboundContextSiteToSiteTunnel.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C026A340 (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C026AF18 (IPSecInitiatorNegotiateSa.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C026BC64 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecInitiateTunnelKeying(__int64 a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  int v9; // r14d
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  __int64 v11; // rcx
  _OWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int16 v16; // [rsp+30h] [rbp-D0h] BYREF
  char v17; // [rsp+32h] [rbp-CEh]
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v19[16]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v20[21]; // [rsp+50h] [rbp-B0h] BYREF

  v18 = 0LL;
  v16 = 0;
  v17 = 0;
  memset(v20, 0, 0x148uLL);
  v9 = 1;
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a3);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    v11 = *(_QWORD *)(a1 + 600);
    if ( v11 )
    {
      IPsecGetRemoteTokensFromFwdState(v11, &v20[12], &v20[6]);
      v12 = &v20[12];
      if ( !LODWORD(v20[6]) )
        v12 = (_OWORD *)*((_QWORD *)&v20[6] + 1);
      *((_QWORD *)&v20[6] + 1) = v12;
    }
    IPSecGetTunnelFilterFromOutboundSessionSecurityContext(a1, &v18, v19);
    IPSecGetFilterInReverseDirection(v18, v20);
    IPSecGetTunnelFilterIdFromOutboundContext(a1, &v20[4]);
    v20[10] = *(_OWORD *)(a1 + 424);
    if ( (unsigned int)IPSecIsOutboundContextSiteToSiteTunnel() )
    {
      LODWORD(v20[5]) |= 0x80u;
      v9 = *(_DWORD *)(a1 + 608);
    }
    LODWORD(v20[16]) = v9;
    if ( !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v13)
      || !a2
      || (IndexingIdInfoFromAleEndpt = IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple(v14, a2, (char *)&v20[10] + 8)) == 0 )
    {
      if ( !a3 || (*(_DWORD *)(a3 + 48) & 0x100000) != 0 )
        DWORD2(v20[4]) = 1;
      if ( (unsigned int)IPSecIsOutboundContextFwdPath(a1) )
        LODWORD(v20[5]) |= 1u;
      IPSecAcquireWriteLockHashTable(&v16);
      IndexingIdInfoFromAleEndpt = IPSecInitiatorNegotiateSa((unsigned int)v20, 0, (int)a1 + 8, a4, (__int64)a5);
      if ( !IndexingIdInfoFromAleEndpt )
        IPSecRefOffloadParams(22LL, *a5);
      IPSecReleaseWriteLockHashTable(&v16);
    }
  }
  IPSecReleaseOwnerShipKeyModuleBlob((char *)&v20[5] + 8);
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecInitiateTunnelKeying", 5006LL);
  return IndexingIdInfoFromAleEndpt;
}
