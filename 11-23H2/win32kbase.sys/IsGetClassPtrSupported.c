/*
 * XREFs of IsGetClassPtrSupported
 * Callers:
 *     HMChangeOwnerThreadWorker
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsGetClassPtrSupported()
{
  if ( qword_1C028DC28 )
  {
    return qword_1C028DC28();
  }
  else
  {
    return 3221225659LL;
  }
}
