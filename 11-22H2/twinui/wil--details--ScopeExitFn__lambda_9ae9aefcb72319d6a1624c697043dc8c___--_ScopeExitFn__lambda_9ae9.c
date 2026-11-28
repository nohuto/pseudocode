/*
 * XREFs of wil::details::ScopeExitFn__lambda_9ae9aefcb72319d6a1624c697043dc8c___::_ScopeExitFn__lambda_9ae9aefcb72319d6a1624c697043dc8c___ @ 0x18024C0A4
 * Callers:
 *     ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x18024E400 (-PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSiz.c)
 *     _CharmsBarStyleFlyoutExperienceManager::PositionFlyout_::_1_::dtor$0 @ 0x18024E4C2 (_CharmsBarStyleFlyoutExperienceManager--PositionFlyout_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_9ae9aefcb72319d6a1624c697043dc8c_::operator() @ 0x18024C318 (_lambda_9ae9aefcb72319d6a1624c697043dc8c_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_9ae9aefcb72319d6a1624c697043dc8c___::_ScopeExitFn__lambda_9ae9aefcb72319d6a1624c697043dc8c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_9ae9aefcb72319d6a1624c697043dc8c_::operator()();
  }
  return result;
}
