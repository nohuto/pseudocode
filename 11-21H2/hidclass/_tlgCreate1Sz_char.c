/*
 * XREFs of _tlgCreate1Sz_char @ 0x1C00010D8
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0014684 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     TraceLoggingCollectionFileClose @ 0x1C001849C (TraceLoggingCollectionFileClose.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C00186A4 (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C0018784 (TraceLoggingIrpCreateFailed.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x1C0018860 (TraceLoggingIrpInternalIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0018958 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C0019EBC (TraceLoggingInterruptReadCompleteFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C001C024 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C001C140 (TraceLoggingIrqlTooHigh.c)
 *     TraceLoggingParserError @ 0x1C001C220 (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1C001C2FC (TraceLoggingParserErrorWithParam.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C001C3F8 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingIntegerOverflow @ 0x1C001E5F8 (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C0021A9C (TraceLoggingDeviceResetNotificationFailed.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tlgCreate1Sz_char(__int64 a1, const CHAR *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a2[v2] );
    result = (unsigned int)(v2 + 1);
  }
  else
  {
    a2 = File;
    result = 1LL;
  }
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
