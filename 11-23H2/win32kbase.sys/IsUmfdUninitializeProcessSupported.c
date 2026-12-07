/*
 * XREFs of IsUmfdUninitializeProcessSupported
 * Callers:
 *     GdiProcessCallout
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsUmfdUninitializeProcessSupported()
{
  if ( qword_1C028CA98 )
  {
    return qword_1C028CA98();
  }
  else
  {
    return 3221225659LL;
  }
}
