/*
 * XREFs of EtwpCheckLoggerControlAccess
 * Callers:
 *     EtwpCheckLoggerAccessAndDoRundown
 *     EtwpCheckSystemTraceAccess
 *     EtwpFlushTrace
 *     EtwpGetPmcSessions
 *     EtwpGetSoftRestartInformation
 *     EtwpQueryTrace
 *     EtwpRealtimeConnect
 *     EtwpSetSoftRestartInformation
 *     EtwpStopTrace
 *     EtwpTransitionToRealtime
 *     EtwpUpdateEnableMask
 *     EtwpUpdateTrace
 *     EtwQueryPerformanceTraceInformation
 *     EtwSetPerformanceTraceInformation
 *     EtwTraceRaw
 * Callees:
 *     EtwpAccessCheck
 *     EtwpDereferenceLoggerSecurityDescriptor
 *     EtwpReferenceLoggerSecurityDescriptor
 */

__int64 __fastcall EtwpCheckLoggerControlAccess(ACCESS_MASK DesiredAccess, __int64 a2)
{
  void *v4; // rdi
  unsigned int v5; // ebx

  v4 = (void *)EtwpReferenceLoggerSecurityDescriptor(a2);
  v5 = EtwpAccessCheck(v4, DesiredAccess, 0LL);
  EtwpDereferenceLoggerSecurityDescriptor(a2, (__int64)v4);
  return v5;
}
