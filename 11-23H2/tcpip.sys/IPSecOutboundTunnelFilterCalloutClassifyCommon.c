/*
 * XREFs of IPSecOutboundTunnelFilterCalloutClassifyCommon
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6
 *     IPSecOutboundTunnelFilterCalloutClassifyV4
 *     IPSecOutboundTunnelFilterCalloutClassifyV6
 * Callees:
 *     __security_check_cookie
 *     GetAddressAndPortsFromInFixedValues
 *     IPSecCleanupInboundPacketState
 *     IPsecCopyInFixedValuesTo5Tuple
 *     IPSecCreateOutboundSessionContext
 *     IPSecDestroyOutboundSessionContextEx
 *     IPSecDoesSendPacketNeedTunnelClassification
 *     IPSecFireDiagEvent
 *     IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData
 *     IpSecGetSecurityContext
 *     IPsecGetTunnelEndpointsFromProviderContext
 *     IPsecIsFwdLayerId
 *     IPsecIsSiteToSiteTunnelPolicy
 *     IPSecLogWfpIncomingValues
 *     IPSecOutboundTunnelFwdPathProcessing
 *     IpsecReportPacketDropToPktMon
 *     IPSecSetInboundContextSiteToSiteTunnel
 *     IpSecSetSecurityContext
 *     IPSecSetupTunnelSendInjectionContext
 *     IPsecTunnelIsInnerPktICMPv6
 *     IPsecTunnelIsInnerPktIPsecRelated
 *     memset
 *     WfpAleReferenceEndpoint
 *     WfpErrorToNtStatus
 *     WPP_SF_sq
 */

int *__fastcall IPSecOutboundTunnelFilterCalloutClassifyCommon(
        __int16 *a1,
        __int64 a2,
        NET_BUFFER_LIST *a3,
        __int64 a4,
        int a5,
        _RTL_DYNAMIC_HASH_TABLE_ENTRY **a6,
        __int64 a7,
        const char **a8,
        int *a9)
{
  _QWORD *v9; // rbx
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
  BOOL IsFwdLayerId; // eax
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // r12
  __int64 AlePerConnectionInfoHeaderFromOutboundPrivateMetaData; // rax
  int v32; // esi
  __int64 v33; // r11
  int v34; // eax
  WPP_TRACE_CONTROL_BLOCK *v35; // rcx
  int v36; // eax
  int v37; // eax
  __int16 *v38; // rdx
  int *v39; // rcx
  __int64 v40; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+70h] [rbp-98h] BYREF
  int v42; // [rsp+78h] [rbp-90h] BYREF
  int v43; // [rsp+80h] [rbp-88h]
  int *v44; // [rsp+88h] [rbp-80h]
  PVOID Entry; // [rsp+90h] [rbp-78h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v46; // [rsp+98h] [rbp-70h]
  const char **v47; // [rsp+A0h] [rbp-68h]
  _OWORD v48[4]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v49; // [rsp+E8h] [rbp-20h] BYREF
  int v50; // [rsp+F8h] [rbp-10h]
  __int128 v51; // [rsp+100h] [rbp-8h] BYREF
  int v52; // [rsp+110h] [rbp+8h]

  v9 = 0LL;
  LODWORD(v40) = 0;
  v46 = a6;
  v41 = a7;
  v47 = a8;
  v44 = a9;
  v14 = 0LL;
  Entry = 0LL;
  v43 = 4098;
  memset(v48, 0, sizeof(v48));
  v15 = 0LL;
  if ( !IpSecGetSecurityContext((__int64)a3) || (*(_DWORD *)IpSecGetSecurityContext((__int64)a3) & 1) == 0 )
  {
    goto LABEL_7;
  }
  SecurityContext = IpSecGetSecurityContext((__int64)a3);
  v17 = *(_DWORD *)SecurityContext & 0x4000000;
  if ( (*(_DWORD *)SecurityContext & 8) != 0 )
  {
    v18 = *(_QWORD *)(SecurityContext + 560);
    if ( v18 )
    {
      v15 = *(_QWORD *)(v18 + 336);
    }
  }
  IPSecCleanupInboundPacketState((__int64)a3);
  if ( !v17 )
  {
LABEL_7:
    if ( a2 )
    {
      v14 = *(_OWORD *)(a2 + 368);
    }
  }
  if ( IPSecDoesSendPacketNeedTunnelClassification(a1, (_DWORD *)a2, (__int64)a3, a4, v14) )
  {
    goto LABEL_52;
  }
  v43 = 4097;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v48);
  if ( (_QWORD)v14 )
  {
    TunnelEndpointsFromProviderContext = IPSecSetupTunnelSendInjectionContext(
                                           0LL,
                                           *(_QWORD *)(a4 + 48),
                                           v48,
                                           (__int64)a3,
                                           0);
    if ( !TunnelEndpointsFromProviderContext )
    {
      *(_OWORD *)(IpSecGetSecurityContext((__int64)a3) + 424) = v14;
LABEL_13:
      result = v44;
      *v44 = 4098;
      return result;
    }
    goto LABEL_36;
  }
  v42 = 1;
  TunnelEndpointsFromProviderContext = IPSecCreateOutboundSessionContext(&Entry, 1);
  if ( TunnelEndpointsFromProviderContext )
  {
    v9 = Entry;
  }
  else
  {
    IsSiteToSiteTunnelPolicy = IPsecIsSiteToSiteTunnelPolicy(*(_QWORD *)(a4 + 56));
    v9 = Entry;
    if ( IsSiteToSiteTunnelPolicy )
    {
      IPSecSetInboundContextSiteToSiteTunnel(Entry);
      LODWORD(v22) = *(_DWORD *)(v22 + 108);
      *(_DWORD *)v9 |= 0x18000000u;
      v42 = v22;
      v9[9] = *(_QWORD *)a4;
      if ( (*(_BYTE *)(a4 + 26) & 0x20) != 0 )
      {
        *(_DWORD *)v9 |= 0x40000u;
      }
      v9[78] = v15;
    }
    v23 = v48[0];
    v24 = v48[1];
    *((_DWORD *)v9 + 152) = v42;
    *(_OWORD *)(v9 + 1) = v23;
    v25 = v48[2];
    *(_OWORD *)(v9 + 3) = v24;
    v26 = v48[3];
    *(_OWORD *)(v9 + 5) = v25;
    *(_OWORD *)(v9 + 7) = v26;
    v9[65] = *(_QWORD *)(a4 + 48);
    IsFwdLayerId = IPsecIsFwdLayerId(*a1);
    TunnelEndpointsFromProviderContext = IPsecGetTunnelEndpointsFromProviderContext(
                                           *(_QWORD *)(a4 + 56),
                                           v28,
                                           IsFwdLayerId,
                                           v29);
    if ( !TunnelEndpointsFromProviderContext )
    {
      if ( IPsecIsFwdLayerId(*a1) )
      {
        v30 = v41;
        TunnelEndpointsFromProviderContext = IPSecOutboundTunnelFwdPathProcessing(
                                               (__int64)a1,
                                               a3,
                                               a4,
                                               (__int64)v9,
                                               v46,
                                               v41,
                                               &v40);
        if ( TunnelEndpointsFromProviderContext )
        {
          goto LABEL_37;
        }
      }
      else
      {
        AlePerConnectionInfoHeaderFromOutboundPrivateMetaData = IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData(a2);
        v32 = **(_DWORD **)(*(_QWORD *)(a4 + 56) + 72LL);
        if ( AlePerConnectionInfoHeaderFromOutboundPrivateMetaData
          && WfpAleReferenceEndpoint(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData, 8) )
        {
          v9[12] = v33;
        }
        if ( (v32 & 0x1000) != 0 )
        {
          LOBYTE(v34) = IPsecTunnelIsInnerPktICMPv6((__int64)a1, 0LL);
          if ( v34 )
          {
            goto LABEL_32;
          }
        }
        if ( (v32 & 0x800) == 0 )
        {
LABEL_33:
          TunnelEndpointsFromProviderContext = IpSecSetSecurityContext((__int64)a3, (__int64)v9);
          if ( !TunnelEndpointsFromProviderContext )
          {
            goto LABEL_13;
          }
          goto LABEL_36;
        }
        if ( (unsigned int)IPsecTunnelIsInnerPktIPsecRelated((__int64)v9, 0LL, 0LL) )
        {
LABEL_32:
          IPSecDestroyOutboundSessionContextEx(v9, 1);
          result = v44;
          *v44 = 4098;
          a3->Flags |= 0x8000000u;
          return result;
        }
        *(_DWORD *)v9 |= 0x20000u;
      }
      if ( (_DWORD)v40 )
      {
        goto LABEL_32;
      }
      goto LABEL_33;
    }
  }
LABEL_36:
  v30 = v41;
LABEL_37:
  v35 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_sq(WPP_GLOBAL_Control->Logger, 0x23u, (__int64)&WPP_82d8e56c0b7c342dc3cf14ed307a2555_Traceguids, *v47, a3);
  }
  IPSecLogWfpIncomingValues((__int64)v35, (__int64)a1);
  if ( v9 )
  {
    IPSecDestroyOutboundSessionContextEx(v9, 1);
  }
  if ( byte_1C0222840 && (dword_1C021E6F8 & 2) != 0 )
  {
    LOWORD(v42) = 0;
    v52 = 0;
    v50 = 0;
    LOWORD(v40) = 0;
    LODWORD(v41) = 0;
    v51 = 0LL;
    v49 = 0LL;
    GetAddressAndPortsFromInFixedValues((unsigned __int16 *)a1, &v41, &v51, &v49, &v42, &v40);
    v36 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
    IpsecReportPacketDropToPktMon((__int64)a3, v36, v41, 0, 0, &v51, &v49, v42, v40, 0, -536838132);
  }
  if ( v30 && *(_DWORD *)(v30 + 88) )
  {
    v37 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
    v38 = 0LL;
    v39 = (int *)v30;
  }
  else
  {
    v37 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
    v39 = 0LL;
    v38 = a1;
  }
  IPSecFireDiagEvent(v39, v38, *(_QWORD *)a4, 0, 0, v37, (__int64)a3);
  if ( a2 )
  {
    *(_BYTE *)(a2 + 392) = 1;
  }
LABEL_52:
  result = v44;
  *v44 = v43;
  return result;
}
