/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___::DoInvoke @ 0x180138DA0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_1091fb78800392c6403b7a591d69e0a8_::operator() @ 0x1801388D0 (_lambda_1091fb78800392c6403b7a591d69e0a8_--operator().c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___::DoInvoke(__int64 a1)
{
  void *v2; // rcx

  lambda_1091fb78800392c6403b7a591d69e0a8_::operator()((HBITMAP *)(a1 + 8), *(_QWORD *)(a1 + 32));
  v2 = *(void **)(a1 + 40);
  if ( v2 )
    SetEvent(v2);
}
