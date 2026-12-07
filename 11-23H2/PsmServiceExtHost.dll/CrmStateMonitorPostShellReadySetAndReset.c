/*
 * XREFs of CrmStateMonitorPostShellReadySetAndReset
 * Callers:
 *     CrmStateMonitorPostShellReadyTimerCallback
 *     CrmStateMonitorPostShellReadyTimeSinceLogonCallback
 * Callees:
 *     CrmStateMonitorListenerRemove
 *     CrmStateMonitorStateSet
 */

int __fastcall CrmStateMonitorPostShellReadySetAndReset(_RTL_SRWLOCK *a1, int a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  if ( a1[12].Ptr != &a1[12] )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800DC110, (__int64)&a1[11], 0);
  }
  if ( a1[15].Ptr != &a1[15] )
  {
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)qword_1800DC118, (__int64)&a1[14], 0);
  }
  return CrmStateMonitorStateSet(a1, &v4, 4uLL, 0);
}
