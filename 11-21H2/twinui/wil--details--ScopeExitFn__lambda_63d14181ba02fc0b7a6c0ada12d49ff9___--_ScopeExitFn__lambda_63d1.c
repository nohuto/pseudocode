/*
 * XREFs of wil::details::ScopeExitFn__lambda_63d14181ba02fc0b7a6c0ada12d49ff9___::_ScopeExitFn__lambda_63d14181ba02fc0b7a6c0ada12d49ff9___ @ 0x18014A640
 * Callers:
 *     __lambda_240525c2f2cbe8f6c4df673d4123fc1e_::operator()_::_1_::dtor$8 @ 0x18014BA90 (__lambda_240525c2f2cbe8f6c4df673d4123fc1e_--operator()_--_1_--dtor$8.c)
 * Callees:
 *     _lambda_63d14181ba02fc0b7a6c0ada12d49ff9_::operator() @ 0x18014BC00 (_lambda_63d14181ba02fc0b7a6c0ada12d49ff9_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_63d14181ba02fc0b7a6c0ada12d49ff9___::_ScopeExitFn__lambda_63d14181ba02fc0b7a6c0ada12d49ff9___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    lambda_63d14181ba02fc0b7a6c0ada12d49ff9_::operator()();
  }
  return lambda_63d14181ba02fc0b7a6c0ada12d49ff9_::__lambda_63d14181ba02fc0b7a6c0ada12d49ff9_(a1);
}
