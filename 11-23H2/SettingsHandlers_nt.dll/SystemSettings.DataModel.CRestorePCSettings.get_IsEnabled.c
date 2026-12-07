/*
 * XREFs of ?get_IsEnabled@CRestorePCSettings@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::get_IsEnabled(
        SystemSettings::DataModel::CRestorePCSettings *this,
        unsigned __int8 *a2)
{
  DWORD LastError; // ebp
  __int64 v5; // rsi
  struct tagLOG_PARTIAL_MSG *v6; // rax
  __int64 v8; // [rsp+20h] [rbp-48h]
  __int64 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+50h] [rbp-18h]

  *a2 = *(_BYTE *)(*((_QWORD *)this + 11) + 64LL);
  LastError = GetLastError();
  v5 = CurrentIP();
  v6 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CRestorePCSettings::get_IsEnabled - Settings Item Enabled:%d for for %s",
         *a2,
         *(const char **)(*((_QWORD *)this + 11) + 56LL));
  LODWORD(v10) = 0;
  LODWORD(v9) = LastError;
  LODWORD(v8) = 138;
  WdsSetupLogMessageW(
    (__int64)v6,
    0LL,
    (__int64)L"D",
    0LL,
    v8,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
    (__int64)L"SystemSettings::DataModel::CRestorePCSettings::get_IsEnabled",
    v5,
    v9,
    0LL,
    v10);
  return 0LL;
}
