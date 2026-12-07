/*
 * XREFs of SSHSupportQueryInterruptTime
 * Callers:
 *     SleepstudyHelperBuildBlocker
 *     SshpSessionManagerInterruptTimeToSystemTime
 *     SshpWnfCallback
 * Callees:
 *     <none>
 */

__int64 SSHSupportQueryInterruptTime()
{
  return *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
}
