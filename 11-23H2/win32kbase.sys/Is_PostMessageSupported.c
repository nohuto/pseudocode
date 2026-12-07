/*
 * XREFs of Is_PostMessageSupported
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 Is_PostMessageSupported()
{
  if ( qword_1C028D790 )
  {
    return qword_1C028D790();
  }
  else
  {
    return 3221225659LL;
  }
}
