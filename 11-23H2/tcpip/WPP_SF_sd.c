/*
 * XREFs of WPP_SF_sd @ 0x1C017CF68
 * Callers:
 *     WfpUpdateConnectionContext @ 0x1C0021910 (WfpUpdateConnectionContext.c)
 *     ProcessALEForTransportPacket @ 0x1C0021F70 (ProcessALEForTransportPacket.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C0023CD0 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0023FD0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C00550C8 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00647D8 (WfpAlepAuthorizeReceive.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00683A8 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAlepLookupTokenInformation @ 0x1C0069510 (WfpAlepLookupTokenInformation.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     IppUpdateGlobalRwParameters @ 0x1C00CAF48 (IppUpdateGlobalRwParameters.c)
 *     IpAttachNlClient @ 0x1C00CBCD0 (IpAttachNlClient.c)
 *     IppRegisterNlClientReceiver @ 0x1C00CBEA4 (IppRegisterNlClientReceiver.c)
 *     Ipv4AttachFlProvider @ 0x1C00CC1A0 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C00CC2F0 (Ipv6AttachFlProvider.c)
 *     IppStartFlc @ 0x1C00CDE20 (IppStartFlc.c)
 *     IppStartNlp @ 0x1C00CE0D0 (IppStartNlp.c)
 *     IppStartNsip @ 0x1C00D2090 (IppStartNsip.c)
 *     WfpReportSysErrorAsHResult @ 0x1C017D154 (WfpReportSysErrorAsHResult.c)
 *     WfpReportSysErrorAsWinError @ 0x1C017D1AC (WfpReportSysErrorAsWinError.c)
 *     IppStopModules @ 0x1C0252988 (IppStopModules.c)
 *     IppStartModules @ 0x1C027D950 (IppStartModules.c)
 *     NlStartup @ 0x1C027D9EC (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sd(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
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
