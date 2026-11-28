/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18011CFF8
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$4 @ 0x180345B24 (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$3 @ 0x180345B36 (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::TdhFacade::OnEvent_::_1_::dtor$2 @ 0x180345F93 (_Microsoft--Diagnostics--TdhFacade--OnEvent_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ETWConsumer::SetSessionForwarderState_::_1_::dtor$0 @ 0x18034F7FC (_Microsoft--Diagnostics--ETWConsumer--SetSessionForwarderState_--_1_--dtor$0.c)
 *     _wil::details::FeatureStateManager::SubscribeToUsageFlush_::_1_::dtor$0 @ 0x180354257 (_wil--details--FeatureStateManager--SubscribeToUsageFlush_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$0 @ 0x18035937F (_Microsoft--Diagnostics--ScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        RTL_SRWLOCK **a1)
{
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(a1);
}
