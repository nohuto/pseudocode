/*
 * XREFs of wil::details::lambda_call__lambda_5b46dc554b956bb59933b70216409099___::_lambda_call__lambda_5b46dc554b956bb59933b70216409099___
 * Callers:
 *     __lambda_1e2111a03014b93961ed011eca3e3935_::operator()_::_1_::dtor$1
 * Callees:
 *     ?RemovePaneViewInfoForContactId@PeoplePaneViewManager@@AEAAXPEBG@Z
 */

void __fastcall wil::details::lambda_call__lambda_5b46dc554b956bb59933b70216409099___::_lambda_call__lambda_5b46dc554b956bb59933b70216409099___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    PeoplePaneViewManager::RemovePaneViewInfoForContactId(*(RTL_SRWLOCK **)a1, **(char ***)(a1 + 8));
  }
}
