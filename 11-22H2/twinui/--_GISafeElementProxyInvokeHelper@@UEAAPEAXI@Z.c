/*
 * XREFs of ??_GISafeElementProxyInvokeHelper@@UEAAPEAXI@Z @ 0x180367CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ISafeElementProxyInvokeHelper *__fastcall ISafeElementProxyInvokeHelper::`scalar deleting destructor'(
        ISafeElementProxyInvokeHelper *this,
        char a2)
{
  *(_QWORD *)this = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
