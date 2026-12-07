/*
 * XREFs of ?HandleNotification@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Input::CInputTouchEnableVisualFeedbackPM::HandleNotification(
        SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *)((char *)this - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *)((char *)this - 208),
    (const unsigned __int16 *)&stru_1802DA8F8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}
