/*
 * XREFs of IPSecSetupTunnelSendInjectionContext
 * Callers:
 *     IPSecNlSendTunnelDatagram
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 * Callees:
 *     IPSecCreateOutboundSessionContext
 *     IPSecDestroyOutboundSessionContext
 *     IpSecGetSecurityContext
 *     IPSecRefOffloadParams
 *     IPSecSetOutboundContextBatchingEnabled
 *     IpSecSetSecurityContext
 *     IPSecSetTransportModeSaOnOutboundContext
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecSetupTunnelSendInjectionContext(
        volatile signed __int32 *a1,
        __int64 a2,
        _OWORD *a3,
        __int64 a4,
        int a5)
{
  __int64 OutboundSessionContext; // rax
  char *v10; // rbx
  __int64 v11; // rdi
  _DWORD *SecurityContext; // rax
  char *v14; // [rsp+20h] [rbp-28h] BYREF

  v14 = 0LL;
  OutboundSessionContext = IPSecCreateOutboundSessionContext((void **)&v14, 0);
  v10 = v14;
  v11 = OutboundSessionContext;
  if ( OutboundSessionContext )
  {
    goto LABEL_13;
  }
  *((_QWORD *)v14 + 9) = a2;
  if ( a1 )
  {
    IPSecRefOffloadParams(3LL, a1);
    IPSecSetTransportModeSaOnOutboundContext((__int64)a1, (__int64)v10);
  }
  *(_OWORD *)(v10 + 8) = *a3;
  *(_OWORD *)(v10 + 24) = a3[1];
  *(_OWORD *)(v10 + 40) = a3[2];
  *(_OWORD *)(v10 + 56) = a3[3];
  v11 = IpSecSetSecurityContext(a4, (__int64)v10);
  if ( v11 )
  {
LABEL_13:
    if ( !v10 || (IPSecDestroyOutboundSessionContext(v10), v11) )
    {
      WfpReportErrorIPSec(v11, "IPSecSetupTunnelSendInjectionContext", 1100LL);
    }
  }
  else
  {
    SecurityContext = (_DWORD *)IpSecGetSecurityContext(a4);
    *SecurityContext |= 0x200000u;
    if ( a5 )
    {
      IPSecSetOutboundContextBatchingEnabled(v10);
    }
  }
  return v11;
}
