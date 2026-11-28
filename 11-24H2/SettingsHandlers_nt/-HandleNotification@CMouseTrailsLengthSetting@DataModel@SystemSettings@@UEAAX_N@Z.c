/*
 * XREFs of ?HandleNotification@CMouseTrailsLengthSetting@DataModel@SystemSettings@@UEAAX_N@Z @ 0x1800BB580
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetMouseTrailsLength@DataModel@SystemSettings@@YAJI@Z @ 0x1800BD87C (-SetMouseTrailsLength@DataModel@SystemSettings@@YAJI@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMouseTrailsLengthSetting::HandleNotification(
        SystemSettings::DataModel::CMouseTrailsLengthSetting *this,
        char a2)
{
  UINT v3; // ecx
  unsigned int v4; // r8d
  unsigned int v5; // r8d

  v3 = 0;
  if ( a2 )
    v3 = *((_DWORD *)this + 8);
  SystemSettings::DataModel::SetMouseTrailsLength(v3, a2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CMouseTrailsLengthSetting *)((char *)this - 208),
    (const WCHAR *)&stru_180347370,
    v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CMouseTrailsLengthSetting *)((char *)this - 208),
    L"Value",
    v5);
}
