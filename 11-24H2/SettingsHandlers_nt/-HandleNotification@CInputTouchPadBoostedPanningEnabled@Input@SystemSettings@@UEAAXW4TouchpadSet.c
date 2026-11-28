/*
 * XREFs of ?HandleNotification@CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1802005F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadBoostedPanningEnabled::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v4; // rbx

  if ( a2 == 26 || a2 == 6 )
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value",
      a3);
    if ( a2 == 26 )
      return;
  }
  else
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_180347370, a3);
}
