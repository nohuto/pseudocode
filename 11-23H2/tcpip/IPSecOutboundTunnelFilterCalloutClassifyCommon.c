/*
 * XREFs of IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0261994
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C025FD80 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C025FEF0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyV4 @ 0x1C0261E60 (IPSecOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyV6 @ 0x1C0261F30 (IPSecOutboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x1C004E7A8 (WfpAleReferenceEndpoint.c)
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpErrorToNtStatus @ 0x1C00DF4C6 (WfpErrorToNtStatus.c)
 *     WPP_SF_sq @ 0x1C0167858 (WPP_SF_sq.c)
 *     IpSecSetSecurityContext @ 0x1C01A48B0 (IpSecSetSecurityContext.c)
 *     IPsecIsSiteToSiteTunnelPolicy @ 0x1C01A7B2C (IPsecIsSiteToSiteTunnelPolicy.c)
 *     IPSecFireDiagEvent @ 0x1C01A83FC (IPSecFireDiagEvent.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C01A87C8 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C01AA70C (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecSetInboundContextSiteToSiteTunnel @ 0x1C01AAB30 (IPSecSetInboundContextSiteToSiteTunnel.c)
 *     GetAddressAndPortsFromInFixedValues @ 0x1C01AB1E0 (GetAddressAndPortsFromInFixedValues.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C01AB4A8 (IpsecReportPacketDropToPktMon.c)
 *     IPSecCleanupInboundPacketState @ 0x1C0257288 (IPSecCleanupInboundPacketState.c)
 *     IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData @ 0x1C0257544 (IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData.c)
 *     IPSecDoesSendPacketNeedTunnelClassification @ 0x1C025F9F0 (IPSecDoesSendPacketNeedTunnelClassification.c)
 *     IPSecLogWfpIncomingValues @ 0x1C026117C (IPSecLogWfpIncomingValues.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C0262000 (IPSecOutboundTunnelFwdPathProcessing.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C02630FC (IPsecGetTunnelEndpointsFromProviderContext.c)
 *     IPsecIsFwdLayerId @ 0x1C0263288 (IPsecIsFwdLayerId.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x1C0263324 (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0263368 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C0269184 (IPSecCreateOutboundSessionContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C026934C (IPSecDestroyOutboundSessionContextEx.c)
 */

int *__fastcall IPSecOutboundTunnelFilterCalloutClassifyCommon(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        const char **a8,
        int *a9)
{
  char *v9; // rbx
  __int128 v14; // xmm6
  __int64 v15; // r12
  __int64 SecurityContext; // rax
  int v17; // esi
  __int64 v18; // rax
  __int64 TunnelEndpointsFromProviderContext; // rsi
  int *result; // rax
  int IsSiteToSiteTunnelPolicy; // eax
  __int64 v22; // rax
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  unsigned int IsFwdLayerId; // eax
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // r12
  __int64 AlePerConnectionInfoHeaderFromOutboundPrivateMetaData; // rax
  int v32; // esi
  __int64 v33; // r11
  PDEVICE_OBJECT v34; // rcx
  unsigned int v35; // eax
  int v36; // eax
  unsigned __int16 *v37; // rdx
  _BYTE *v38; // rcx
  __int64 v39; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+70h] [rbp-98h] BYREF
  int v41; // [rsp+78h] [rbp-90h] BYREF
  int v42; // [rsp+80h] [rbp-88h]
  int *v43; // [rsp+88h] [rbp-80h]
  PVOID Entry; // [rsp+90h] [rbp-78h] BYREF
  __int64 v45; // [rsp+98h] [rbp-70h]
  const char **v46; // [rsp+A0h] [rbp-68h]
  _OWORD v47[4]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v48; // [rsp+E8h] [rbp-20h] BYREF
  int v49; // [rsp+F8h] [rbp-10h]
  __int128 v50; // [rsp+100h] [rbp-8h] BYREF
  int v51; // [rsp+110h] [rbp+8h]

  v9 = 0LL;
  LODWORD(v39) = 0;
  v45 = a6;
  v40 = a7;
  v46 = a8;
  v43 = a9;
  v14 = 0LL;
  Entry = 0LL;
  v42 = 4098;
  memset(v47, 0, sizeof(v47));
  v15 = 0LL;
  if ( !IpSecGetSecurityContext(a3) || (*(_DWORD *)IpSecGetSecurityContext(a3) & 1) == 0 )
    goto LABEL_7;
  SecurityContext = IpSecGetSecurityContext(a3);
  v17 = *(_DWORD *)SecurityContext & 0x4000000;
  if ( (*(_DWORD *)SecurityContext & 8) != 0 )
  {
    v18 = *(_QWORD *)(SecurityContext + 560);
    if ( v18 )
      v15 = *(_QWORD *)(v18 + 336);
  }
  IPSecCleanupInboundPacketState(a3);
  if ( !v17 )
  {
LABEL_7:
    if ( a2 )
      v14 = *(_OWORD *)(a2 + 368);
  }
  if ( IPSecDoesSendPacketNeedTunnelClassification(a1, (_DWORD *)a2, a3, a4, v14) )
    goto LABEL_52;
  v42 = 4097;
  IPsecCopyInFixedValuesTo5Tuple((__int16 *)a1, (__int64)v47);
  if ( (_QWORD)v14 )
  {
    TunnelEndpointsFromProviderContext = IPSecSetupTunnelSendInjectionContext(0LL, *(_QWORD *)(a4 + 48), v47, a3, 0);
    if ( !TunnelEndpointsFromProviderContext )
    {
      *(_OWORD *)(IpSecGetSecurityContext(a3) + 424) = v14;
LABEL_13:
      result = v43;
      *v43 = 4098;
      return result;
    }
    goto LABEL_36;
  }
  v41 = 1;
  TunnelEndpointsFromProviderContext = IPSecCreateOutboundSessionContext(&Entry, 1LL);
  if ( TunnelEndpointsFromProviderContext )
  {
    v9 = (char *)Entry;
  }
  else
  {
    IsSiteToSiteTunnelPolicy = IPsecIsSiteToSiteTunnelPolicy(*(_QWORD *)(a4 + 56));
    v9 = (char *)Entry;
    if ( IsSiteToSiteTunnelPolicy )
    {
      IPSecSetInboundContextSiteToSiteTunnel(Entry);
      LODWORD(v22) = *(_DWORD *)(v22 + 108);
      *(_DWORD *)v9 |= 0x18000000u;
      v41 = v22;
      *((_QWORD *)v9 + 9) = *(_QWORD *)a4;
      if ( (*(_BYTE *)(a4 + 26) & 0x20) != 0 )
        *(_DWORD *)v9 |= 0x40000u;
      *((_QWORD *)v9 + 78) = v15;
    }
    v23 = v47[0];
    v24 = v47[1];
    *((_DWORD *)v9 + 152) = v41;
    *(_OWORD *)(v9 + 8) = v23;
    v25 = v47[2];
    *(_OWORD *)(v9 + 24) = v24;
    v26 = v47[3];
    *(_OWORD *)(v9 + 40) = v25;
    *(_OWORD *)(v9 + 56) = v26;
    *((_QWORD *)v9 + 65) = *(_QWORD *)(a4 + 48);
    IsFwdLayerId = IPsecIsFwdLayerId(*a1);
    TunnelEndpointsFromProviderContext = IPsecGetTunnelEndpointsFromProviderContext(
                                           *(_QWORD *)(a4 + 56),
                                           v28,
                                           IsFwdLayerId,
                                           v29);
    if ( !TunnelEndpointsFromProviderContext )
    {
      if ( (unsigned int)IPsecIsFwdLayerId(*a1) )
      {
        v30 = v40;
        TunnelEndpointsFromProviderContext = IPSecOutboundTunnelFwdPathProcessing(a1, a3, a4, v9, v45, v40, &v39);
        if ( TunnelEndpointsFromProviderContext )
          goto LABEL_37;
      }
      else
      {
        AlePerConnectionInfoHeaderFromOutboundPrivateMetaData = IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData(a2);
        v32 = **(_DWORD **)(*(_QWORD *)(a4 + 56) + 72LL);
        if ( AlePerConnectionInfoHeaderFromOutboundPrivateMetaData
          && WfpAleReferenceEndpoint(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData, 8) )
        {
          *((_QWORD *)v9 + 12) = v33;
        }
        if ( (v32 & 0x1000) != 0 && (unsigned int)IPsecTunnelIsInnerPktICMPv6(a1, 0LL) )
          goto LABEL_32;
        if ( (v32 & 0x800) == 0 )
        {
LABEL_33:
          TunnelEndpointsFromProviderContext = IpSecSetSecurityContext(a3, (__int64)v9);
          if ( !TunnelEndpointsFromProviderContext )
            goto LABEL_13;
          goto LABEL_36;
        }
        if ( (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v9, 0LL, 0LL) )
        {
LABEL_32:
          IPSecDestroyOutboundSessionContextEx(v9);
          result = v43;
          *v43 = 4098;
          *(_DWORD *)(a3 + 136) |= 0x8000000u;
          return result;
        }
        *(_DWORD *)v9 |= 0x20000u;
      }
      if ( (_DWORD)v39 )
        goto LABEL_32;
      goto LABEL_33;
    }
  }
LABEL_36:
  v30 = v40;
LABEL_37:
  v34 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x23u,
      (__int64)&WPP_82d8e56c0b7c342dc3cf14ed307a2555_Traceguids,
      *v46,
      a3);
  }
  IPSecLogWfpIncomingValues((__int64)v34, (__int64)a1);
  if ( v9 )
    IPSecDestroyOutboundSessionContextEx(v9);
  if ( byte_1C0222840 && (dword_1C021E6F8 & 2) != 0 )
  {
    LOWORD(v41) = 0;
    v51 = 0;
    v49 = 0;
    LOWORD(v39) = 0;
    LODWORD(v40) = 0;
    v50 = 0LL;
    v48 = 0LL;
    GetAddressAndPortsFromInFixedValues(a1, &v40, &v50, &v48, &v41, &v39);
    v35 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
    IpsecReportPacketDropToPktMon(a3, v35, v40, 0, 0, &v50, &v48, v41, v39, 0, -536838132);
  }
  if ( v30 && *(_DWORD *)(v30 + 88) )
  {
    v36 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
    v37 = 0LL;
    v38 = (_BYTE *)v30;
  }
  else
  {
    v36 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
    v38 = 0LL;
    v37 = a1;
  }
  IPSecFireDiagEvent(v38, v37, *(_QWORD *)a4, 0, 0, v36, a3);
  if ( a2 )
    *(_BYTE *)(a2 + 392) = 1;
LABEL_52:
  result = v43;
  *v43 = v42;
  return result;
}
