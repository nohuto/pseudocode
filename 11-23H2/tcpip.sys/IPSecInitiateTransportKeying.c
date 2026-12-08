/*
 * XREFs of IPSecInitiateTransportKeying
 * Callers:
 *     IPSecInitiateKeyingWhenNoSaPresent
 * Callees:
 *     __security_check_cookie
 *     AleIpsecIsTcpPeerLivenessProbeNeeded
 *     IPSecAcquireWriteLockHashTable
 *     IPSecGetClassifyFlagsFromEndpoint
 *     IPSecGetFilterIdFromOutboundSessionSecurityCOntext
 *     IPSecGetFilterInReverseDirection
 *     IPsecGetIndexingFilterFromOutboundContext
 *     IPSecGetIndexingIdInfoFromAleEndpt
 *     IPSecInitiatorNegotiateSa
 *     IPSecIsOutboundContextConnectionFailureIndication
 *     IPSecRefOffloadParams
 *     IPSecReleaseOwnerShipKeyModuleBlob
 *     IPSecReleaseWriteLockHashTable
 *     memset
 *     WfpAleCopySecurityRealmIdFromEndpoint
 *     WfpNamedPoolFree
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecInitiateTransportKeying(__int64 a1, __int64 a2, const GUID *a3, volatile signed __int32 **a4)
{
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  int ClassifyFlagsFromEndpoint; // r9d
  _LOCK_STATE_EX v11[5]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v12[4]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v13[21]; // [rsp+80h] [rbp-80h] BYREF

  memset(v12, 0, sizeof(v12));
  *(_WORD *)&v11[0].OldIrql = 0;
  v11[0].Flags = 0;
  memset(v13, 0, 0x148uLL);
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a2, 1, (__int64)v13);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    IPsecGetIndexingFilterFromOutboundContext(a1, v12, (_DWORD *)&v13[11] + 2);
    IPSecGetFilterInReverseDirection((__int64)v12, (__int64)v13);
    IPSecGetFilterIdFromOutboundSessionSecurityCOntext(a1, &v13[4]);
    ClassifyFlagsFromEndpoint = IPSecGetClassifyFlagsFromEndpoint(a2);
    HIDWORD(v13[4]) = ClassifyFlagsFromEndpoint | 0x100000;
    if ( a2
      && (*(_DWORD *)(a2 + 40) != 6
       || (*(_DWORD *)(a2 + 48) & 0x10) != 0
       || (unsigned int)IPSecIsOutboundContextConnectionFailureIndication((_DWORD *)a1)
       && AleIpsecIsTcpPeerLivenessProbeNeeded((_DWORD *)a2, 1)) )
    {
      HIDWORD(v13[4]) = ClassifyFlagsFromEndpoint | 0x120000;
    }
    LODWORD(v13[16]) = 1;
    v13[10] = *(_OWORD *)(a1 + 424);
    if ( !a2 )
    {
      goto LABEL_11;
    }
    IndexingIdInfoFromAleEndpt = WfpAleCopySecurityRealmIdFromEndpoint(a2, (__int64)&v13[15]);
    if ( IndexingIdInfoFromAleEndpt )
    {
      goto LABEL_15;
    }
    if ( (*(_DWORD *)(a2 + 48) & 0x100000) != 0 )
    {
LABEL_11:
      DWORD2(v13[4]) = 1;
    }
    IPSecAcquireWriteLockHashTable(v11);
    IndexingIdInfoFromAleEndpt = IPSecInitiatorNegotiateSa(v13, 0, (_OWORD *)(a1 + 8), a3, a4);
    if ( !IndexingIdInfoFromAleEndpt )
    {
      IPSecRefOffloadParams(22LL, *a4);
    }
    IPSecReleaseWriteLockHashTable(v11);
  }
LABEL_15:
  IPSecReleaseOwnerShipKeyModuleBlob((PVOID **)&v13[5] + 1);
  WfpNamedPoolFree('RSpI', (PVOID *)&v13[15] + 1);
  *((_QWORD *)&v13[15] + 1) = 0LL;
  LODWORD(v13[15]) = 0;
  if ( IndexingIdInfoFromAleEndpt )
  {
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecInitiateTransportKeying", 4801LL);
  }
  return IndexingIdInfoFromAleEndpt;
}
