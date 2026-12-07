/*
 * XREFs of IsCleanupW32ThreadLocksSupported
 * Callers:
 *     ?EnsureRequiredApiSetExtensions@@YAXXZ
 *     DestroyThreadsObjects
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsCleanupW32ThreadLocksSupported()
{
  if ( qword_1C028DC58 )
  {
    return qword_1C028DC58();
  }
  else
  {
    return 3221225659LL;
  }
}
