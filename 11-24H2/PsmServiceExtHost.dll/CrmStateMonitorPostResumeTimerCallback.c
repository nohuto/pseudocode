/*
 * XREFs of CrmStateMonitorPostResumeTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorPostResumeSetAndReset
 */

void __fastcall CrmStateMonitorPostResumeTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  CrmStateMonitorPostResumeSetAndReset(Context, 1);
}
