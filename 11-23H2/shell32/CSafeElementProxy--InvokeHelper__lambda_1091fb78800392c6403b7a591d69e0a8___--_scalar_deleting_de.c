/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___::_scalar_deleting_destructor_ @ 0x180138CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___::_InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___ @ 0x18013882C (CSafeElementProxy--InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___--_InvokeHelper__lamb.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___::_InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
