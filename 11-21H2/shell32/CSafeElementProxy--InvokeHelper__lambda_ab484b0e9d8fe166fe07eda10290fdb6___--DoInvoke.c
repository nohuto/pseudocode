/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_ab484b0e9d8fe166fe07eda10290fdb6___::DoInvoke @ 0x1804EE130
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ab484b0e9d8fe166fe07eda10290fdb6_::operator() @ 0x1804ED2B8 (_lambda_ab484b0e9d8fe166fe07eda10290fdb6_--operator().c)
 */

int __fastcall CSafeElementProxy::InvokeHelper__lambda_ab484b0e9d8fe166fe07eda10290fdb6___::DoInvoke(__int64 a1)
{
  int result; // eax
  void *v3; // rcx

  result = lambda_ab484b0e9d8fe166fe07eda10290fdb6_::operator()((unsigned int *)(a1 + 8), *(_QWORD *)(a1 + 120));
  v3 = *(void **)(a1 + 128);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
