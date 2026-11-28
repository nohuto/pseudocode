/*
 * XREFs of ?HandleNotification@DisableTextWarning@ContinuumSetting@SystemSettings@@UEAAXW4ContinuumNotifyType@23@@Z @ 0x18022E060
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::ContinuumSetting::DisableTextWarning::HandleNotification(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
{
  if ( a2 <= 1 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_180351100,
      a3);
}
