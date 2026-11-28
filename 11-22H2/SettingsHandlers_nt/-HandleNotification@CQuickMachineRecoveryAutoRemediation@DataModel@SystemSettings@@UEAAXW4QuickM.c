/*
 * XREFs of ?HandleNotification@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAXW4QuickMachineRecoveryEvent@23@@Z @ 0x1800F0C40
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged @ 0x1800F0FD0 (SystemSettings--DataModel--IsQuickMachineRecoverySettingManaged.c)
 *     ?Notify@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEBW4QuickMachineRecoveryEvent@23@@Z @ 0x1800F1114 (-Notify@-$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@Syst.c)
 */

__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  unsigned int v4; // r8d
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  int *v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // r8d
  __int64 v12; // rcx
  int v13; // [rsp+38h] [rbp+10h] BYREF
  int v14; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 == 1 )
  {
    LOBYTE(v13) = 0;
    SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged(1LL, &v13);
    result = *(_QWORD *)(a1 - 120);
    v6 = *(_QWORD *)(result + 32);
    if ( !*(_BYTE *)(v6 + 170) && !(_BYTE)v13 )
    {
      *(_BYTE *)(v6 + 170) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_1802D18C8,
        v4);
      v7 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL);
      v14 = 5;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::Notify(
        v7,
        L"CQuickMachineRecoveryRetryInterval",
        &v14);
      v8 = &v14;
      v9 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL);
      v14 = 5;
      return SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::Notify(
               v9,
               L"CQuickMachineRecoveryTimeToReboot",
               v8);
    }
  }
  else if ( a2 == 2 )
  {
    result = *(_QWORD *)(a1 - 120);
    v10 = *(_QWORD *)(result + 32);
    if ( *(_BYTE *)(v10 + 170) )
    {
      *(_BYTE *)(v10 + 170) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_1802D18C8,
        a3);
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL) + 171LL) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        L"Value",
        v11);
      v12 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL);
      v13 = 4;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::Notify(
        v12,
        L"CQuickMachineRecoveryRetryInterval",
        &v13);
      v8 = &v13;
      v9 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL);
      v13 = 4;
      return SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::Notify(
               v9,
               L"CQuickMachineRecoveryTimeToReboot",
               v8);
    }
  }
  return result;
}
