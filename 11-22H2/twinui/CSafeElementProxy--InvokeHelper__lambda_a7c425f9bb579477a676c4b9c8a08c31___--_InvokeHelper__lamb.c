/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___::_InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___ @ 0x180392550
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___::_scalar_deleting_destructor_ @ 0x180392960 (CSafeElementProxy--InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180110B70 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___::_InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = off_180455F40;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 16));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
