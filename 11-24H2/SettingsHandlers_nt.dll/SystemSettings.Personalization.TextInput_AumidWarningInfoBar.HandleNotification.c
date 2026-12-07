/*
 * XREFs of ?HandleNotification@TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAXAEAUCopilotHWKeyNotificationItem@DataModel@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::TextInput_AumidWarningInfoBar::HandleNotification(
        SystemSettings::Personalization::TextInput_AumidWarningInfoBar *this,
        struct SystemSettings::DataModel::CopilotHWKeyNotificationItem *a2)
{
  if ( *((_BYTE *)this + 32) )
  {
    if ( *(_DWORD *)a2 == 4 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Personalization::TextInput_AumidWarningInfoBar *)((char *)this - 208),
        (const unsigned __int16 *)&stru_180377740);
    }
  }
}
