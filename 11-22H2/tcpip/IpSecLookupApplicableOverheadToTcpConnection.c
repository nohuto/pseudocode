/*
 * XREFs of IpSecLookupApplicableOverheadToTcpConnection @ 0x1C00319D8
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C0030CA0 (TcpUpdatePathInfoTcb.c)
 *     TcpRecomputeMss @ 0x1C00BD2FC (TcpRecomputeMss.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C00B6E08 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WPP_SF_dd @ 0x1C013DC38 (WPP_SF_dd.c)
 *     IPSecDeRefSa @ 0x1C02563CA (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0256490 (IPSecRefOffloadParams.c)
 *     IPSecTraceFilter @ 0x1C02564A6 (IPSecTraceFilter.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C0256ED0 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecLookupTransportAndTunnelSaOutbound @ 0x1C0256FB8 (IPSecLookupTransportAndTunnelSaOutbound.c)
 *     IPsecCalculateSaOverHead @ 0x1C02570A8 (IPsecCalculateSaOverHead.c)
 *     IPSecDetermineSecureFilterMatch @ 0x1C025B334 (IPSecDetermineSecureFilterMatch.c)
 *     IPSecDerefNsConnEntry @ 0x1C0263828 (IPSecDerefNsConnEntry.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0265CAC (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0265E88 (IPSecReleaseWriteLockHashTable.c)
 */

unsigned int *__fastcall IpSecLookupApplicableOverheadToTcpConnection(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  int v7; // r15d
  int v9; // edi
  __int64 v10; // rbx
  __int64 v11; // r14
  unsigned __int16 v12; // ax
  unsigned int *result; // rax
  int v14; // edx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  unsigned int *v18; // r12
  unsigned int v19; // edi
  __int64 v20; // rcx
  int v21; // r15d
  unsigned int v22; // eax
  __int64 v23; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-98h] BYREF
  __int64 v27; // [rsp+78h] [rbp-90h] BYREF
  __int64 v28; // [rsp+80h] [rbp-88h] BYREF
  __int64 v29; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v30[64]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v31[112]; // [rsp+D8h] [rbp-30h] BYREF
  int v32; // [rsp+158h] [rbp+50h] BYREF
  __int16 v33; // [rsp+160h] [rbp+58h] BYREF
  char v34; // [rsp+162h] [rbp+5Ah]
  char v35; // [rsp+163h] [rbp+5Bh]
  __int64 v36; // [rsp+168h] [rbp+60h]
  __int64 v37; // [rsp+170h] [rbp+68h]

  v37 = a4;
  v36 = a3;
  v35 = HIBYTE(a2);
  v7 = a3;
  v28 = 0LL;
  v25 = 0LL;
  v9 = a4;
  memset(v30, 0, sizeof(v30));
  v26 = 0LL;
  v10 = 0LL;
  v33 = 0;
  v34 = 0;
  v27 = 0LL;
  v11 = 0LL;
  memset(v31, 0, 0x40uLL);
  v12 = 16;
  v32 = 1;
  v24 = 0LL;
  LODWORD(v23) = 0;
  v29 = 0LL;
  if ( a1 )
    v12 = 18;
  if ( (unsigned int)KfdIsLayerEmpty(v12) || !gIPsecOnDemandPagableCodeHandle )
  {
    result = a7;
    *a7 = a6;
    return result;
  }
  IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a5, &v24);
  if ( v24 )
    IPSecDerefNsConnEntry(v15, &v24);
  v16 = IPSecDetermineSecureFilterMatch(
          a1,
          v14,
          v7,
          v9,
          (__int64)&v28,
          (__int64)&v29,
          (__int64)&v25,
          (__int64)v31,
          (__int64)&v32);
  v18 = a7;
  v19 = a6;
  if ( !v16 )
  {
    if ( !WfpReportSysErrorAsNtStatus(v17, "IpSecLookupApplicableOverheadToTcpConnection", 3221226021LL) )
      goto LABEL_12;
    goto LABEL_11;
  }
  v21 = v28;
  if ( v28 )
    IPSecGetFilterFromNLTLInfo(a1, v36, v37, a5, (__int64)v30, (__int64)&v23);
  IPSecAcquireReadLockHashTable(&v33);
  IPSecLookupTransportAndTunnelSaOutbound(
    a5,
    (unsigned int)v30,
    v23,
    v21,
    (__int64)v31,
    v32,
    v25,
    (__int64)&v26,
    (__int64)&v27);
  v11 = v26;
  if ( v26 )
    IPSecRefOffloadParams(15LL, v26);
  v10 = v27;
  if ( v27 )
    IPSecRefOffloadParams(15LL, v27);
  IPSecReleaseWriteLockHashTable(&v33);
  v22 = IPsecCalculateSaOverHead(a1, v21, v25, a5, v29, v11, v10);
  if ( v19 <= v22 )
  {
LABEL_11:
    *v18 = v19;
    goto LABEL_12;
  }
  *v18 = v19 - v22;
LABEL_12:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_390cf63ee73d3bc07600c24123e5cb50_Traceguids, v19, *v18);
  }
  result = (unsigned int *)IPSecTraceFilter(v30, 4LL);
  if ( v11 )
    result = (unsigned int *)IPSecDeRefSa(v20, &v26);
  if ( v10 )
    return (unsigned int *)IPSecDeRefSa(v20, &v27);
  return result;
}
