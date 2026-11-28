/*
 * XREFs of ?HandleNotification@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAAX_N@Z @ 0x1801A5840
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchEnableVisualFeedbackPM::HandleNotification(
        SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d

  v3 = (SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *)((char *)this - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *)((char *)this - 208),
    (const WCHAR *)&stru_1802DA8F8,
    a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v4);
}
