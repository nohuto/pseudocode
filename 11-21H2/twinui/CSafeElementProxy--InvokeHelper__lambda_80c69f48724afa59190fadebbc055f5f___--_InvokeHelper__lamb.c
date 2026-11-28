/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___::_InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___ @ 0x18036C668
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___::_scalar_deleting_destructor_ @ 0x18036C920 (CSafeElementProxy--InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1800EB0A0 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___::_InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = off_1804501E8;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 16));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
