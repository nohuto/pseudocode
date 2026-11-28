/*
 * XREFs of ?Invoke@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800F37A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x1800F305C (-ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ.c)
 *     ?Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800F3870 (-Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::Invoke(
        SystemSettings::DataModel::CRestorePCSettings *this,
        HWND a2)
{
  unsigned int v3; // ebp
  DWORD LastError; // esi
  __int64 v5; // rdi
  struct tagLOG_PARTIAL_MSG *v6; // rax

  v3 = SystemSettings::DataModel::CShellExecuteSetting::Invoke(this, a2);
  LastError = GetLastError();
  v5 = CurrentIP();
  v6 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CRestorePCSettings::Invoke - Settings Item Action Invoked for %s: hresult %x",
         *(const char **)(*((_QWORD *)this + 11) + 56LL),
         v3);
  WdsSetupLogMessageW(
    v6,
    0LL,
    L"D",
    0LL,
    129,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
    L"SystemSettings::DataModel::CRestorePCSettings::Invoke",
    v5,
    LastError,
    0LL,
    0);
  return v3;
}
