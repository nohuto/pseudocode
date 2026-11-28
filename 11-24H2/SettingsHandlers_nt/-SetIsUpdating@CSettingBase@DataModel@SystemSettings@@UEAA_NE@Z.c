/*
 * XREFs of ?SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z @ 0x18006D360
 * Callers:
 *     ?SetIsUpdating@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAA_NE@Z @ 0x180099A20 (-SetIsUpdating@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAA_NE@Z.c)
 *     ?SetIsUpdating@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NE@Z @ 0x180138BD0 (-SetIsUpdating@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NE@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

char __fastcall SystemSettings::DataModel::CSettingBase::SetIsUpdating(
        SystemSettings::DataModel::CSettingBase *this,
        char a2,
        unsigned int a3)
{
  bool v5; // zf
  char v6; // si

  if ( *((_BYTE *)this + 152) == a2 )
  {
    v6 = 0;
  }
  else
  {
    v5 = *((_BYTE *)this + 153) == 0;
    v6 = 1;
    *((_BYTE *)this + 152) = a2;
    if ( !v5 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803474B0, a3);
  }
  if ( !a2 && *((_BYTE *)this + 154) )
    *((_BYTE *)this + 154) = 0;
  return v6;
}
