/*
 * XREFs of ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 * Callers:
 *     _CFolderMenu::_ComposeMenuFromEnumCommand_::_1_::dtor$2
 *     _CFolderTypeDescription::_EnsureCanonicalName_::_1_::dtor$0
 *     _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$1
 *     _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$2
 *     _CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor$1
 *     _CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor$2
 *     _CPackageInstallStateStore::_WriteUninstallationState_::_1_::dtor$1
 *     _CPackageInstallStateStore::Begin_::_1_::dtor$11
 *     _CPackageInstallStateStore::OnProgress_::_1_::dtor$1
 *     _CPackageInstallStateStore::OnProgress_::_1_::dtor$2
 *     _CPackageInstallStateStoreEnum::Load_::_1_::dtor$2
 *     _CreateMruList_::_1_::dtor$1
 *     _CTypeAheadFramework::ClearHistory_::_1_::dtor$0
 *     _CTypeAheadSearchHistoryProvider::Clear_::_1_::dtor$0
 *     _CTypeAheadSearchHistorySettings::ClearSearchHistory_::_1_::dtor$5
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(HKEY *a1)
{
  HKEY v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    LODWORD(v1) = RegCloseKey(v1);
  }
  return (int)v1;
}
