/*
 * XREFs of ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180293228
 * Callers:
 *     _CPackageInstallStateStore::Begin_::_1_::dtor$11 @ 0x180186360 (_CPackageInstallStateStore--Begin_--_1_--dtor$11.c)
 *     _CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor$2 @ 0x180186380 (_CPackageInstallStateStore--_WriteInstallationState_--_1_--dtor$2.c)
 *     _CPackageInstallStateStoreEnum::Load_::_1_::dtor$2 @ 0x1801863C0 (_CPackageInstallStateStoreEnum--Load_--_1_--dtor$2.c)
 *     _CPackageInstallStateStore::OnProgress_::_1_::dtor$1 @ 0x180186400 (_CPackageInstallStateStore--OnProgress_--_1_--dtor$1.c)
 *     _CPackageInstallStateStore::OnProgress_::_1_::dtor$2 @ 0x180186420 (_CPackageInstallStateStore--OnProgress_--_1_--dtor$2.c)
 *     _CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor$1 @ 0x180186460 (_CPackageInstallStateStore--_WriteInstallationState_--_1_--dtor$1.c)
 *     _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$1 @ 0x1801CBA17 (_CPackageInstallStateStore--_GetCurrentInstallationState_--_1_--dtor$1.c)
 *     _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$2 @ 0x1801CBA23 (_CPackageInstallStateStore--_GetCurrentInstallationState_--_1_--dtor$2.c)
 *     _CFolderTypeDescription::_EnsureCanonicalName_::_1_::dtor$0 @ 0x180296003 (_CFolderTypeDescription--_EnsureCanonicalName_--_1_--dtor$0.c)
 *     _CFolderMenu::_ComposeMenuFromEnumCommand_::_1_::dtor$2 @ 0x1804C2449 (_CFolderMenu--_ComposeMenuFromEnumCommand_--_1_--dtor$2.c)
 *     _CPackageInstallStateStore::_WriteUninstallationState_::_1_::dtor$1 @ 0x1805001DB (_CPackageInstallStateStore--_WriteUninstallationState_--_1_--dtor$1.c)
 *     _CTypeAheadSearchHistoryProvider::Clear_::_1_::dtor$0 @ 0x180633EBF (_CTypeAheadSearchHistoryProvider--Clear_--_1_--dtor$0.c)
 *     _CreateMruList_::_1_::dtor$1 @ 0x180634100 (_CreateMruList_--_1_--dtor$1.c)
 *     _CTypeAheadFramework::ClearHistory_::_1_::dtor$0 @ 0x180634D11 (_CTypeAheadFramework--ClearHistory_--_1_--dtor$0.c)
 *     _CTypeAheadSearchHistorySettings::ClearSearchHistory_::_1_::dtor$5 @ 0x1806381D7 (_CTypeAheadSearchHistorySettings--ClearSearchHistory_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(HKEY *a1)
{
  HKEY v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = RegCloseKey(v1);
  return (int)v1;
}
