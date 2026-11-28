/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___::_InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___ @ 0x180137A90
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___::_scalar_deleting_destructor_ @ 0x180137F50 (CSafeElementProxy--InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___--_scalar_deleting_de.c)
 * Callees:
 *     _lambda_8d387e0ec68f045b4e664b0c3106804d_::__lambda_8d387e0ec68f045b4e664b0c3106804d_ @ 0x180137A34 (_lambda_8d387e0ec68f045b4e664b0c3106804d_--__lambda_8d387e0ec68f045b4e664b0c3106804d_.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180589244 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___::_InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &off_1806DCEB8;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 120));
  lambda_8d387e0ec68f045b4e664b0c3106804d_::__lambda_8d387e0ec68f045b4e664b0c3106804d_(a1 + 8);
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
