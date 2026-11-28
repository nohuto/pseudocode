/*
 * XREFs of wil::details::ScopeExitFn__lambda_5b0075e8c7bc9be539397c52fa14b7d1___::_ScopeExitFn__lambda_5b0075e8c7bc9be539397c52fa14b7d1___ @ 0x1800B599C
 * Callers:
 *     ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x180236B00 (-PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSiz.c)
 *     _CharmsBarStyleFlyoutExperienceManager::PositionFlyout_::_1_::dtor$0 @ 0x180236BB1 (_CharmsBarStyleFlyoutExperienceManager--PositionFlyout_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_5b0075e8c7bc9be539397c52fa14b7d1_::operator() @ 0x1800B59BC (_lambda_5b0075e8c7bc9be539397c52fa14b7d1_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn__lambda_5b0075e8c7bc9be539397c52fa14b7d1___::_ScopeExitFn__lambda_5b0075e8c7bc9be539397c52fa14b7d1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_5b0075e8c7bc9be539397c52fa14b7d1_::operator()();
  }
  return result;
}
