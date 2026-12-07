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
  unsigned int ClassifyFlagsFromEndpoint; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // r9d
  _LOCK_STATE_EX v14[5]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v15[4]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v16[21]; // [rsp+80h] [rbp-80h] BYREF

  memset(v15, 0, sizeof(v15));
  *(_WORD *)&v14[0].OldIrql = 0;
  v14[0].Flags = 0;
  memset(v16, 0, 0x148uLL);
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a2, 1, (__int64)v16);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    IPsecGetIndexingFilterFromOutboundContext(a1, v15, (_DWORD *)&v16[11] + 2);
    IPSecGetFilterInReverseDirection((__int64)v15, (__int64)v16);
    IPSecGetFilterIdFromOutboundSessionSecurityCOntext(a1, &v16[4]);
    ClassifyFlagsFromEndpoint = IPSecGetClassifyFlagsFromEndpoint(a2);
    v12 = ClassifyFlagsFromEndpoint;
    HIDWORD(v16[4]) = ClassifyFlagsFromEndpoint | 0x100000;
    if ( a2
      && (*(_DWORD *)(a2 + 40) != 6
       || (*(_DWORD *)(a2 + 48) & 0x10) != 0
       || (unsigned int)IPSecIsOutboundContextConnectionFailureIndication(
                          (_DWORD *)a1,
                          v10,
                          v11,
                          ClassifyFlagsFromEndpoint)
       && AleIpsecIsTcpPeerLivenessProbeNeeded((_DWORD *)a2, 1)) )
    {
      HIDWORD(v16[4]) = v12 | 0x120000;
    }
    LODWORD(v16[16]) = 1;
    v16[10] = *(_OWORD *)(a1 + 424);
    if ( !a2 )
    {
      goto LABEL_11;
    }
    IndexingIdInfoFromAleEndpt = WfpAleCopySecurityRealmIdFromEndpoint(a2, (__int64)&v16[15]);
    if ( IndexingIdInfoFromAleEndpt )
    {
      goto LABEL_15;
    }
    if ( (*(_DWORD *)(a2 + 48) & 0x100000) != 0 )
    {
LABEL_11:
      DWORD2(v16[4]) = 1;
    }
    IPSecAcquireWriteLockHashTable(v14);
    IndexingIdInfoFromAleEndpt = IPSecInitiatorNegotiateSa(v16, 0, (_OWORD *)(a1 + 8), a3, a4);
    if ( !IndexingIdInfoFromAleEndpt )
    {
      IPSecRefOffloadParams(22LL, *a4);
    }
    IPSecReleaseWriteLockHashTable(v14);
  }
LABEL_15:
  IPSecReleaseOwnerShipKeyModuleBlob((PVOID **)&v16[5] + 1);
  WfpNamedPoolFree('RSpI', (PVOID *)&v16[15] + 1);
  *((_QWORD *)&v16[15] + 1) = 0LL;
  LODWORD(v16[15]) = 0;
  if ( IndexingIdInfoFromAleEndpt )
  {
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecInitiateTransportKeying", 4801LL);
  }
  return IndexingIdInfoFromAleEndpt;
}
