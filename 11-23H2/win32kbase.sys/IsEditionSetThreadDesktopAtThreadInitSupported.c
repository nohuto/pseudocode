/*
 * XREFs of IsEditionSetThreadDesktopAtThreadInitSupported
 * Callers:
 *     xxxCreateThreadInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsEditionSetThreadDesktopAtThreadInitSupported()
{
  if ( qword_1C028D3F8 )
  {
    return qword_1C028D3F8();
  }
  else
  {
    return 3221225659LL;
  }
}
