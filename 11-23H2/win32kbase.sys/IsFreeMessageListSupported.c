/*
 * XREFs of IsFreeMessageListSupported
 * Callers:
 *     ?Win32kNtUserCleanupInternal@@YAXXZ
 *     UserDeleteW32Thread
 *     zzzDestroyQueue
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsFreeMessageListSupported()
{
  if ( qword_1C028D5B0 )
  {
    return qword_1C028D5B0();
  }
  else
  {
    return 3221225659LL;
  }
}
