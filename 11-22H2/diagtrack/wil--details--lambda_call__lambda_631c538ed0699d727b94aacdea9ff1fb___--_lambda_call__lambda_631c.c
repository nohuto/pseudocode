/*
 * XREFs of wil::details::lambda_call__lambda_631c538ed0699d727b94aacdea9ff1fb___::_lambda_call__lambda_631c538ed0699d727b94aacdea9ff1fb___ @ 0x180225944
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_1_::dtor$8 @ 0x180354A90 (_Microsoft--Diagnostics--ScenarioManager--UpdateCampaignFiles_--_1_--dtor$8.c)
 * Callees:
 *     _lambda_631c538ed0699d727b94aacdea9ff1fb_::operator() @ 0x180226088 (_lambda_631c538ed0699d727b94aacdea9ff1fb_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_631c538ed0699d727b94aacdea9ff1fb___::_lambda_call__lambda_631c538ed0699d727b94aacdea9ff1fb___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 56) )
  {
    *(_BYTE *)(a1 + 56) = 0;
    return lambda_631c538ed0699d727b94aacdea9ff1fb_::operator()(a1);
  }
  return result;
}
