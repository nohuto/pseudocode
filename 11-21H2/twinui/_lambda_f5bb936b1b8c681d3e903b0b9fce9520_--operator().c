/*
 * XREFs of _lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator() @ 0x180064A44
 * Callers:
 *     ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x1800627E8 (-IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z.c)
 *     wil::details::ScopeExitFn__lambda_f5bb936b1b8c681d3e903b0b9fce9520___::_ScopeExitFn__lambda_f5bb936b1b8c681d3e903b0b9fce9520___ @ 0x180177E94 (wil--details--ScopeExitFn__lambda_f5bb936b1b8c681d3e903b0b9fce9520___--_ScopeExitFn__lambda_f5bb.c)
 * Callees:
 *     <none>
 */

void **__fastcall lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(void ***a1)
{
  void **result; // rax
  void *v3; // rcx
  __int64 v4; // rsi
  void **v5; // rcx

  result = *a1;
  v3 = **a1;
  if ( v3 )
  {
    v4 = 0LL;
    if ( *(_DWORD *)a1[1] )
    {
      do
      {
        LocalFree(*((HLOCAL *)**a1 + v4));
        v5 = *a1;
        *((_QWORD *)**a1 + v4) = 0LL;
        v4 = (unsigned int)(v4 + 1);
      }
      while ( (unsigned int)v4 < *(_DWORD *)a1[1] );
      v3 = *v5;
    }
    return (void **)LocalFree(v3);
  }
  return result;
}
