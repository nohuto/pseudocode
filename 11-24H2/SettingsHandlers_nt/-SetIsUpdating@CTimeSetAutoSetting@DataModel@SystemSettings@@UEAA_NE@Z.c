/*
 * XREFs of ?SetIsUpdating@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NE@Z @ 0x180138BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z @ 0x18006D360 (-SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z.c)
 */

char __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::SetIsUpdating(
        SystemSettings::DataModel::CTimeSetAutoSetting *this,
        char a2,
        unsigned int a3)
{
  char IsUpdating; // bl
  unsigned int v5; // r8d

  IsUpdating = SystemSettings::DataModel::CSettingBase::SetIsUpdating(this, a2, a3);
  if ( IsUpdating )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180347370, v5);
  return IsUpdating;
}
