/*
 * XREFs of ?HandleNotification@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x180200A60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rdi
  unsigned int v5; // r8d

  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    (const WCHAR *)&stru_180351100,
    a3);
  if ( a2 != 20 && a2 != 6 || (SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v5), a2 != 20) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180347370, v5);
}
