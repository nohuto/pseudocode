/*
 * XREFs of CCrashDetector::CLambdaHandler__lambda_da852bd6ea30611e95b83375b8e124bd___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CCrashDetector::CLambdaHandler__lambda_da852bd6ea30611e95b83375b8e124bd___::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  *a1 = &CCrashDetector::CHandler::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)a1);
  }
  return a1;
}
