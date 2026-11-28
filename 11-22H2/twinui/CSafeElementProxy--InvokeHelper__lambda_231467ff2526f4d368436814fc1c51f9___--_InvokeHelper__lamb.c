/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::_InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___ @ 0x18036C4E4
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::_scalar_deleting_destructor_ @ 0x18036C6B0 (CSafeElementProxy--InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180110B70 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::_InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = off_1804548D0;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 24));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
