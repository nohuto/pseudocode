/*
 * XREFs of wil::details::lambda_call__lambda_4c9966b6c0bcae669a27ac358ab72a21___::_lambda_call__lambda_4c9966b6c0bcae669a27ac358ab72a21___ @ 0x180088048
 * Callers:
 *     _SystemSettings::DataModel::CActivationSubsMFA::getAADtoken_::_1_::dtor$0 @ 0x180265203 (_SystemSettings--DataModel--CActivationSubsMFA--getAADtoken_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_4c9966b6c0bcae669a27ac358ab72a21___::_lambda_call__lambda_4c9966b6c0bcae669a27ac358ab72a21___(
        wil::details::runtime_init_wrapper *a1)
{
  if ( *((_BYTE *)a1 + 1) )
  {
    *((_BYTE *)a1 + 1) = 0;
    RoUninitialize(a1);
  }
}
