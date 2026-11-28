/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800350A8
 * Callers:
 *     _SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::RestartMachine_::_1_::dtor$0 @ 0x18026017C (_SystemSettings--Accessibility--CRestartWindowsAfterBrailleFodInstallSetting--RestartMachine_--_.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$2 @ 0x180272ED4 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$2.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$1 @ 0x180276ED5 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--RadialControl_ea_180276ED5.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$2 @ 0x180276EEE (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--RadialControl_ea_180276EEE.c)
 *     _SystemSettings::RadialControllerSettings::EnumAppWindowProc_::_1_::dtor$1 @ 0x1802778AB (_SystemSettings--RadialControllerSettings--EnumAppWindowProc_--_1_--dtor$1.c)
 *     _UserHelpers::UserCache::CacheForUser_::_1_::dtor$5 @ 0x180278CEA (_UserHelpers--UserCache--CacheForUser_--_1_--dtor$5.c)
 *     _UserHelpers::GetUserToken_::_1_::dtor$0 @ 0x180278DB0 (_UserHelpers--GetUserToken_--_1_--dtor$0.c)
 *     _UserHelpers::GetUserTokenHandle_::_1_::dtor$0 @ 0x180278DC2 (_UserHelpers--GetUserTokenHandle_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>()
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>();
}
