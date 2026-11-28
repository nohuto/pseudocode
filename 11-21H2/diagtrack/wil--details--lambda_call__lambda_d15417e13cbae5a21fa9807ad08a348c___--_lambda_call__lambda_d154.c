/*
 * XREFs of wil::details::lambda_call__lambda_d15417e13cbae5a21fa9807ad08a348c___::_lambda_call__lambda_d15417e13cbae5a21fa9807ad08a348c___ @ 0x1801E8E94
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList_::_1_::dtor$0 @ 0x180320FBF (_Microsoft--Diagnostics--UtcApiManager--GetActiveScenarioList_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_d15417e13cbae5a21fa9807ad08a348c_::operator() @ 0x1801EA318 (_lambda_d15417e13cbae5a21fa9807ad08a348c_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_d15417e13cbae5a21fa9807ad08a348c___::_lambda_call__lambda_d15417e13cbae5a21fa9807ad08a348c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_d15417e13cbae5a21fa9807ad08a348c_::operator()();
  }
  return result;
}
