/*
 * XREFs of ?HandleNotification@CBrailleEnableSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Accessibility::CBrailleEnableSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleEnableSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  const unsigned __int16 *v2; // rdx

  if ( !*(_DWORD *)a2 )
  {
    v2 = L"Value";
    goto LABEL_6;
  }
  if ( *(_DWORD *)a2 == 4 || *(_DWORD *)a2 == 15 )
  {
    v2 = (const unsigned __int16 *)&stru_1802DA8F8;
LABEL_6:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleEnableSetting *)((char *)this + 32),
      v2);
  }
}
