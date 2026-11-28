/*
 * XREFs of IPSecInitiateTransportKeying @ 0x1C01A27D0
 * Callers:
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C02595A4 (IPSecInitiateKeyingWhenNoSaPresent.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AD0D8 (WfpNamedPoolFree.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00B13E4 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x1C0171030 (AleIpsecIsTcpPeerLivenessProbeNeeded.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecRefOffloadParams @ 0x1C0257490 (IPSecRefOffloadParams.c)
 *     IPSecGetFilterInReverseDirection @ 0x1C025DAF4 (IPSecGetFilterInReverseDirection.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C0266CFC (IPSecAcquireWriteLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0266EB8 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecGetClassifyFlagsFromEndpoint @ 0x1C02674C8 (IPSecGetClassifyFlagsFromEndpoint.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C02674F0 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecGetFilterIdFromOutboundSessionSecurityCOntext @ 0x1C026945C (IPSecGetFilterIdFromOutboundSessionSecurityCOntext.c)
 *     IPSecIsOutboundContextConnectionFailureIndication @ 0x1C0269504 (IPSecIsOutboundContextConnectionFailureIndication.c)
 *     IPsecGetIndexingFilterFromOutboundContext @ 0x1C02695E0 (IPsecGetIndexingFilterFromOutboundContext.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C026AF18 (IPSecInitiatorNegotiateSa.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C026BC64 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecInitiateTransportKeying(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  unsigned int ClassifyFlagsFromEndpoint; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // r9d
  __int16 v14; // [rsp+30h] [rbp-D0h] BYREF
  char v15; // [rsp+32h] [rbp-CEh]
  _BYTE v16[64]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v17[21]; // [rsp+80h] [rbp-80h] BYREF

  memset(v16, 0, sizeof(v16));
  v14 = 0;
  v15 = 0;
  memset(v17, 0, 0x148uLL);
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a2);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    IPsecGetIndexingFilterFromOutboundContext(a1, v16, (char *)&v17[11] + 8);
    IPSecGetFilterInReverseDirection(v16, v17);
    IPSecGetFilterIdFromOutboundSessionSecurityCOntext(a1, &v17[4]);
    ClassifyFlagsFromEndpoint = IPSecGetClassifyFlagsFromEndpoint(a2);
    v12 = ClassifyFlagsFromEndpoint;
    HIDWORD(v17[4]) = ClassifyFlagsFromEndpoint | 0x100000;
    if ( a2
      && (*(_DWORD *)(a2 + 40) != 6
       || (*(_DWORD *)(a2 + 48) & 0x10) != 0
       || (unsigned int)IPSecIsOutboundContextConnectionFailureIndication(a1, v10, v11, ClassifyFlagsFromEndpoint)
       && AleIpsecIsTcpPeerLivenessProbeNeeded((_DWORD *)a2, 1)) )
    {
      HIDWORD(v17[4]) = v12 | 0x120000;
    }
    LODWORD(v17[16]) = 1;
    v17[10] = *(_OWORD *)(a1 + 424);
    if ( !a2 )
      goto LABEL_11;
    IndexingIdInfoFromAleEndpt = WfpAleCopySecurityRealmIdFromEndpoint(a2, (__int64)&v17[15]);
    if ( IndexingIdInfoFromAleEndpt )
      goto LABEL_15;
    if ( (*(_DWORD *)(a2 + 48) & 0x100000) != 0 )
LABEL_11:
      DWORD2(v17[4]) = 1;
    IPSecAcquireWriteLockHashTable(&v14);
    IndexingIdInfoFromAleEndpt = IPSecInitiatorNegotiateSa((unsigned int)v17, 0, (int)a1 + 8, a3, (__int64)a4);
    if ( !IndexingIdInfoFromAleEndpt )
      IPSecRefOffloadParams(22LL, *a4);
    IPSecReleaseWriteLockHashTable(&v14);
  }
LABEL_15:
  IPSecReleaseOwnerShipKeyModuleBlob((char *)&v17[5] + 8);
  WfpNamedPoolFree(0x52537049u, (PVOID *)&v17[15] + 1);
  *((_QWORD *)&v17[15] + 1) = 0LL;
  LODWORD(v17[15]) = 0;
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecInitiateTransportKeying", 4801LL);
  return IndexingIdInfoFromAleEndpt;
}
