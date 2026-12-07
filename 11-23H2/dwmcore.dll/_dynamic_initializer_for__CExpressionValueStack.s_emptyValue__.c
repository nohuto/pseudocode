/*
 * XREFs of _dynamic_initializer_for__CExpressionValueStack::s_emptyValue__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExpressionValue@@QEAA@XZ
 *     atexit
 */

int dynamic_initializer_for__CExpressionValueStack::s_emptyValue__()
{
  CExpressionValue::CExpressionValue((CExpressionValue *)&CExpressionValueStack::s_emptyValue);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CExpressionValueStack::s_emptyValue__);
}
