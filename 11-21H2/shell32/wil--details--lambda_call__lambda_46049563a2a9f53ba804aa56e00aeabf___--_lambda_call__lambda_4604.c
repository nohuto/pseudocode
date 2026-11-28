/*
 * XREFs of wil::details::lambda_call__lambda_46049563a2a9f53ba804aa56e00aeabf___::_lambda_call__lambda_46049563a2a9f53ba804aa56e00aeabf___ @ 0x180116918
 * Callers:
 *     __lambda_881c24558b0de5f408756f1ddce1c3ed_::operator()_::_1_::dtor$0 @ 0x180116AD5 (__lambda_881c24558b0de5f408756f1ddce1c3ed_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x18001BC44 (-UnInitializeDirectUI@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_46049563a2a9f53ba804aa56e00aeabf___::_lambda_call__lambda_46049563a2a9f53ba804aa56e00aeabf___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    UnInitializeDirectUI();
  }
}
