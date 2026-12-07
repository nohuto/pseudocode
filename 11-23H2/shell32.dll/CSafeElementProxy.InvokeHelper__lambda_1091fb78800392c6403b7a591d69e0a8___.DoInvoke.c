/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___::DoInvoke
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_1091fb78800392c6403b7a591d69e0a8_::operator()
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___::DoInvoke(__int64 a1)
{
  void *v2; // rcx

  lambda_1091fb78800392c6403b7a591d69e0a8_::operator()(a1 + 8, *(_QWORD *)(a1 + 32));
  v2 = *(void **)(a1 + 40);
  if ( v2 )
  {
    SetEvent(v2);
  }
}
