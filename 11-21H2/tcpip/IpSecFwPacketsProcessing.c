/*
 * XREFs of IpSecFwPacketsProcessing @ 0x1C0196420
 * Callers:
 *     <none>
 * Callees:
 *     IPSecCleanupPacketState @ 0x1C00813B0 (IPSecCleanupPacketState.c)
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     IpIsPacketFragmentGrouped @ 0x1C0192C2C (IpIsPacketFragmentGrouped.c)
 *     IPsecFwDereferenceFlowContext @ 0x1C01955D8 (IPsecFwDereferenceFlowContext.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C01956A0 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPsecFwInboundVerifyPacketAgainstSATS @ 0x1C0195810 (IPsecFwInboundVerifyPacketAgainstSATS.c)
 *     IPsecFwRetrieveFlowContext @ 0x1C019591C (IPsecFwRetrieveFlowContext.c)
 *     IPsecCacheSA @ 0x1C019B844 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C019BA48 (IPsecGetCachedSA.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x1C024F7A4 (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecGetSessionInformation @ 0x1C0250484 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C025080C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecGetTunnelModeSaFromOutboundContext @ 0x1C025E290 (IPSecGetTunnelModeSaFromOutboundContext.c)
 *     IPSecIsOutboundContextSACachingEnabled @ 0x1C025E2C0 (IPSecIsOutboundContextSACachingEnabled.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x1C025E2D0 (IPSecIsInboundContextTrafficSelectorEnabled.c)
 *     IPSecIsInboundContextTunnel @ 0x1C025E2E0 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundContextFwdShimProcessingEnabled @ 0x1C025E320 (IPSecIsOutboundContextFwdShimProcessingEnabled.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C025E360 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsPacketContextInbound @ 0x1C025E380 (IPSecIsPacketContextInbound.c)
 *     IPSecIsPacketContextOutbound @ 0x1C025E390 (IPSecIsPacketContextOutbound.c)
 *     IPSecSetTunnelModeSaOnOutboundContext @ 0x1C025E3EC (IPSecSetTunnelModeSaOnOutboundContext.c)
 */

__int64 __fastcall IpSecFwPacketsProcessing(
        unsigned int a1,
        char a2,
        __int64 a3,
        NET_BUFFER_LIST *a4,
        char a5,
        char a6)
{
  unsigned int v10; // edi
  __int64 SecurityContext; // rax
  __int64 v12; // rbx
  __int64 v13; // r14
  __int64 CachedSA; // rax
  int SessionInformation; // eax
  __int64 TunnelModeSaFromOutboundContext; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int DontFragmentSettingOnFwdPath; // eax
  __int64 v21; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // [rsp+70h] [rbp-11h] BYREF
  __int128 v26; // [rsp+88h] [rbp+7h]
  __int128 v27; // [rsp+98h] [rbp+17h]

  v25 = 0LL;
  v10 = 0;
  v26 = 0LL;
  v27 = 0LL;
  if ( !a5 && !a6 && a4->NetBufferListInfo[1] )
    a4->NetBufferListInfo[1] = 0LL;
  SecurityContext = IpSecGetSecurityContext((__int64)a4);
  v12 = SecurityContext;
  if ( SecurityContext )
  {
    if ( (unsigned int)IPSecIsPacketContextOutbound(SecurityContext)
      && (unsigned int)IPSecIsOutboundContextFwdShimProcessingEnabled() )
    {
      v13 = 0LL;
      if ( a3 )
      {
        if ( (int)IPsecFwRetrieveFlowContext(a3, &v25) >= 0 )
        {
          CachedSA = IPsecGetCachedSA(v25, 13LL);
          v13 = CachedSA;
          if ( CachedSA )
            IPSecSetTunnelModeSaOnOutboundContext(CachedSA, v12);
        }
      }
      SessionInformation = IpSecGetSessionInformation((_DWORD)a4, 0, a1, 0);
      if ( SessionInformation == 259 )
      {
        a4->Status = 0;
        v10 = 3;
        goto LABEL_33;
      }
      if ( !SessionInformation )
      {
        if ( v25 )
        {
          if ( !v13 )
          {
            TunnelModeSaFromOutboundContext = IPSecGetTunnelModeSaFromOutboundContext(v12);
            if ( (unsigned int)IPSecIsOutboundContextSACachingEnabled(v17, TunnelModeSaFromOutboundContext) )
            {
              if ( (*(_DWORD *)(v18 + 508) & 0x300) != 0x100 )
              {
                *(_DWORD *)(v18 + 508) |= 0x40u;
                IPsecCacheSA(v25, v18);
              }
            }
          }
        }
        if ( !(unsigned int)IPSecIsOutboundTunnelContextAllowOutboundClear(v12)
          || IPSecGetTunnelModeSaFromOutboundContext(v19) )
        {
          DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(a1, a4);
          a4->Status = 0;
          v10 = IpSecOutboundPktTunnelProcessingCommon(a1, DontFragmentSettingOnFwdPath, a4, a6 == 0);
        }
        goto LABEL_33;
      }
LABEL_23:
      v10 = 1;
      goto LABEL_33;
    }
    if ( !(unsigned int)IPSecIsPacketContextInbound(v12) || a5 || !a2 && IpIsPacketFragmentGrouped(a1, (__int64)a4) )
      goto LABEL_33;
    if ( a3 )
    {
      if ( (int)IPsecFwRetrieveFlowContext(a3, &v25) < 0 )
        goto LABEL_32;
      v21 = IPsecFwInboundVerifyPacketAgainstCachedSA((__int64)a4, v12, v25);
    }
    else
    {
      if ( !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v12) )
        goto LABEL_32;
      if ( (unsigned int)IPSecIsInboundContextTunnel(v23) )
        v24 = *(_QWORD *)(v12 + 560);
      else
        v24 = *(_QWORD *)(v12 + 8);
      v21 = IPsecFwInboundVerifyPacketAgainstSATS(a4, (_OWORD *)v12, v24);
    }
    if ( v21 )
      goto LABEL_23;
LABEL_32:
    IPSecCleanupPacketState((__int64)a4);
  }
LABEL_33:
  if ( v25 )
    IPsecFwDereferenceFlowContext((void **)&v25);
  return v10;
}
