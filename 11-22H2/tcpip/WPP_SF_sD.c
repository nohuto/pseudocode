/*
 * XREFs of WPP_SF_sD @ 0x1C017C2A8
 * Callers:
 *     WfpUpdateConnectionContext @ 0x1C00218D0 (WfpUpdateConnectionContext.c)
 *     ProcessALEForTransportPacket @ 0x1C0021F30 (ProcessALEForTransportPacket.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C0023C90 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0023F90 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C0054938 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0064068 (WfpAlepAuthorizeReceive.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0067C38 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAlepLookupTokenInformation @ 0x1C0068C98 (WfpAlepLookupTokenInformation.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     IppUpdateGlobalRwParameters @ 0x1C00CA618 (IppUpdateGlobalRwParameters.c)
 *     IpAttachNlClient @ 0x1C00CB3A0 (IpAttachNlClient.c)
 *     IppRegisterNlClientReceiver @ 0x1C00CB574 (IppRegisterNlClientReceiver.c)
 *     Ipv4AttachFlProvider @ 0x1C00CB870 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C00CB9C0 (Ipv6AttachFlProvider.c)
 *     IppStartFlc @ 0x1C00CD4F0 (IppStartFlc.c)
 *     IppStartNlp @ 0x1C00CD7A0 (IppStartNlp.c)
 *     IppStartNsip @ 0x1C00D1760 (IppStartNsip.c)
 *     WfpReportSysErrorAsHResult @ 0x1C017C494 (WfpReportSysErrorAsHResult.c)
 *     WfpReportSysErrorAsWinError @ 0x1C017C4EC (WfpReportSysErrorAsWinError.c)
 *     IppStopModules @ 0x1C0251988 (IppStopModules.c)
 *     IppStartModules @ 0x1C027C950 (IppStartModules.c)
 *     NlStartup @ 0x1C027C9EC (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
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
