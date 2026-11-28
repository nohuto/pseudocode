/*
 * XREFs of IPsecFwAddFlowContext @ 0x1C0195450
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     WfpCreateFastRWLock @ 0x1C00BB23C (WfpCreateFastRWLock.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPsecFwDereferenceFlowContext @ 0x1C01955D8 (IPsecFwDereferenceFlowContext.c)
 *     IPsecFwRetrieveFlowContext @ 0x1C019591C (IPsecFwRetrieveFlowContext.c)
 *     IPsecUninitializeSACache @ 0x1C019BB5C (IPsecUninitializeSACache.c)
 *     IPSecIsOutboundContextSACachingEnabled @ 0x1C025E2C0 (IPSecIsOutboundContextSACachingEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C025E390 (IPSecIsPacketContextOutbound.c)
 */

__int64 __fastcall IPsecFwAddFlowContext(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  int v4; // ebp
  __int64 SecurityContext; // rcx
  PNDIS_RW_LOCK_EX *v6; // rsi
  __int64 FastRWLock; // rax
  int v8; // eax
  __int64 v9; // rcx
  PNDIS_RW_LOCK_EX *v11; // [rsp+40h] [rbp+18h] BYREF

  LODWORD(v3) = 0;
  v11 = 0LL;
  v4 = 0;
  SecurityContext = IpSecGetSecurityContext(a2);
  if ( !SecurityContext )
    return (unsigned int)v3;
  IPSecIsPacketContextOutbound(SecurityContext);
  if ( !(unsigned int)IPSecIsOutboundContextSACachingEnabled() )
    return (unsigned int)v3;
  if ( !(unsigned int)IPsecFwRetrieveFlowContext(a1, &v11) && v11 )
  {
    IPsecFwDereferenceFlowContext(&v11);
    return (unsigned int)v3;
  }
  v3 = WfpPoolAllocNonPaged(24LL, 0x63667049u, (__int64 *)&v11);
  if ( v3 )
    goto LABEL_16;
  v6 = v11;
  FastRWLock = WfpCreateFastRWLock(v11);
  LODWORD(v3) = FastRWLock;
  if ( FastRWLock )
  {
    WfpReportErrorIPSec(FastRWLock, "IPsecInitializeSACache");
LABEL_16:
    if ( v11 )
    {
      if ( v4 == 1 )
        IPsecUninitializeSACache();
      WfpPoolFree((void **)&v11);
    }
    return (unsigned int)v3;
  }
  v6[1] = 0LL;
  *((_DWORD *)v11 + 4) = 2;
  v8 = NetioFlowAssociateContext(a1, 2LL, IPsecFwFlowEventCallback, v11);
  if ( v8 )
  {
    v3 = WfpReportSysErrorAsNtStatus(v9, (int)"NetioFlowAssociateContext", v8);
    v4 = 1;
    if ( !v3 )
      return (unsigned int)v3;
    goto LABEL_16;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_1364280f66a73e68df193c6f13dc49c3_Traceguids,
      *(_QWORD *)(a1 + 128));
  }
  return (unsigned int)v3;
}
