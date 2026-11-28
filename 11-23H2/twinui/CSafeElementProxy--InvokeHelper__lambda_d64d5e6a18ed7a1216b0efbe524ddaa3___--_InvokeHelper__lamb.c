/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::_InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___ @ 0x180432D70
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::_scalar_deleting_destructor_ @ 0x180432E70 (CSafeElementProxy--InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1801104F0 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::_InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = off_1804559B0;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 16));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
