/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z
 *     _ModalWindowExperienceManager::_DismissViewAndRemoveExperience_::_1_::dtor$1
 *     _ModalWindowExperienceManager::_EnsureHolographicModalExperienceManager_::_1_::dtor$0
 *     _ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$3
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$4
 *     _ModalWindowExperienceManager::OnChromeOffsetsChanged_::_1_::dtor$2
 *     _ModalWindowExperienceManager::OnCommand_::_1_::dtor$1
 *     _ModalWindowExperienceManager::OnIdleStateChanged_::_1_::dtor$1
 *     _ModalWindowExperienceManager::OnPositionChanged_::_1_::dtor$3
 *     _ModalWindowExperienceManager::ShowDependentView_::_1_::dtor$4
 *     _ModalWindowExperienceManager::SubscribeToServices_::_1_::dtor$4
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$8
 *     _SttExperienceManager::AddMessage_::_1_::dtor$0
 *     _SttExperienceManager::AddMessage_::_1_::dtor$12
 *     _SttExperienceManager::AddMessage_::_1_::dtor$23
 *     _SttExperienceManager::ClosePluginAppView_::_1_::dtor$0
 *     _SttExperienceManager::CloseSttView_::_1_::dtor$0
 *     _SttExperienceManager::HideSttView_::_1_::dtor$0
 *     _SttExperienceManager::OnPluginAppViewEvent_::_1_::dtor$0
 *     _SttExperienceManager::OnViewEvent_::_1_::dtor$0
 *     _SttExperienceManager::RegisterMessageReceivedListener_::_1_::dtor$2
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(
        _RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
}
