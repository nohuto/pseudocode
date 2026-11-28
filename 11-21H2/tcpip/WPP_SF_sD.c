/*
 * XREFs of WPP_SF_sD @ 0x1C016EB94
 * Callers:
 *     WfpUpdateConnectionContext @ 0x1C000B0C0 (WfpUpdateConnectionContext.c)
 *     ProcessALEForTransportPacket @ 0x1C000B6B0 (ProcessALEForTransportPacket.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C000EE8C (WfpAleReauthorizeInboundConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0014F50 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0015B68 (WfpAlepAuthorizeReceive.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C005BB7C (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0061304 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     IppUpdateGlobalRwParameters @ 0x1C00B5EA0 (IppUpdateGlobalRwParameters.c)
 *     IpAttachNlClient @ 0x1C00BF810 (IpAttachNlClient.c)
 *     IppRegisterNlClientReceiver @ 0x1C00BF9E4 (IppRegisterNlClientReceiver.c)
 *     Ipv4AttachFlProvider @ 0x1C00BFA40 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C00BFB90 (Ipv6AttachFlProvider.c)
 *     IppStartNlp @ 0x1C00C1900 (IppStartNlp.c)
 *     IppStartFlc @ 0x1C00C1970 (IppStartFlc.c)
 *     IppStartNsip @ 0x1C00C5960 (IppStartNsip.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     WfpReportSysErrorAsHResult @ 0x1C016EC6C (WfpReportSysErrorAsHResult.c)
 *     WfpReportSysErrorAsWinError @ 0x1C016ECC4 (WfpReportSysErrorAsWinError.c)
 *     IppStopModules @ 0x1C0247828 (IppStopModules.c)
 *     IppStartModules @ 0x1C02716CC (IppStartModules.c)
 *     NlStartup @ 0x1C0271C88 (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sD(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // r10
  __int64 v5; // r10
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v5,
           va,
           4LL,
           0LL);
}
