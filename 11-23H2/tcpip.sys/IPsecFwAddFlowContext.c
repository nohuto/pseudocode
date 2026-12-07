/*
 * XREFs of IPsecFwAddFlowContext
 * Callers:
 *     <none>
 * Callees:
 *     IPsecFwDereferenceFlowContext
 *     IPsecFwRetrieveFlowContext
 *     IpSecGetSecurityContext
 *     IPsecInitializeSACache
 *     IPSecIsOutboundContextSACachingEnabled
 *     IPSecIsPacketContextOutbound
 *     IPsecUninitializeSACache
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_q
 */

__int64 __fastcall IPsecFwAddFlowContext(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  int v4; // esi
  _DWORD *SecurityContext; // rcx
  _DWORD *v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  _DWORD *v10; // [rsp+40h] [rbp+18h] BYREF

  LODWORD(v3) = 0;
  v10 = 0LL;
  v4 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
  if ( !SecurityContext )
  {
    return (unsigned int)v3;
  }
  IPSecIsPacketContextOutbound(SecurityContext);
  if ( !(unsigned int)IPSecIsOutboundContextSACachingEnabled(v6) )
  {
    return (unsigned int)v3;
  }
  if ( !(unsigned int)IPsecFwRetrieveFlowContext(a1, &v10) && v10 )
  {
    IPsecFwDereferenceFlowContext((void **)&v10);
    return (unsigned int)v3;
  }
  v3 = WfpPoolAllocNonPaged(0x18uLL, 'cfpI', &v10);
  if ( v3 )
  {
    goto LABEL_10;
  }
  v3 = IPsecInitializeSACache((__int64)v10);
  if ( v3 )
  {
    goto LABEL_10;
  }
  v4 = 1;
  v10[4] = 2;
  v7 = NetioFlowAssociateContext(a1, 2LL, (__int64)IPsecFwFlowEventCallback, (__int64)v10);
  if ( v7 )
  {
    v3 = WfpReportSysErrorAsNtStatus(v8, "NetioFlowAssociateContext", v7);
LABEL_10:
    if ( v3 && v10 )
    {
      if ( v4 == 1 )
      {
        IPsecUninitializeSACache((__int64)v10);
      }
      WfpPoolFree((void **)&v10);
    }
    return (unsigned int)v3;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_q(
      WPP_GLOBAL_Control->Logger,
      0xDu,
      (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids,
      *(_QWORD *)(a1 + 128));
  }
  return (unsigned int)v3;
}
