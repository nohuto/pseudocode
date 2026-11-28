/*
 * XREFs of wil::details::lambda_call__lambda_52860ee148bd3546cea9a5103875e601___::_lambda_call__lambda_52860ee148bd3546cea9a5103875e601___ @ 0x180117C00
 * Callers:
 *     __lambda_3915a4ccfb83a11652ad72ccf2448458_::operator()_::_1_::dtor$0 @ 0x180117FA5 (__lambda_3915a4ccfb83a11652ad72ccf2448458_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800391DC (-UnInitializeDirectUI@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_52860ee148bd3546cea9a5103875e601___::_lambda_call__lambda_52860ee148bd3546cea9a5103875e601___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    UnInitializeDirectUI();
  }
}
