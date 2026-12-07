/*
 * XREFs of IsEditionHandleAltTabCancelSupported
 * Callers:
 *     ApiSetEditionClientCharToWchar
 *     ApiSetEditionHandleAltTabCancel
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsEditionHandleAltTabCancelSupported()
{
  if ( qword_1C028E780 )
  {
    return qword_1C028E780();
  }
  else
  {
    return 3221225659LL;
  }
}
