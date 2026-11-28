/*
 * XREFs of ?HandleNotification@TaskbarBadging@Taskbar@SystemSettings@@UEAAXW4TaskbarSettingsNotification@23@@Z @ 0x180217F00
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Taskbar::TaskbarBadging::HandleNotification(__int64 a1, int a2, unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  SystemSettings::DataModel::CSettingBase *v4; // rcx

  if ( a2 == 1 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_180347370,
      a3);
    v4 = v3;
  }
  else
  {
    if ( a2 != 6 )
      return;
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Value", a3);
}
