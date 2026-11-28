/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801198D0
 * Callers:
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18005FEB8 (-GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$8 @ 0x1800DBBE4 (_ModalWindowExperienceManager--UnsubscribeFromServices_--_1_--dtor$8.c)
 *     _ModalWindowExperienceManager::OnIdleStateChanged_::_1_::dtor$1 @ 0x1800DBC86 (_ModalWindowExperienceManager--OnIdleStateChanged_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::SubscribeToServices_::_1_::dtor$3 @ 0x1800DD5C8 (_ModalWindowExperienceManager--SubscribeToServices_--_1_--dtor$3.c)
 *     _CQueryKnownGameList::GetRawEntriesByTOCIdx_::_1_::dtor$0 @ 0x1800DDB47 (_CQueryKnownGameList--GetRawEntriesByTOCIdx_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::OnPositionChanged_::_1_::dtor$3 @ 0x1800EB72D (_ModalWindowExperienceManager--OnPositionChanged_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::_DismissViewAndRemoveExperience_::_1_::dtor$1 @ 0x1800EBC13 (_ModalWindowExperienceManager--_DismissViewAndRemoveExperience_--_1_--dtor$1.c)
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180184F94 (-GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1801853A4 (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180185640 (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?SetQueryHelper@CQueryKnownGameList@@UEAAJPEAUIQueryHelper@KnownGameList@@@Z @ 0x180186130 (-SetQueryHelper@CQueryKnownGameList@@UEAAJPEAUIQueryHelper@KnownGameList@@@Z.c)
 *     _ModalWindowExperienceManager::OnChromeOffsetsChanged_::_1_::dtor$2 @ 0x1802B9035 (_ModalWindowExperienceManager--OnChromeOffsetsChanged_--_1_--dtor$2.c)
 *     _ModalWindowExperienceManager::OnCommand_::_1_::dtor$1 @ 0x1802B914A (_ModalWindowExperienceManager--OnCommand_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::ShowDependentView_::_1_::dtor$4 @ 0x1802BB175 (_ModalWindowExperienceManager--ShowDependentView_--_1_--dtor$4.c)
 *     _ModalWindowExperienceManager::_EnsureHolographicModalExperienceManager_::_1_::dtor$0 @ 0x1802BE200 (_ModalWindowExperienceManager--_EnsureHolographicModalExperienceManager_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$3 @ 0x1802BF1C1 (_ModalWindowExperienceManager--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$4 @ 0x1802C19C4 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$4.c)
 *     _SttExperienceManager::AddMessage_::_1_::dtor$0 @ 0x1803CC8D7 (_SttExperienceManager--AddMessage_--_1_--dtor$0.c)
 *     _SttExperienceManager::AddMessage_::_1_::dtor$12 @ 0x1803CC967 (_SttExperienceManager--AddMessage_--_1_--dtor$12.c)
 *     _SttExperienceManager::AddMessage_::_1_::dtor$23 @ 0x1803CC9D3 (_SttExperienceManager--AddMessage_--_1_--dtor$23.c)
 *     _SttExperienceManager::ClosePluginAppView_::_1_::dtor$0 @ 0x1803CCB07 (_SttExperienceManager--ClosePluginAppView_--_1_--dtor$0.c)
 *     _SttExperienceManager::CloseSttView_::_1_::dtor$0 @ 0x1803CCBE7 (_SttExperienceManager--CloseSttView_--_1_--dtor$0.c)
 *     _SttExperienceManager::HideSttView_::_1_::dtor$0 @ 0x1803CCE1F (_SttExperienceManager--HideSttView_--_1_--dtor$0.c)
 *     _SttExperienceManager::OnPluginAppViewEvent_::_1_::dtor$0 @ 0x1803CD392 (_SttExperienceManager--OnPluginAppViewEvent_--_1_--dtor$0.c)
 *     _SttExperienceManager::OnViewEvent_::_1_::dtor$0 @ 0x1803CDD09 (_SttExperienceManager--OnViewEvent_--_1_--dtor$0.c)
 *     _SttExperienceManager::RegisterMessageReceivedListener_::_1_::dtor$2 @ 0x1803CE11D (_SttExperienceManager--RegisterMessageReceivedListener_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(
        _RTL_CRITICAL_SECTION **a1)
{
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(a1);
}
