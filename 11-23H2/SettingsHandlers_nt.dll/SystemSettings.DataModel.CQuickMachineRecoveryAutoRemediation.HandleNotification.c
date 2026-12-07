/*
 * XREFs of ?HandleNotification@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAXW4QuickMachineRecoveryEvent@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEBW4QuickMachineRecoveryEvent@23@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged
 */

void __fastcall SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation::HandleNotification(__int64 a1, int a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  int *v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 == 1 )
  {
    LOBYTE(v9) = 0;
    SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged(1u, (__int64)&v9);
    v3 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL);
    if ( !*(_BYTE *)(v3 + 170) && !(_BYTE)v9 )
    {
      *(_BYTE *)(v3 + 170) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_1802D18C8);
      v4 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL);
      v10 = 5;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::Notify(
        v4,
        (__int64)L"CQuickMachineRecoveryRetryInterval",
        (__int64)&v10);
      v5 = &v10;
      v6 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL);
      v10 = 5;
LABEL_8:
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::Notify(
        v6,
        (__int64)L"CQuickMachineRecoveryTimeToReboot",
        (__int64)v5);
    }
  }
  else if ( a2 == 2 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL);
    if ( *(_BYTE *)(v7 + 170) )
    {
      *(_BYTE *)(v7 + 170) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_1802D18C8);
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL) + 171LL) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        L"Value");
      v8 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL);
      v9 = 4;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::Notify(
        v8,
        (__int64)L"CQuickMachineRecoveryRetryInterval",
        (__int64)&v9);
      v5 = &v9;
      v6 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 32LL);
      v9 = 4;
      goto LABEL_8;
    }
  }
}
