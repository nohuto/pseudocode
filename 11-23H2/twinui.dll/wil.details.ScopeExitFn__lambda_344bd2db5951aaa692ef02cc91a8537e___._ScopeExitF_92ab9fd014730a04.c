/*
 * XREFs of wil::details::ScopeExitFn__lambda_344bd2db5951aaa692ef02cc91a8537e___::_ScopeExitFn__lambda_344bd2db5951aaa692ef02cc91a8537e___
 * Callers:
 *     __lambda_a88e75b83792af2e6f860c1781048b08_::operator()_::_1_::dtor$7
 * Callees:
 *     _lambda_344bd2db5951aaa692ef02cc91a8537e_::operator()
 */

void __fastcall wil::details::ScopeExitFn__lambda_344bd2db5951aaa692ef02cc91a8537e___::_ScopeExitFn__lambda_344bd2db5951aaa692ef02cc91a8537e___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  if ( *(_BYTE *)(a1 + 2) )
  {
    *(_BYTE *)(a1 + 2) = 0;
    lambda_344bd2db5951aaa692ef02cc91a8537e_::operator()((unsigned __int16 *)a1, a2, a3, a4);
  }
}
