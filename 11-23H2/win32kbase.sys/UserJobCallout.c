/*
 * XREFs of UserJobCallout
 * Callers:
 *     W32CalloutDispatch
 *     xxxUserProcessCallout
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 UserJobCallout()
{
  if ( qword_1C028D270 )
  {
    return qword_1C028D270();
  }
  else
  {
    return 3221225659LL;
  }
}
