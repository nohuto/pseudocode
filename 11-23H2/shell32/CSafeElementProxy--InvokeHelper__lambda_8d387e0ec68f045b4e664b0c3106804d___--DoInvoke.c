/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___::DoInvoke @ 0x180138DE0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_8d387e0ec68f045b4e664b0c3106804d_::operator() @ 0x1801389CC (_lambda_8d387e0ec68f045b4e664b0c3106804d_--operator().c)
 */

int __fastcall CSafeElementProxy::InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___::DoInvoke(__int64 a1)
{
  int result; // eax
  void *v3; // rcx

  result = lambda_8d387e0ec68f045b4e664b0c3106804d_::operator()((unsigned int *)(a1 + 8), *(_QWORD *)(a1 + 120));
  v3 = *(void **)(a1 + 128);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
