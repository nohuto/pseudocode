/*
 * XREFs of IpSecFwPacketsProcessing
 * Callers:
 *     <none>
 * Callees:
 *     IpIsPacketFragmentGrouped
 *     IPsecCacheSA
 *     IPSecCleanupPacketState
 *     IPsecFwDereferenceFlowContext
 *     IPsecFwInboundVerifyPacketAgainstCachedSA
 *     IPsecFwInboundVerifyPacketAgainstSATS
 *     IPsecFwRetrieveFlowContext
 *     IPsecGetCachedSA
 *     IPsecGetDontFragmentSettingOnFwdPath
 *     IpSecGetSecurityContext
 *     IpSecGetSessionInformation
 *     IPSecGetTunnelModeSaFromOutboundContext
 *     IPSecIsInboundContextTrafficSelectorEnabled
 *     IPSecIsInboundContextTunnel
 *     IPSecIsOutboundContextFwdShimProcessingEnabled
 *     IPSecIsOutboundContextSACachingEnabled
 *     IPSecIsOutboundTunnelContextAllowOutboundClear
 *     IPSecIsPacketContextInbound
 *     IPSecIsPacketContextOutbound
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IPSecSetTunnelModeSaOnOutboundContext
 */

__int64 __fastcall IpSecFwPacketsProcessing(int a1, char a2, __int64 a3, NET_BUFFER_LIST *a4, char a5, char a6)
{
  unsigned int v10; // edi
  _DWORD *SecurityContext; // rax
  __int64 v12; // rbx
  _DWORD *v13; // rcx
  volatile signed __int32 *v14; // r14
  volatile signed __int32 *CachedSA; // rax
  int SessionInformation; // eax
  _DWORD *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int DontFragmentSettingOnFwdPath; // eax
  __int64 v21; // rax
  _DWORD *v23; // rcx
  __int64 v24; // r8
  int v25; // [rsp+28h] [rbp-59h]
  int v26; // [rsp+38h] [rbp-49h]
  int v27; // [rsp+68h] [rbp-19h] BYREF
  __int64 v28; // [rsp+70h] [rbp-11h] BYREF
  _BYTE v29[16]; // [rsp+78h] [rbp-9h] BYREF
  _OWORD v30[2]; // [rsp+88h] [rbp+7h] BYREF

  v28 = 0LL;
  v27 = 0;
  v10 = 0;
  memset(v30, 0, sizeof(v30));
  if ( !a5 && !a6 && a4->NetBufferListInfo[1] )
  {
    a4->NetBufferListInfo[1] = 0LL;
  }
  SecurityContext = (_DWORD *)IpSecGetSecurityContext((__int64)a4);
  v12 = (__int64)SecurityContext;
  if ( SecurityContext )
  {
    if ( (unsigned int)IPSecIsPacketContextOutbound(SecurityContext)
      && (unsigned int)IPSecIsOutboundContextFwdShimProcessingEnabled(v13) )
    {
      v14 = 0LL;
      if ( a3 )
      {
        if ( (int)IPsecFwRetrieveFlowContext(a3, &v28) >= 0 )
        {
          CachedSA = IPsecGetCachedSA(v28, 0xDu);
          v14 = CachedSA;
          if ( CachedSA )
          {
            IPSecSetTunnelModeSaOnOutboundContext((__int64)CachedSA, v12);
          }
        }
      }
      SessionInformation = IpSecGetSessionInformation(
                             (__int64)a4,
                             0LL,
                             a1,
                             0,
                             v25,
                             0LL,
                             v26,
                             0LL,
                             (__int64)v30,
                             &v27,
                             (__int64)v29);
      if ( SessionInformation == 259 )
      {
        a4->Status = 0;
        v10 = 3;
        goto LABEL_33;
      }
      if ( !SessionInformation )
      {
        if ( v28 )
        {
          if ( !v14 )
          {
            IPSecGetTunnelModeSaFromOutboundContext(v12);
            if ( (unsigned int)IPSecIsOutboundContextSACachingEnabled(v17) )
            {
              if ( (*(_DWORD *)(v18 + 508) & 0x300) != 0x100 )
              {
                *(_DWORD *)(v18 + 508) |= 0x40u;
                IPsecCacheSA(v28, (volatile signed __int32 *)v18);
              }
            }
          }
        }
        if ( !(unsigned int)IPSecIsOutboundTunnelContextAllowOutboundClear((_DWORD *)v12)
          || IPSecGetTunnelModeSaFromOutboundContext(v19) )
        {
          DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(a1, (__int64)a4);
          a4->Status = 0;
          v10 = IpSecOutboundPktTunnelProcessingCommon(a1, DontFragmentSettingOnFwdPath, (__int64)a4, a6 == 0);
        }
        goto LABEL_33;
      }
LABEL_23:
      v10 = 1;
      goto LABEL_33;
    }
    if ( !(unsigned int)IPSecIsPacketContextInbound((_DWORD *)v12)
      || a5
      || !a2 && IpIsPacketFragmentGrouped(a1, (__int64)a4) )
    {
      goto LABEL_33;
    }
    if ( a3 )
    {
      if ( (int)IPsecFwRetrieveFlowContext(a3, &v28) < 0 )
      {
        goto LABEL_32;
      }
      v21 = IPsecFwInboundVerifyPacketAgainstCachedSA(a4, v12, v28);
    }
    else
    {
      if ( !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled((_DWORD *)v12) )
      {
        goto LABEL_32;
      }
      if ( (unsigned int)IPSecIsInboundContextTunnel(v23) )
      {
        v24 = *(_QWORD *)(v12 + 560);
      }
      else
      {
        v24 = *(_QWORD *)(v12 + 8);
      }
      v21 = IPsecFwInboundVerifyPacketAgainstSATS(a4, v12, v24);
    }
    if ( v21 )
    {
      goto LABEL_23;
    }
LABEL_32:
    IPSecCleanupPacketState((__int64)a4, 0LL);
  }
LABEL_33:
  if ( v28 )
  {
    IPsecFwDereferenceFlowContext((void **)&v28);
  }
  return v10;
}
