/*
 * XREFs of wil::details::lambda_call__lambda_cb1a4a8f1ce58f05a07848c53641f18e___::_lambda_call__lambda_cb1a4a8f1ce58f05a07848c53641f18e___ @ 0x1800E7828
 * Callers:
 *     _SystemSettings::DataModel::CActivationSubsMFA::getAADtoken_::_1_::dtor$0 @ 0x1802BC2BF (_SystemSettings--DataModel--CActivationSubsMFA--getAADtoken_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_cb1a4a8f1ce58f05a07848c53641f18e___::_lambda_call__lambda_cb1a4a8f1ce58f05a07848c53641f18e___(
        wil::details::runtime_init_wrapper *a1)
{
  if ( *((_BYTE *)a1 + 1) )
  {
    *((_BYTE *)a1 + 1) = 0;
    RoUninitialize(a1);
  }
}
