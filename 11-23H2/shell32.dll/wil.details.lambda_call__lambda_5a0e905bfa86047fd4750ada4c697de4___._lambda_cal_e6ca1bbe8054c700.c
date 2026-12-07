/*
 * XREFs of wil::details::lambda_call__lambda_5a0e905bfa86047fd4750ada4c697de4___::_lambda_call__lambda_5a0e905bfa86047fd4750ada4c697de4___
 * Callers:
 *     __lambda_1a50ecee9f2a41ce455f07c6a0637565_::operator()_::_1_::dtor$0
 * Callees:
 *     ?UnInitializeDirectUI@@YAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_5a0e905bfa86047fd4750ada4c697de4___::_lambda_call__lambda_5a0e905bfa86047fd4750ada4c697de4___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    UnInitializeDirectUI();
  }
}
