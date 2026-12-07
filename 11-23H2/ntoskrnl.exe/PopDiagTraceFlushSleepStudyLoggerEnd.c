/*
 * XREFs of PopDiagTraceFlushSleepStudyLoggerEnd
 * Callers:
 *     PopUmpoSendFlushSleepStudyLoggerNotification
 * Callees:
 *     PopDiagTraceEventNoPayload
 */

void PopDiagTraceFlushSleepStudyLoggerEnd()
{
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_FLUSHSLEEPSTUDYLOGGER_STOP);
}
