/*
 * XREFs of ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180250F88
 * Callers:
 *     _CPackageInstallStateStore::Begin_::_1_::dtor$11 @ 0x180151940 (_CPackageInstallStateStore--Begin_--_1_--dtor$11.c)
 *     _CPackageInstallStateStore::OnProgress_::_1_::dtor$1 @ 0x180151980 (_CPackageInstallStateStore--OnProgress_--_1_--dtor$1.c)
 *     _CPackageInstallStateStore::OnProgress_::_1_::dtor$2 @ 0x1801519A0 (_CPackageInstallStateStore--OnProgress_--_1_--dtor$2.c)
 *     _CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor$1 @ 0x1801519E0 (_CPackageInstallStateStore--_WriteInstallationState_--_1_--dtor$1.c)
 *     _CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor$2 @ 0x180151A00 (_CPackageInstallStateStore--_WriteInstallationState_--_1_--dtor$2.c)
 *     _CFolderTypeDescription::_EnsureCanonicalName_::_1_::dtor$0 @ 0x180152CAF (_CFolderTypeDescription--_EnsureCanonicalName_--_1_--dtor$0.c)
 *     _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$1 @ 0x180171B57 (_CPackageInstallStateStore--_GetCurrentInstallationState_--_1_--dtor$1.c)
 *     _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$2 @ 0x180171B63 (_CPackageInstallStateStore--_GetCurrentInstallationState_--_1_--dtor$2.c)
 *     _CFolderMenu::_ComposeMenuFromEnumCommand_::_1_::dtor$2 @ 0x18043BF71 (_CFolderMenu--_ComposeMenuFromEnumCommand_--_1_--dtor$2.c)
 *     _CPackageInstallStateStoreEnum::Load_::_1_::dtor$0 @ 0x180470D40 (_CPackageInstallStateStoreEnum--Load_--_1_--dtor$0.c)
 *     _CPackageInstallStateStoreEnum::Load_::_1_::dtor$2 @ 0x180470D58 (_CPackageInstallStateStoreEnum--Load_--_1_--dtor$2.c)
 *     _CPackageInstallStateStore::_WriteUninstallationState_::_1_::dtor$1 @ 0x180471CCB (_CPackageInstallStateStore--_WriteUninstallationState_--_1_--dtor$1.c)
 *     _CTypeAheadSearchHistoryProvider::Clear_::_1_::dtor$0 @ 0x180585C2F (_CTypeAheadSearchHistoryProvider--Clear_--_1_--dtor$0.c)
 *     _CreateMruList_::_1_::dtor$1 @ 0x180585E70 (_CreateMruList_--_1_--dtor$1.c)
 *     _CTypeAheadFramework::ClearHistory_::_1_::dtor$0 @ 0x180586A71 (_CTypeAheadFramework--ClearHistory_--_1_--dtor$0.c)
 *     _CTypeAheadSearchHistorySettings::ClearSearchHistory_::_1_::dtor$5 @ 0x180589F07 (_CTypeAheadSearchHistorySettings--ClearSearchHistory_--_1_--dtor$5.c)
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
