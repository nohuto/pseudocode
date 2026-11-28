/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180146280
 * Callers:
 *     ?_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800182D4 (-_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800416B4 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?OnViewShown@CSharePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800B4DE0 (-OnViewShown@CSharePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _CSharePickerExperienceManager::OnViewShown_::_1_::dtor$0 @ 0x1800B50DA (_CSharePickerExperienceManager--OnViewShown_--_1_--dtor$0.c)
 *     _NotesManager::UnsubscribeFromServices_::_1_::dtor$0 @ 0x1800F5950 (_NotesManager--UnsubscribeFromServices_--_1_--dtor$0.c)
 *     _NotesManager::_SubscribeToServicesInner_::_1_::dtor$0 @ 0x1800F5D92 (_NotesManager--_SubscribeToServicesInner_--_1_--dtor$0.c)
 *     _CShellExperienceDispatcher::_NotifyListener_::_1_::dtor$2 @ 0x1800F7020 (_CShellExperienceDispatcher--_NotifyListener_--_1_--dtor$2.c)
 *     _CShellExperienceDispatcher::_GetViewWrapper_::_1_::dtor$1 @ 0x1800F710A (_CShellExperienceDispatcher--_GetViewWrapper_--_1_--dtor$1.c)
 *     _HostedApplicationExperienceManager::_RecoverViews_::_1_::dtor$2 @ 0x1800F74F0 (_HostedApplicationExperienceManager--_RecoverViews_--_1_--dtor$2.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18011AE82 (-MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundatio.c)
 *     ?OnViewCreated@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180242450 (-OnViewCreated@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _CSharePickerExperienceManager::OnViewCreated_::_1_::dtor$0 @ 0x180242638 (_CSharePickerExperienceManager--OnViewCreated_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault_::_1_::dtor$2 @ 0x18029CFE9 (_AppCustomizedMenuMap--_GetGlobalToolsFromSettingsWithDefault_--_1_--dtor$2.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::dtor$6 @ 0x1802D0DB8 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--dtor$6.c)
 *     ?GetServiceIds@AgileProfferServiceImpl@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802DB3B0 (-GetServiceIds@AgileProfferServiceImpl@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     _CPickerInvoker::Cancel_::_1_::dtor$1 @ 0x180345E7B (_CPickerInvoker--Cancel_--_1_--dtor$1.c)
 *     _CPickerInvoker::_GetPickerController_::_1_::dtor$0 @ 0x18034649C (_CPickerInvoker--_GetPickerController_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    ReleaseSRWLockShared(v1);
}
