/*
 * XREFs of PopExternalMonitorUpdatedWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     PopAcquirePolicyLock
 *     PopEvaluateInputSuppressionAction
 *     PopOkayToQueueNextWorkItem
 *     PopReleasePolicyLock
 */

__int64 PopExternalMonitorUpdatedWorker()
{
  char v0; // bl
  __int64 v1; // rcx

  PopAcquirePolicyLock();
  do
  {
    v0 = PopConsoleExternalDisplayConnected;
    PopReleasePolicyLock();
    if ( qword_140C6B098 )
    {
      LOBYTE(v1) = v0;
      qword_140C6B098(v1);
    }
    if ( PopPlatformAoAc )
    {
      PopEvaluateInputSuppressionAction();
    }
    PopAcquirePolicyLock();
  }
  while ( v0 != PopConsoleExternalDisplayConnected );
  PopOkayToQueueNextWorkItem((__int64)&PopExternalMonitorUpdatedWorkItem);
  return PopReleasePolicyLock();
}
