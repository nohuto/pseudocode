/*
 * XREFs of ?Invoke@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ
 *     ?Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::Invoke(
        SystemSettings::DataModel::CRestorePCSettings *this,
        HWND a2)
{
  unsigned int v3; // ebp
  DWORD LastError; // esi
  __int64 v5; // rdi
  struct tagLOG_PARTIAL_MSG *v6; // rax
  __int64 v8; // [rsp+20h] [rbp-48h]
  __int64 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+50h] [rbp-18h]

  v3 = SystemSettings::DataModel::CShellExecuteSetting::Invoke(this, a2);
  LastError = GetLastError();
  v5 = CurrentIP();
  v6 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CRestorePCSettings::Invoke - Settings Item Action Invoked for %s: hresult %x",
         *(const char **)(*((_QWORD *)this + 11) + 56LL),
         v3);
  LODWORD(v10) = 0;
  LODWORD(v9) = LastError;
  LODWORD(v8) = 129;
  WdsSetupLogMessageW(
    (__int64)v6,
    0LL,
    (__int64)L"D",
    0LL,
    v8,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
    (__int64)L"SystemSettings::DataModel::CRestorePCSettings::Invoke",
    v5,
    v9,
    0LL,
    v10);
  return v3;
}
