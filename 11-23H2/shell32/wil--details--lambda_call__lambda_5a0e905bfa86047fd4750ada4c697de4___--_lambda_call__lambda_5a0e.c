/*
 * XREFs of wil::details::lambda_call__lambda_5a0e905bfa86047fd4750ada4c697de4___::_lambda_call__lambda_5a0e905bfa86047fd4750ada4c697de4___ @ 0x1801196CC
 * Callers:
 *     __lambda_1a50ecee9f2a41ce455f07c6a0637565_::operator()_::_1_::dtor$0 @ 0x1801199D5 (__lambda_1a50ecee9f2a41ce455f07c6a0637565_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800355AC (-UnInitializeDirectUI@@YAXXZ.c)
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
