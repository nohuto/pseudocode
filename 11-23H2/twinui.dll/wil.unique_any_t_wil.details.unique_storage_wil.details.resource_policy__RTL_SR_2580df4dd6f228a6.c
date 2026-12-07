/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z
 *     ?GetServiceIds@AgileProfferServiceImpl@@UEAAJPEAKPEAPEAU_GUID@@@Z
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnViewCreated@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShown@CSharePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     _AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault_::_1_::dtor$2
 *     _CPickerInvoker::_GetPickerController_::_1_::dtor$0
 *     _CPickerInvoker::Cancel_::_1_::dtor$1
 *     _CSharePickerExperienceManager::OnViewCreated_::_1_::dtor$0
 *     _CSharePickerExperienceManager::OnViewShown_::_1_::dtor$0
 *     _CShellExperienceDispatcher::_GetViewWrapper_::_1_::dtor$1
 *     _CShellExperienceDispatcher::_NotifyListener_::_1_::dtor$2
 *     _HostedApplicationExperienceManager::_RecoverViews_::_1_::dtor$2
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::dtor$6
 *     _NotesManager::_SubscribeToServicesInner_::_1_::dtor$0
 *     _NotesManager::UnsubscribeFromServices_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    ReleaseSRWLockShared(v1);
  }
}
