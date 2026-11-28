/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::_InvokeHelper__lambda_547110194625afb30e1346eed892b91c___ @ 0x180432D3C
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::_scalar_deleting_destructor_ @ 0x180432E30 (CSafeElementProxy--InvokeHelper__lambda_547110194625afb30e1346eed892b91c___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1801104F0 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::_InvokeHelper__lambda_547110194625afb30e1346eed892b91c___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = off_1804559C0;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 24));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
