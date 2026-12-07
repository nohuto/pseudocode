/*
 * XREFs of IsFreezeThawTimersSupported
 * Callers:
 *     UserProcessFreezeCallout
 *     UserProcessThawCallout
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsFreezeThawTimersSupported()
{
  if ( qword_1C028D4F8 )
  {
    return qword_1C028D4F8();
  }
  else
  {
    return 3221225659LL;
  }
}
