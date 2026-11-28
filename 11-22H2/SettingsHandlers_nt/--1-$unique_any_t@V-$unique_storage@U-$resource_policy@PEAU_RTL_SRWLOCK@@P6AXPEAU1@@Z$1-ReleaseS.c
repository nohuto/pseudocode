/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180011FB4
 * Callers:
 *     _wil::details::FeatureStateManager::SubscribeToUsageFlush_::_1_::dtor$0 @ 0x18025C2A4 (_wil--details--FeatureStateManager--SubscribeToUsageFlush_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::RequestCollection_::_1_::dtor$0 @ 0x18025C2B6 (_SystemSettings--Personalization--ThemeHelper--RequestCollection_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName_::_1_::dtor$1 @ 0x180266C1B (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--SubtitleResourceName_--_1_--.c)
 *     _SystemSettings::DataModel::CQuickMachineRecoveryTimeToReboot::SetValue_::_1_::dtor$0 @ 0x18026957E (_SystemSettings--DataModel--CQuickMachineRecoveryTimeToReboot--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance_::_1_::dtor$0 @ 0x180272480 (_SystemSettings--DataModel--CopilotHWKeyAppItemSingleton--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::SaveCustomThemeHelper::GetOrCreate_::_1_::dtor$0 @ 0x1802727B4 (_SystemSettings--Personalization--SaveCustomThemeHelper--GetOrCreate_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateAvailableApps_::_1_::dtor$0 @ 0x1802771CA (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--EnumerateAvailableApps_--_.c)
 *     _UserHelpers::UserCache::Initialize_::_1_::dtor$1 @ 0x180278E25 (_UserHelpers--UserCache--Initialize_--_1_--dtor$1.c)
 *     _UserHelpers::UserCache::OnUserAdded_::_1_::dtor$0 @ 0x180278E91 (_UserHelpers--UserCache--OnUserAdded_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        __int64 a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(a1);
}
