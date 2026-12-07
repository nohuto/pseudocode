/*
 * XREFs of _std::make_shared_CreativeFramework::RuleSetHandlers::DiagTrackRuleSetHandler_std::shared_ptr_ContentDeliveryManager::Background::CorrelationVectorWrapper__&__::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VPublishSystemStateService@Actions@CreativeFramework@@@std@@QEAA@XZ
 */

void __fastcall std::make_shared_CreativeFramework::RuleSetHandlers::DiagTrackRuleSetHandler_std::shared_ptr_ContentDeliveryManager::Background::CorrelationVectorWrapper_____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<CreativeFramework::Actions::PublishSystemStateService>::~shared_ptr<CreativeFramework::Actions::PublishSystemStateService>(*(_QWORD *)(a2 + 80));
  }
}
