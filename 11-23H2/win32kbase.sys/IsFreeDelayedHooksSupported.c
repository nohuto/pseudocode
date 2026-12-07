/*
 * XREFs of IsFreeDelayedHooksSupported
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsFreeDelayedHooksSupported()
{
  if ( qword_1C028DB98 )
  {
    return qword_1C028DB98();
  }
  else
  {
    return 3221225659LL;
  }
}
