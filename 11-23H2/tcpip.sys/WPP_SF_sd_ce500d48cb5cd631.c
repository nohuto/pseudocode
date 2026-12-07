/*
 * XREFs of WPP_SF_sd
 * Callers:
 *     IpAttachNlClient
 *     IppRegisterNlClientReceiver
 *     IppStartFlc
 *     IppStartModules
 *     IppStartNlp
 *     IppStartNsip
 *     IppStopModules
 *     IppUpdateGlobalRwParameters
 *     Ipv4AttachFlProvider
 *     Ipv6AttachFlProvider
 *     NlStartup
 *     ProcessALEForTransportPacket
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleFindPeerInformationForPeerName
 *     WfpAlepAuthorizeReceive
 *     WfpAlepLookupTokenInformation
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAleReauthorizeInboundConnection
 *     WfpReportError
 *     WfpReportSysErrorAsHResult
 *     WfpReportSysErrorAsNtStatus
 *     WfpReportSysErrorAsWinError
 *     WfpUpdateConnectionContext
 * Callees:
 *     _guard_dispatch_icall_nop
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
    {
      ++v4;
    }
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !a4 )
  {
    a4 = "NULL";
  }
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
