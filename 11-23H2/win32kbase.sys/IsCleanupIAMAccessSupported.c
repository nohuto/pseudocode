/*
 * XREFs of IsCleanupIAMAccessSupported
 * Callers:
 *     DestroyProcessInfo
 *     xxxDestroyThreadInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsCleanupIAMAccessSupported()
{
  if ( qword_1C028D5E0 )
  {
    return qword_1C028D5E0();
  }
  else
  {
    return 3221225659LL;
  }
}
