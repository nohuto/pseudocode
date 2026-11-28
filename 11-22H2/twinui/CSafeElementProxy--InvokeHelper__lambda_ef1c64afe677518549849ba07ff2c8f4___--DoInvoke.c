/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___::DoInvoke @ 0x180392DF0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ef1c64afe677518549849ba07ff2c8f4_::operator() @ 0x1803927D8 (_lambda_ef1c64afe677518549849ba07ff2c8f4_--operator().c)
 */

unsigned int __fastcall CSafeElementProxy::InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___::DoInvoke(
        __int64 a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)lambda_ef1c64afe677518549849ba07ff2c8f4_::operator()((_DWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
