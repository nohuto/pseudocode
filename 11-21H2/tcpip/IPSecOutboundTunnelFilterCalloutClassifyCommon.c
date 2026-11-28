/*
 * XREFs of IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0256464
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C0254830 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C02549A0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyV4 @ 0x1C0256900 (IPSecOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyV6 @ 0x1C02569D0 (IPSecOutboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x1C0087CD8 (WfpAleReferenceEndpoint.c)
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_sq @ 0x1C01580C8 (WPP_SF_sq.c)
 *     WfpErrorToNtStatus @ 0x1C016EC0C (WfpErrorToNtStatus.c)
 *     IpSecSetSecurityContext @ 0x1C0196950 (IpSecSetSecurityContext.c)
 *     IPsecIsSiteToSiteTunnelPolicy @ 0x1C01999CC (IPsecIsSiteToSiteTunnelPolicy.c)
 *     IPSecFireDiagEvent @ 0x1C019A2B8 (IPSecFireDiagEvent.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C019A684 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C019C1EC (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecSetInboundContextSiteToSiteTunnel @ 0x1C019C604 (IPSecSetInboundContextSiteToSiteTunnel.c)
 *     GetAddressAndPortsFromInFixedValues @ 0x1C019CCC4 (GetAddressAndPortsFromInFixedValues.c)
 *     IpsecReportPacketDropToPktMon @ 0x1C019CFA4 (IpsecReportPacketDropToPktMon.c)
 *     IPSecCleanupInboundPacketState @ 0x1C024CDCC (IPSecCleanupInboundPacketState.c)
 *     IPSecDoesSendPacketNeedTunnelClassification @ 0x1C0254494 (IPSecDoesSendPacketNeedTunnelClassification.c)
 *     IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData @ 0x1C0254B08 (IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData.c)
 *     IPSecLogWfpIncomingValues @ 0x1C0255C50 (IPSecLogWfpIncomingValues.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C0256AA0 (IPSecOutboundTunnelFwdPathProcessing.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C0257B4C (IPsecGetTunnelEndpointsFromProviderContext.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x1C0257D34 (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0257D70 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C025DED0 (IPSecCreateOutboundSessionContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C025E0C4 (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPSecOutboundTunnelFilterCalloutClassifyCommon(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        const char **a8,
        _DWORD *a9)
{
  PSLIST_ENTRY v9; // rbx
  __int128 v14; // xmm6
  __int64 TunnelEndpointsFromProviderContext; // rsi
  __int64 result; // rax
  int IsSiteToSiteTunnelPolicy; // eax
  __int64 v18; // rax
  _SLIST_ENTRY v19; // xmm0
  _SLIST_ENTRY v20; // xmm1
  _SLIST_ENTRY v21; // xmm0
  _SLIST_ENTRY v22; // xmm1
  __int64 AlePerConnectionInfoHeaderFromOutboundPrivateMetaData; // rax
  int v24; // r8d
  int v25; // esi
  _SLIST_ENTRY *v26; // r11
  PDEVICE_OBJECT v27; // rcx
  unsigned int v28; // eax
  int v29; // eax
  __int16 *v30; // rdx
  _BYTE *v31; // r10
  _BYTE *v32; // rcx
  int v33; // [rsp+68h] [rbp-A0h] BYREF
  int v34; // [rsp+6Ch] [rbp-9Ch] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+70h] [rbp-98h] BYREF
  __int64 v36; // [rsp+78h] [rbp-90h]
  __int64 v37; // [rsp+80h] [rbp-88h]
  __int64 v38; // [rsp+88h] [rbp-80h]
  const char **v39; // [rsp+90h] [rbp-78h]
  _OWORD v40[4]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v41; // [rsp+D8h] [rbp-30h] BYREF
  int v42; // [rsp+E8h] [rbp-20h]
  __int128 v43; // [rsp+F0h] [rbp-18h] BYREF
  int v44; // [rsp+100h] [rbp-8h]

  v9 = 0LL;
  v33 = 0;
  v38 = a6;
  v37 = a7;
  v39 = a8;
  ListEntry = 0LL;
  v14 = 0LL;
  LODWORD(v36) = 4098;
  memset(v40, 0, sizeof(v40));
  if ( IpSecGetSecurityContext(a3) && (*(_DWORD *)IpSecGetSecurityContext(a3) & 1) != 0 )
    IPSecCleanupInboundPacketState(a3);
  if ( a2 )
    v14 = *(_OWORD *)(a2 + 368);
  if ( IPSecDoesSendPacketNeedTunnelClassification(a1, (_DWORD *)a2, a3, a4, v14) )
    goto LABEL_47;
  LODWORD(v36) = 4097;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v40);
  if ( (_QWORD)v14 )
  {
    TunnelEndpointsFromProviderContext = IPSecSetupTunnelSendInjectionContext(0LL, *(_QWORD *)(a4 + 48), v40, a3, 0);
    if ( !TunnelEndpointsFromProviderContext )
    {
      result = IpSecGetSecurityContext(a3);
      *(_OWORD *)(result + 424) = v14;
LABEL_10:
      *a9 = 4098;
      return result;
    }
    goto LABEL_32;
  }
  v34 = 1;
  TunnelEndpointsFromProviderContext = IPSecCreateOutboundSessionContext(&ListEntry, 1LL);
  if ( TunnelEndpointsFromProviderContext )
  {
    v9 = ListEntry;
  }
  else
  {
    IsSiteToSiteTunnelPolicy = IPsecIsSiteToSiteTunnelPolicy(*(_QWORD *)(a4 + 56));
    v9 = ListEntry;
    if ( IsSiteToSiteTunnelPolicy )
    {
      IPSecSetInboundContextSiteToSiteTunnel(ListEntry);
      LODWORD(v18) = *(_DWORD *)(v18 + 108);
      LODWORD(v9->Next) |= 0x18000000u;
      v34 = v18;
      *((_QWORD *)&v9[4].Next + 1) = *(_QWORD *)a4;
      if ( (*(_BYTE *)(a4 + 26) & 0x20) != 0 )
        LODWORD(v9->Next) |= 0x40000u;
    }
    v19 = (_SLIST_ENTRY)v40[0];
    v20 = (_SLIST_ENTRY)v40[1];
    LODWORD(v9[38].Next) = v34;
    *(PSLIST_ENTRY)((char *)v9 + 8) = v19;
    v21 = (_SLIST_ENTRY)v40[2];
    *(PSLIST_ENTRY)((char *)v9 + 24) = v20;
    v22 = (_SLIST_ENTRY)v40[3];
    *(PSLIST_ENTRY)((char *)v9 + 40) = v21;
    *(PSLIST_ENTRY)((char *)v9 + 56) = v22;
    *((_QWORD *)&v9[32].Next + 1) = *(_QWORD *)(a4 + 48);
    TunnelEndpointsFromProviderContext = IPsecGetTunnelEndpointsFromProviderContext(
                                           *(_QWORD *)(a4 + 56),
                                           &v9->Next + 1,
                                           ((*a1 - 8) & 0xFFFD) == 0,
                                           &v9[33]);
    if ( !TunnelEndpointsFromProviderContext )
    {
      if ( ((*a1 - 8) & 0xFFFD) != 0 )
      {
        AlePerConnectionInfoHeaderFromOutboundPrivateMetaData = IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData(a2);
        v25 = **(_DWORD **)(*(_QWORD *)(a4 + 56) + 72LL);
        if ( AlePerConnectionInfoHeaderFromOutboundPrivateMetaData
          && WfpAleReferenceEndpoint(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData, v24) )
        {
          v9[6].Next = v26;
        }
        if ( (v25 & 0x1000) != 0 && (unsigned int)IPsecTunnelIsInnerPktICMPv6(a1, 0LL) )
          goto LABEL_28;
        if ( (v25 & 0x800) == 0 )
        {
LABEL_29:
          result = IpSecSetSecurityContext(a3, (__int64)v9);
          LODWORD(TunnelEndpointsFromProviderContext) = result;
          if ( !result )
            goto LABEL_10;
          goto LABEL_32;
        }
        if ( (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v9, 0LL, 0LL) )
        {
LABEL_28:
          result = IPSecDestroyOutboundSessionContextEx(v9);
          *a9 = 4098;
          *(_DWORD *)(a3 + 136) |= 0x8000000u;
          return result;
        }
        LODWORD(v9->Next) |= 0x20000u;
LABEL_27:
        if ( v33 )
          goto LABEL_28;
        goto LABEL_29;
      }
      TunnelEndpointsFromProviderContext = IPSecOutboundTunnelFwdPathProcessing(a1, a3, a4, v9, v38, v37, &v33);
      if ( !TunnelEndpointsFromProviderContext )
        goto LABEL_27;
    }
  }
LABEL_32:
  v27 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x23u,
      (__int64)&WPP_ce0a94cadcc83a2289c5888d49a7d9f6_Traceguids,
      *v39,
      a3);
  }
  IPSecLogWfpIncomingValues((__int64)v27, (__int64)a1);
  if ( v9 )
    IPSecDestroyOutboundSessionContextEx(v9);
  if ( byte_1C0219170 && (qword_1C0214FD0 & 0x200000000LL) != 0 )
  {
    LOWORD(v34) = 0;
    v44 = 0;
    v42 = 0;
    LOWORD(v33) = 0;
    LODWORD(ListEntry) = 0;
    v43 = 0LL;
    v41 = 0LL;
    GetAddressAndPortsFromInFixedValues((unsigned __int16 *)a1, &ListEntry, &v43, &v41, &v34, &v33);
    v28 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
    IpsecReportPacketDropToPktMon(a3, v28, (int)ListEntry, 0, 0, &v43, &v41, v34, v33, 0, -536838132);
  }
  if ( v37 && *(_DWORD *)(v37 + 88) )
  {
    v29 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
    v30 = 0LL;
    v32 = v31;
  }
  else
  {
    v29 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
    v32 = 0LL;
    v30 = a1;
  }
  IPSecFireDiagEvent(v32, v30, *(_QWORD *)a4, 0, 0, v29, a3);
  if ( a2 )
    *(_BYTE *)(a2 + 392) = 1;
LABEL_47:
  result = (unsigned int)v36;
  *a9 = v36;
  return result;
}
