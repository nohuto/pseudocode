/*
 * XREFs of ?HandleNotification@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180080080
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  unsigned int v2; // r8d
  const HSTRING__ *v3; // rdx

  v2 = *(_DWORD *)a2 - 7;
  if ( *(_DWORD *)a2 == 7 )
  {
    v3 = &stru_180351288;
  }
  else
  {
    if ( *(_DWORD *)a2 != 8 )
      return;
    v3 = &stru_1803512A8;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *)((char *)this + 32),
    (const WCHAR *)v3,
    v2);
}
