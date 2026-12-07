/*
 * XREFs of IpSecLookupApplicableOverheadToTcpConnection
 * Callers:
 *     TcpRecomputeMss
 *     TcpUpdatePathInfoTcb
 * Callees:
 *     IPSecAcquireReadLockHashTable
 *     IPsecCalculateSaOverHead
 *     IPSecDerefNsConnEntry
 *     IPSecDeRefSa
 *     IPSecDetermineSecureFilterMatch
 *     IPSecGetFilterFromNLTLInfo
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe
 *     IPSecLookupTransportAndTunnelSaOutbound
 *     IPSecRefOffloadParams
 *     IPSecReleaseWriteLockHashTable
 *     IPSecTraceFilter
 *     memset
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_Dd
 */

_DWORD *__fastcall IpSecLookupApplicableOverheadToTcpConnection(
        int a1,
        int a2,
        unsigned int **a3,
        _WORD *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // r14
  unsigned __int16 v12; // ax
  int v13; // r8d
  _DWORD *result; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  unsigned int *v19; // r12
  unsigned int v20; // edi
  __int64 v21; // rcx
  __int64 v22; // r15
  unsigned int v23; // eax
  __int64 v24; // [rsp+28h] [rbp-E0h]
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  PVOID v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h] BYREF
  volatile signed __int32 *v28; // [rsp+70h] [rbp-98h] BYREF
  volatile signed __int32 *v29; // [rsp+78h] [rbp-90h] BYREF
  __int64 v30; // [rsp+80h] [rbp-88h] BYREF
  __int64 v31; // [rsp+88h] [rbp-80h] BYREF
  _DWORD v32[16]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v33[112]; // [rsp+D8h] [rbp-30h] BYREF
  int v34; // [rsp+158h] [rbp+50h] BYREF
  _LOCK_STATE_EX v35; // [rsp+160h] [rbp+58h] BYREF
  char v36; // [rsp+163h] [rbp+5Bh]
  unsigned int **v37; // [rsp+168h] [rbp+60h]
  _WORD *v38; // [rsp+170h] [rbp+68h]

  v38 = a4;
  v37 = a3;
  v36 = HIBYTE(a2);
  v30 = 0LL;
  v27 = 0LL;
  memset(v32, 0, sizeof(v32));
  v28 = 0LL;
  v10 = 0LL;
  *(_WORD *)&v35.OldIrql = 0;
  v35.Flags = 0;
  v29 = 0LL;
  v11 = 0LL;
  memset(v33, 0, 0x40uLL);
  v12 = 16;
  v34 = 1;
  v26 = 0LL;
  LODWORD(v25) = 0;
  v31 = 0LL;
  if ( a1 )
  {
    v12 = 18;
  }
  if ( (unsigned int)KfdIsLayerEmpty(v12) || !gIPsecOnDemandPagableCodeHandle )
  {
    result = a7;
    *a7 = a6;
    return result;
  }
  IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a5, &v26, v13);
  if ( v26 )
  {
    IPSecDerefNsConnEntry(v16, &v26);
  }
  v17 = IPSecDetermineSecureFilterMatch(a1, v15, a3, a4, &v30, &v31, &v27, (__int64)v33, &v34);
  v19 = a7;
  v20 = a6;
  if ( !v17 )
  {
    if ( !WfpReportSysErrorAsNtStatus(v18, "IpSecLookupApplicableOverheadToTcpConnection", -1073741275) )
    {
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  v22 = v30;
  if ( v30 )
  {
    IPSecGetFilterFromNLTLInfo(a1, v37, v38, a5, v32, &v25);
  }
  IPSecAcquireReadLockHashTable(&v35);
  IPSecLookupTransportAndTunnelSaOutbound(
    a5,
    (__int64)v32,
    v25,
    v22,
    (__int64)v33,
    v34,
    v27,
    (__int64 *)&v28,
    (__int64 *)&v29);
  v11 = v28;
  if ( v28 )
  {
    IPSecRefOffloadParams(15LL, v28);
  }
  v10 = v29;
  if ( v29 )
  {
    IPSecRefOffloadParams(15LL, v29);
  }
  IPSecReleaseWriteLockHashTable(&v35);
  v23 = IPsecCalculateSaOverHead(a1, v22, v27, a5, v31, (__int64)v11, (__int64)v10);
  if ( v20 <= v23 )
  {
LABEL_11:
    *v19 = v20;
    goto LABEL_12;
  }
  *v19 = v20 - v23;
LABEL_12:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    LODWORD(v24) = *v19;
    WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_390cf63ee73d3bc07600c24123e5cb50_Traceguids, v20, v24);
  }
  result = IPSecTraceFilter(v32, 4u);
  if ( v11 )
  {
    result = (_DWORD *)IPSecDeRefSa(v21, &v28);
  }
  if ( v10 )
  {
    return (_DWORD *)IPSecDeRefSa(v21, &v29);
  }
  return result;
}
