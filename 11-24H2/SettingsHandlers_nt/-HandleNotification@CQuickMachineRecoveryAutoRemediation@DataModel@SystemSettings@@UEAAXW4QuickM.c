/*
 * XREFs of ?HandleNotification@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAXW4QuickMachineRecoveryEvent@23@@Z @ 0x18014EF30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged @ 0x18014F140 (SystemSettings--DataModel--IsQuickMachineRecoverySettingManaged.c)
 *     ?Notify@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEBW4QuickMachineRecoveryEvent@23@@Z @ 0x18014F26C (-Notify@-$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@Syst.c)
 */

__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  unsigned int v4; // r8d
  __int64 result; // rax
  __int64 v6; // rcx
  int *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned int v10; // r8d
  int v11; // [rsp+38h] [rbp+10h] BYREF
  int v12; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 == 1 )
  {
    LOBYTE(v11) = 0;
    SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged(1LL, &v11);
    result = *(_QWORD *)(a1 - 120);
    v6 = *(_QWORD *)(result + 32);
    if ( !*(_BYTE *)(v6 + 234) && !(_BYTE)v11 )
    {
      *(_BYTE *)(v6 + 234) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_180347370,
        v4);
      v7 = &v12;
      v8 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL);
      v12 = 5;
      return SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::Notify(
               v8,
               L"CQuickMachineRecoveryRetryInterval",
               v7);
    }
  }
  else if ( a2 == 2 )
  {
    result = *(_QWORD *)(a1 - 120);
    v9 = *(_QWORD *)(result + 32);
    if ( *(_BYTE *)(v9 + 234) )
    {
      *(_BYTE *)(v9 + 234) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_180347370,
        a3);
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL) + 235LL) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        L"Value",
        v10);
      v7 = &v11;
      v8 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL);
      v11 = 4;
      return SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::Notify(
               v8,
               L"CQuickMachineRecoveryRetryInterval",
               v7);
    }
  }
  return result;
}
