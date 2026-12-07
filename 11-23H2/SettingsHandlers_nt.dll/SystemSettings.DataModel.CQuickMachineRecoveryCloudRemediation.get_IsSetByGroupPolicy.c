/*
 * XREFs of ?get_IsSetByGroupPolicy@CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged
 */

__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation *this,
        unsigned __int8 *a2)
{
  int IsQuickMachineRecoverySettingManaged; // eax
  unsigned int v5; // ebx
  unsigned __int8 v7; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0;
  IsQuickMachineRecoverySettingManaged = SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged(
                                           6u,
                                           (__int64)&v9);
  v5 = IsQuickMachineRecoverySettingManaged;
  if ( IsQuickMachineRecoverySettingManaged >= 0 )
  {
    v7 = v9;
    if ( v9 )
    {
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 168LL) = 0;
      v7 = v9;
    }
    *a2 = v7;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1090LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
      (const char *)(unsigned int)IsQuickMachineRecoverySettingManaged);
    return v5;
  }
}
