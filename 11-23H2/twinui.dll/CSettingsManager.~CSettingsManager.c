/*
 * XREFs of ??1CSettingsManager@@EEAA@XZ
 * Callers:
 *     ??_GCSettingsManager@@EEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Revoke@AgileGitPtr@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSettingsManager::~CSettingsManager(CSettingsManager *this)
{
  *(_QWORD *)this = &CSettingsManager::`vftable';
  AgileGitPtr::Revoke((CSettingsManager *)((char *)this + 80));
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
