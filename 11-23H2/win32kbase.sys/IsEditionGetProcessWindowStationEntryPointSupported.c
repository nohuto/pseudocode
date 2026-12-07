/*
 * XREFs of IsEditionGetProcessWindowStationEntryPointSupported
 * Callers:
 *     NtUserCreateWindowStation
 *     NtUserGetProcessWindowStation
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsEditionGetProcessWindowStationEntryPointSupported()
{
  if ( qword_1C028D388 )
  {
    return qword_1C028D388();
  }
  else
  {
    return 3221225659LL;
  }
}
