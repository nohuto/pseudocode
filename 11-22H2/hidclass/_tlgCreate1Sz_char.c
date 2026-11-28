/*
 * XREFs of _tlgCreate1Sz_char @ 0x1C00010D8
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0014BD8 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     TraceLoggingCollectionFileClose @ 0x1C0018D44 (TraceLoggingCollectionFileClose.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C0018F4C (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C001902C (TraceLoggingIrpCreateFailed.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x1C0019108 (TraceLoggingIrpInternalIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0019200 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C001A758 (TraceLoggingInterruptReadCompleteFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C001C894 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingParserError @ 0x1C001C9B0 (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1C001CA8C (TraceLoggingParserErrorWithParam.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C001CB88 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingIntegerOverflow @ 0x1C001ED74 (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C002229C (TraceLoggingDeviceResetNotificationFailed.c)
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
