/*
 * XREFs of ?get_IsEnabled@CRestorePCSettings@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F7290
 * Callers:
 *     <none>
 * Callees:
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x1800F6C4C (-ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::get_IsEnabled(
        SystemSettings::DataModel::CRestorePCSettings *this,
        unsigned __int8 *a2)
{
  DWORD LastError; // ebp
  __int64 v5; // rsi
  struct tagLOG_PARTIAL_MSG *v6; // rax

  *a2 = *(_BYTE *)(*((_QWORD *)this + 11) + 64LL);
  LastError = GetLastError();
  v5 = CurrentIP();
  v6 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CRestorePCSettings::get_IsEnabled - Settings Item Enabled:%d for for %s",
         *a2,
         *(const char **)(*((_QWORD *)this + 11) + 56LL));
  WdsSetupLogMessageW(
    v6,
    0LL,
    L"D",
    0LL,
    126,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
    L"SystemSettings::DataModel::CRestorePCSettings::get_IsEnabled",
    v5,
    LastError,
    0LL,
    0);
  return 0LL;
}
