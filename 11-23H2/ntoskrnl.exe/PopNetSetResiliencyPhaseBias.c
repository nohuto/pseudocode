/*
 * XREFs of PopNetSetResiliencyPhaseBias
 * Callers:
 *     PopNetDisengageNetworkRefresh
 *     PopNetEngageNetworkRefresh
 *     PopNetEvaluationWorkerCallback
 * Callees:
 *     _guard_dispatch_icall
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 */

struct _KTHREAD *__fastcall PopNetSetResiliencyPhaseBias(char a1)
{
  __int64 v2; // rcx

  PopReleasePolicyLock();
  if ( qword_140C6B020 )
  {
    LOBYTE(v2) = a1;
    qword_140C6B020(v2);
  }
  return PopAcquirePolicyLock();
}
