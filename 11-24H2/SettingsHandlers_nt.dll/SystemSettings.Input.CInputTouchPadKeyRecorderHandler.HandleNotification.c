/*
 * XREFs of ?HandleNotification@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::HandleNotification(__int64 a1, int a2)
{
  if ( a2 == *(_DWORD *)(*(_QWORD *)(a1 - 120) + 48LL) )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180351100);
  }
}
