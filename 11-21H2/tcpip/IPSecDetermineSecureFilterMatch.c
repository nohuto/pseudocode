/*
 * XREFs of IPSecDetermineSecureFilterMatch @ 0x1C0250CB8
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C004FF68 (IpSecLookupApplicableOverheadToTcpConnection.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IPSecGetPkt5TupleFromNLTLInfo @ 0x1C019449C (IPSecGetPkt5TupleFromNLTLInfo.c)
 *     IPSecGetFilterEnumHandle @ 0x1C0197A88 (IPSecGetFilterEnumHandle.c)
 *     IPsecIsFilterLoopback @ 0x1C019814C (IPsecIsFilterLoopback.c)
 *     IPsecIsSiteToSiteTunnelPolicy @ 0x1C01999CC (IPsecIsSiteToSiteTunnelPolicy.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C0257B4C (IPsecGetTunnelEndpointsFromProviderContext.c)
 */

__int64 __fastcall IPSecDetermineSecureFilterMatch(
        int a1,
        int a2,
        unsigned int **a3,
        unsigned __int16 *a4,
        _QWORD *a5,
        __int64 a6,
        _QWORD *a7,
        __int64 a8,
        _DWORD *a9)
{
  unsigned int v12; // r15d
  int v13; // r12d
  int v14; // ebx
  __int64 v15; // rdx
  int v16; // r13d
  int v17; // eax
  _QWORD *v18; // rsi
  _QWORD *v19; // rdi
  int v20; // r14d
  int NextFilter; // eax
  __int64 v22; // rcx
  __int64 v23; // r11
  int v24; // ecx
  __int64 v25; // r10
  unsigned int v26; // eax
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v33; // [rsp+30h] [rbp-59h] BYREF
  __int64 v34; // [rsp+38h] [rbp-51h] BYREF
  __int64 v35; // [rsp+40h] [rbp-49h] BYREF
  int v36[28]; // [rsp+50h] [rbp-39h] BYREF
  int v37; // [rsp+D0h] [rbp+47h] BYREF
  int v38; // [rsp+D8h] [rbp+4Fh]

  v38 = a2;
  v33 = 0LL;
  v37 = 0;
  v35 = 0LL;
  v34 = 0LL;
  v12 = 0;
  v13 = -1;
  v14 = 0;
  memset(v36, 0, 0x40uLL);
  *a9 = 1;
  if ( a1 )
  {
    v16 = gIPSecOutboundTransportV6CalloutId;
    v17 = gIPSecOutboundTunnelV6CalloutId;
  }
  else
  {
    v16 = gIPSecOutboundTransportV4CalloutId;
    v17 = gIPSecOutboundTunnelV4CalloutId;
  }
  v38 = v17;
  if ( IPSecGetFilterEnumHandle(a1, v15, (__int64)a3, a4, (__int64)&v37, (__int64)&v33) )
    goto LABEL_34;
  IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v36);
  if ( v33 )
  {
    v18 = a7;
    v19 = a5;
    do
    {
      v20 = v13;
      NextFilter = KfdGetNextFilter(&v33, &v34, &v35);
      if ( NextFilter == -2147483622 )
      {
        v33 = 0LL;
LABEL_33:
        WfpReportSysErrorAsNtStatus(v22, (int)"KfdGetNextFilter", NextFilter);
LABEL_34:
        if ( v33 )
          KfdFreeEnumHandle();
        return v12;
      }
      if ( NextFilter )
        goto LABEL_33;
      v23 = v35;
      v24 = *(_DWORD *)(v35 + 60);
      if ( v13 == v24 )
      {
        if ( v14 )
        {
          KfdDerefFilterContext(v35);
          continue;
        }
      }
      else
      {
        v13 = *(_DWORD *)(v35 + 60);
      }
      v25 = v34;
      v26 = 0;
      if ( v20 == v24 )
        v26 = v14;
      v14 = v26;
      v27 = v26;
      if ( (*(_DWORD *)(v34 + 40) & 0x4000) != 0 )
      {
        v28 = *(_DWORD *)(v34 + 44);
        if ( v28 != v16 || *v19 )
        {
          if ( v28 == v38 && !*v18 )
          {
            v29 = a8;
            v30 = *(_QWORD *)(v34 + 56);
            *v18 = *(_QWORD *)(v34 + 48);
            if ( IPsecGetTunnelEndpointsFromProviderContext(v30, v36, 0LL, v29) )
              goto LABEL_34;
            if ( (unsigned int)IPsecIsSiteToSiteTunnelPolicy(*(_QWORD *)(v34 + 56)) )
            {
              v27 = *(unsigned int *)(*(_QWORD *)(v31 + 72) + 108LL);
              *a9 = v27;
            }
            v23 = v35;
            v12 = 1;
            v14 = 1;
          }
        }
        else
        {
          v27 = a6;
          v12 = 1;
          *v19 = *(_QWORD *)v34;
          v14 = 1;
          *(_QWORD *)v27 = *(_QWORD *)(v25 + 48);
        }
      }
      if ( (*(_DWORD *)(v25 + 40) & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v27, v25) )
        v14 = 1;
      KfdDerefFilterContext(v23);
      if ( *v19 && *v18 )
        goto LABEL_34;
    }
    while ( v33 );
  }
  return v12;
}
