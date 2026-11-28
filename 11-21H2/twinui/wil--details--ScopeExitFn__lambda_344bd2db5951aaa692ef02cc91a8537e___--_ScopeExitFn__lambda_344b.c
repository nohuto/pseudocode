/*
 * XREFs of wil::details::ScopeExitFn__lambda_344bd2db5951aaa692ef02cc91a8537e___::_ScopeExitFn__lambda_344bd2db5951aaa692ef02cc91a8537e___ @ 0x1802F0374
 * Callers:
 *     __lambda_a88e75b83792af2e6f860c1781048b08_::operator()_::_1_::dtor$7 @ 0x1802F0A3B (__lambda_a88e75b83792af2e6f860c1781048b08_--operator()_--_1_--dtor$7.c)
 * Callees:
 *     _lambda_344bd2db5951aaa692ef02cc91a8537e_::operator() @ 0x1802F0458 (_lambda_344bd2db5951aaa692ef02cc91a8537e_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_344bd2db5951aaa692ef02cc91a8537e___::_ScopeExitFn__lambda_344bd2db5951aaa692ef02cc91a8537e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 2) )
  {
    *(_BYTE *)(a1 + 2) = 0;
    return lambda_344bd2db5951aaa692ef02cc91a8537e_::operator()();
  }
  return result;
}
