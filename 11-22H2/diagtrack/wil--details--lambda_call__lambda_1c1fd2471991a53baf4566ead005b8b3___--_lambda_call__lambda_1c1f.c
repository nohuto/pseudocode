/*
 * XREFs of wil::details::lambda_call__lambda_1c1fd2471991a53baf4566ead005b8b3___::_lambda_call__lambda_1c1fd2471991a53baf4566ead005b8b3___ @ 0x1801F5C20
 * Callers:
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W0PEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x180200900 (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W0PEAPEAUtagDIAGTRACK_SCENA.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList_::_1_::dtor$0_0 @ 0x18035DACC (_Microsoft--Diagnostics--UtcApiManager--GetActiveScenarioList_--_1_--dtor$0_0.c)
 * Callees:
 *     _lambda_1c1fd2471991a53baf4566ead005b8b3_::operator() @ 0x1801F649C (_lambda_1c1fd2471991a53baf4566ead005b8b3_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_1c1fd2471991a53baf4566ead005b8b3___::_lambda_call__lambda_1c1fd2471991a53baf4566ead005b8b3___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_1c1fd2471991a53baf4566ead005b8b3_::operator()();
  }
  return result;
}
