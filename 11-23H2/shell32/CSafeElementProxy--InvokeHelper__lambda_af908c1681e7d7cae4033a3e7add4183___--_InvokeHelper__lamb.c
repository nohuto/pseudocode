/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___::_InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___ @ 0x18013889C
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___::_scalar_deleting_destructor_ @ 0x180138D60 (CSafeElementProxy--InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180588964 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___::_InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &off_1806DCF58;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 24));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
