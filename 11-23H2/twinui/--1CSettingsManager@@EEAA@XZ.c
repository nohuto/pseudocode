/*
 * XREFs of ??1CSettingsManager@@EEAA@XZ @ 0x1801DB680
 * Callers:
 *     ??_GCSettingsManager@@EEAAPEAXI@Z @ 0x1801DB6D0 (--_GCSettingsManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x18009269C (-Revoke@AgileGitPtr@@QEAAJXZ.c)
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
