/*
 * XREFs of SshpSessionManagerTraceSystemStart
 * Callers:
 *     SshpSessionManagerInitialize
 * Callees:
 *     SshpSessionManagerSendControlEvent
 */

signed __int32 SshpSessionManagerTraceSystemStart()
{
  return SshpSessionManagerSendControlEvent((__int64)SLEEPSTUDY_EVT_SYSTEM_STARTED_CONTROL_EVENT, 0, 0LL);
}
