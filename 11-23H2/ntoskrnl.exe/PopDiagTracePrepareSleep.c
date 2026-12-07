/*
 * XREFs of PopDiagTracePrepareSleep
 * Callers:
 *     PopPrepareSleep
 * Callees:
 *     PopDiagTraceEventNoPayload
 */

void PopDiagTracePrepareSleep()
{
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_PREPARESLEEP);
}
