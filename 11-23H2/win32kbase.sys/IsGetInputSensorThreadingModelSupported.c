/*
 * XREFs of IsGetInputSensorThreadingModelSupported
 * Callers:
 *     InputInitialize
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsGetInputSensorThreadingModelSupported()
{
  if ( qword_1C028E5C0 )
  {
    return qword_1C028E5C0();
  }
  else
  {
    return 3221225659LL;
  }
}
