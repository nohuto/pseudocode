/*
 * XREFs of ?HandleNotification@InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAAXW4ContinuumNotifyType@23@@Z @ 0x1801D5490
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::ContinuumSetting::InstallConnectFOD::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  SystemSettings::DataModel::CSettingBase *v4; // rcx

  if ( a2 == 1 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      L"ActionDescription",
      a3);
    v4 = v3;
  }
  else
  {
    if ( a2 )
      return;
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802DA8F8, a3);
}
