/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___::_scalar_deleting_destructor_ @ 0x180137F50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___::_InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___ @ 0x180137A90 (CSafeElementProxy--InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___--_InvokeHelper__lamb.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___::_InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
