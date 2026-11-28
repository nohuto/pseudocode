/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180017CA0
 * Callers:
 *     ?SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180018FE0 (-SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$8 @ 0x1800F6302 (_ModalWindowExperienceManager--UnsubscribeFromServices_--_1_--dtor$8.c)
 *     _ModalWindowExperienceManager::SubscribeToServices_::_1_::dtor$4 @ 0x1800F6622 (_ModalWindowExperienceManager--SubscribeToServices_--_1_--dtor$4.c)
 *     _ModalWindowExperienceManager::OnIdleStateChanged_::_1_::dtor$1 @ 0x1800F8860 (_ModalWindowExperienceManager--OnIdleStateChanged_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::OnPositionChanged_::_1_::dtor$3 @ 0x1801115A5 (_ModalWindowExperienceManager--OnPositionChanged_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::_DismissViewAndRemoveExperience_::_1_::dtor$1 @ 0x180111AE9 (_ModalWindowExperienceManager--_DismissViewAndRemoveExperience_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::OnChromeOffsetsChanged_::_1_::dtor$2 @ 0x1802D1F91 (_ModalWindowExperienceManager--OnChromeOffsetsChanged_--_1_--dtor$2.c)
 *     _ModalWindowExperienceManager::OnCommand_::_1_::dtor$1 @ 0x1802D20D0 (_ModalWindowExperienceManager--OnCommand_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::ShowDependentView_::_1_::dtor$4 @ 0x1802D3B01 (_ModalWindowExperienceManager--ShowDependentView_--_1_--dtor$4.c)
 *     _ModalWindowExperienceManager::_EnsureHolographicModalExperienceManager_::_1_::dtor$0 @ 0x1802D6808 (_ModalWindowExperienceManager--_EnsureHolographicModalExperienceManager_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$3 @ 0x1802D77E9 (_ModalWindowExperienceManager--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$4 @ 0x1802D95A0 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$4.c)
 *     _SttExperienceManager::AddMessage_::_1_::dtor$0 @ 0x1803CA665 (_SttExperienceManager--AddMessage_--_1_--dtor$0.c)
 *     _SttExperienceManager::AddMessage_::_1_::dtor$12 @ 0x1803CA6F5 (_SttExperienceManager--AddMessage_--_1_--dtor$12.c)
 *     _SttExperienceManager::AddMessage_::_1_::dtor$23 @ 0x1803CA761 (_SttExperienceManager--AddMessage_--_1_--dtor$23.c)
 *     _SttExperienceManager::ClosePluginAppView_::_1_::dtor$0 @ 0x1803CA920 (_SttExperienceManager--ClosePluginAppView_--_1_--dtor$0.c)
 *     _SttExperienceManager::CloseSttView_::_1_::dtor$0 @ 0x1803CAA18 (_SttExperienceManager--CloseSttView_--_1_--dtor$0.c)
 *     _SttExperienceManager::HideSttView_::_1_::dtor$0 @ 0x1803CAC4C (_SttExperienceManager--HideSttView_--_1_--dtor$0.c)
 *     _SttExperienceManager::OnPluginAppViewEvent_::_1_::dtor$0 @ 0x1803CB239 (_SttExperienceManager--OnPluginAppViewEvent_--_1_--dtor$0.c)
 *     _SttExperienceManager::OnViewEvent_::_1_::dtor$0 @ 0x1803CBC8E (_SttExperienceManager--OnViewEvent_--_1_--dtor$0.c)
 *     _SttExperienceManager::RegisterMessageReceivedListener_::_1_::dtor$2 @ 0x1803CC0C7 (_SttExperienceManager--RegisterMessageReceivedListener_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(
        _RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v1; // rcx

  v1 = *a1;
  if ( v1 )
    LeaveCriticalSection(v1);
}
