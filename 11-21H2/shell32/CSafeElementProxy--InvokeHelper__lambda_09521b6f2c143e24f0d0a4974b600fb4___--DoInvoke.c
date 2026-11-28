/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_09521b6f2c143e24f0d0a4974b600fb4___::DoInvoke @ 0x1804EE0F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_09521b6f2c143e24f0d0a4974b600fb4_::operator() @ 0x1804ED1B0 (_lambda_09521b6f2c143e24f0d0a4974b600fb4_--operator().c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_09521b6f2c143e24f0d0a4974b600fb4___::DoInvoke(__int64 a1)
{
  void *v2; // rcx

  lambda_09521b6f2c143e24f0d0a4974b600fb4_::operator()((HBITMAP *)(a1 + 8), *(_QWORD *)(a1 + 32));
  v2 = *(void **)(a1 + 40);
  if ( v2 )
    SetEvent(v2);
}
