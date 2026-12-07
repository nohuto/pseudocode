/*
 * XREFs of ?HandleNotification@TextInput_InputMethodEditor_Title@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::TextInput_InputMethodEditor_Title::HandleNotification(
        __int64 a1,
        int a2)
{
  if ( a2 == 4 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const unsigned __int16 *)&stru_1802DA8F8);
  }
}
