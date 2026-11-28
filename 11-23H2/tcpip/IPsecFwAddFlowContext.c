/*
 * XREFs of IPsecFwAddFlowContext @ 0x1C01A3350
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     WPP_SF_q @ 0x1C0141C98 (WPP_SF_q.c)
 *     IPsecFwDereferenceFlowContext @ 0x1C01A34AC (IPsecFwDereferenceFlowContext.c)
 *     IPsecFwRetrieveFlowContext @ 0x1C01A37EC (IPsecFwRetrieveFlowContext.c)
 *     IPsecInitializeSACache @ 0x1C01A9C24 (IPsecInitializeSACache.c)
 *     IPsecUninitializeSACache @ 0x1C01A9D10 (IPsecUninitializeSACache.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0257704 (IPSecIsPacketContextOutbound.c)
 *     IPSecIsOutboundContextSACachingEnabled @ 0x1C02694E4 (IPSecIsOutboundContextSACachingEnabled.c)
 */

__int64 __fastcall IPsecFwAddFlowContext(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  int v4; // esi
  __int64 SecurityContext; // rcx
  int v6; // eax
  __int64 v7; // rcx
  _DWORD *v9; // [rsp+40h] [rbp+18h] BYREF

  LODWORD(v3) = 0;
  v9 = 0LL;
  v4 = 0;
  SecurityContext = IpSecGetSecurityContext(a2);
  if ( !SecurityContext )
    return (unsigned int)v3;
  IPSecIsPacketContextOutbound(SecurityContext);
  if ( !(unsigned int)IPSecIsOutboundContextSACachingEnabled() )
    return (unsigned int)v3;
  if ( !(unsigned int)IPsecFwRetrieveFlowContext(a1, &v9) && v9 )
  {
    IPsecFwDereferenceFlowContext(&v9);
    return (unsigned int)v3;
  }
  v3 = WfpPoolAllocNonPaged(24LL, 0x63667049u, (__int64 *)&v9);
  if ( v3 )
    goto LABEL_10;
  v3 = IPsecInitializeSACache(v9);
  if ( v3 )
    goto LABEL_10;
  v4 = 1;
  v9[4] = 2;
  v6 = NetioFlowAssociateContext(a1, 2LL, IPsecFwFlowEventCallback, v9);
  if ( v6 )
  {
    v3 = WfpReportSysErrorAsNtStatus(v7, (int)"NetioFlowAssociateContext", v6);
LABEL_10:
    if ( v3 && v9 )
    {
      if ( v4 == 1 )
        IPsecUninitializeSACache();
      WfpPoolFree((void **)&v9);
    }
    return (unsigned int)v3;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xDu,
      (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids,
      *(_QWORD *)(a1 + 128));
  }
  return (unsigned int)v3;
}
