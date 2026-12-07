/*
 * XREFs of ?RuntimeClassInitialize@CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z
 * Callees:
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation::RuntimeClassInitialize(
        SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation *this,
        const struct SystemSettings::DataModel::SettingDBItem *a2)
{
  __int64 v2; // r8
  char *v3; // rbx
  int InitResultWait; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)a2 + 5);
  v3 = (char *)this + 88;
  *((_QWORD *)this + 12) = a2;
  *((_QWORD *)this + 11) = v2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
    *(char **)(v2 + 32),
    ((unsigned __int64)this + 208) & -(__int64)(this != 0LL));
  InitResultWait = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait(*(_QWORD *)(*(_QWORD *)v3 + 32LL));
  v5 = InitResultWait;
  if ( InitResultWait >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1076LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
    (const char *)(unsigned int)InitResultWait);
  return v5;
}
