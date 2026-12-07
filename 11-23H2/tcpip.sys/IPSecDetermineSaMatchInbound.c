/*
 * XREFs of IPSecDetermineSaMatchInbound
 * Callers:
 *     IpSecIsIcmpNeeded
 *     IPSecProcessClearTextOnInboundTransportFilter
 * Callees:
 *     __security_check_cookie
 *     IPSecGetClassifyFlagsFromEndpoint
 *     IPSecGetIndexingIdInfoFromAleEndpt
 *     IPSecLookupSaByIPAddresesAndFilter
 *     IPSecReleaseOwnerShipKeyModuleBlob
 *     memset
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecDetermineSaMatchInbound(__int64 a1, __int128 *a2, KSPIN_LOCK *a3, __int64 *a4)
{
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  int ClassifyFlagsFromEndpoint; // eax
  _OWORD v15[21]; // [rsp+20h] [rbp-188h] BYREF

  memset(v15, 0, 0x148uLL);
  v8 = *a2;
  v9 = a2[1];
  *(_QWORD *)&v15[4] = a1;
  v15[0] = v8;
  v10 = a2[2];
  v15[1] = v9;
  v11 = a2[3];
  v15[2] = v10;
  v15[3] = v11;
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt(a3, 1, (__int64)v15);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    ClassifyFlagsFromEndpoint = IPSecGetClassifyFlagsFromEndpoint((__int64)a3);
    LODWORD(v15[16]) = 1;
    HIDWORD(v15[4]) = ClassifyFlagsFromEndpoint | 0x10000000;
    IndexingIdInfoFromAleEndpt = IPSecLookupSaByIPAddresesAndFilter(v15, 0, a4);
  }
  IPSecReleaseOwnerShipKeyModuleBlob((PVOID **)&v15[5] + 1);
  if ( IndexingIdInfoFromAleEndpt )
  {
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecDetermineSaMatchInbound", 703LL);
  }
  return IndexingIdInfoFromAleEndpt;
}
