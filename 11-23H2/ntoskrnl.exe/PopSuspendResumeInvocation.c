/*
 * XREFs of PopSuspendResumeInvocation
 * Callers:
 *     PopDirectedDripsSendSuspendResumeNotification
 *     PopPowerInformationInternal
 *     PopSendSuspendResumeApplicationNotification
 *     PopSendSuspendResumeServiceNotification
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 PopSuspendResumeInvocation()
{
  __int64 result; // rax

  result = 0LL;
  if ( qword_140C6B008 )
  {
    return ((__int64 (*)(void))qword_140C6B008)();
  }
  return result;
}
