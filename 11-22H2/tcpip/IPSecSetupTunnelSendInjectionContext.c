/*
 * XREFs of IPSecSetupTunnelSendInjectionContext @ 0x1C01A985C
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0260994 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C02675F4 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IpSecSetSecurityContext @ 0x1C01A3A30 (IpSecSetSecurityContext.c)
 *     IPSecRefOffloadParams @ 0x1C0256490 (IPSecRefOffloadParams.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C0268134 (IPSecCreateOutboundSessionContext.c)
 *     IPSecDestroyOutboundSessionContext @ 0x1C02682E0 (IPSecDestroyOutboundSessionContext.c)
 *     IPSecSetOutboundContextBatchingEnabled @ 0x1C0268568 (IPSecSetOutboundContextBatchingEnabled.c)
 *     IPSecSetTransportModeSaOnOutboundContext @ 0x1C0268574 (IPSecSetTransportModeSaOnOutboundContext.c)
 */

__int64 __fastcall IPSecSetupTunnelSendInjectionContext(__int64 a1, __int64 a2, _OWORD *a3, __int64 a4, int a5)
{
  __int64 OutboundSessionContext; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  _DWORD *SecurityContext; // rax
  __int64 v14[5]; // [rsp+20h] [rbp-28h] BYREF

  v14[0] = 0LL;
  OutboundSessionContext = IPSecCreateOutboundSessionContext(v14, 0LL);
  v10 = v14[0];
  v11 = OutboundSessionContext;
  if ( OutboundSessionContext )
    goto LABEL_13;
  *(_QWORD *)(v14[0] + 72) = a2;
  if ( a1 )
  {
    IPSecRefOffloadParams(3LL, a1);
    IPSecSetTransportModeSaOnOutboundContext(a1, v10);
  }
  *(_OWORD *)(v10 + 8) = *a3;
  *(_OWORD *)(v10 + 24) = a3[1];
  *(_OWORD *)(v10 + 40) = a3[2];
  *(_OWORD *)(v10 + 56) = a3[3];
  v11 = IpSecSetSecurityContext(a4, v10);
  if ( v11 )
  {
LABEL_13:
    if ( !v10 || (IPSecDestroyOutboundSessionContext(v10), v11) )
      WfpReportErrorIPSec(v11, "IPSecSetupTunnelSendInjectionContext", 1100LL);
  }
  else
  {
    SecurityContext = (_DWORD *)IpSecGetSecurityContext(a4);
    *SecurityContext |= 0x200000u;
    if ( a5 )
      IPSecSetOutboundContextBatchingEnabled(v10);
  }
  return v11;
}
