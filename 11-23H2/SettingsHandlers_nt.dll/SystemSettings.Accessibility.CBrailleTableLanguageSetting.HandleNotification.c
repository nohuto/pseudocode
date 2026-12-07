/*
 * XREFs of ?HandleNotification@CBrailleTableLanguageSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Accessibility::CBrailleTableLanguageSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleTableLanguageSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  if ( *(_DWORD *)a2 == 4 || *(_DWORD *)a2 == 15 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleTableLanguageSetting *)((char *)this + 32),
      (const unsigned __int16 *)&stru_1802DA8F8);
  }
}
