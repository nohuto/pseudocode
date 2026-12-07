/*
 * XREFs of ??1OWNERSHIP_CHANGE_INFO@@QEAA@XZ
 * Callers:
 *     _CApplicationManager::_HandleWindowBecameOwned_::_1_::dtor$0
 *     _CApplicationManager::_HandleWindowBecameUnowned_::_1_::dtor$0
 *     _CApplicationManager::_HandleWindowChangedOwner_::_1_::dtor$0
 *     _CApplicationManager::GetRunningApplicationsFromPackageId_::_1_::dtor$2
 *     _CImmersiveWindowManager::Set_::_1_::dtor$1
 *     _UwpWindowingEnvironmentSettings::AddWindowingEnvironmentSettings_::_1_::dtor$0
 *     _UwpWindowingEnvironmentSettings::AddWindowingEnvironmentSettings_::_1_::dtor$1
 *     _WindowingEnvironmentSettings::AddWindowingEnvironmentSettings_::_1_::dtor$0
 *     _WindowingEnvironmentSettings::AddWindowingEnvironmentSettings_::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall OWNERSHIP_CHANGE_INFO::~OWNERSHIP_CHANGE_INFO(OWNERSHIP_CHANGE_INFO *this)
{
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 2);
}
