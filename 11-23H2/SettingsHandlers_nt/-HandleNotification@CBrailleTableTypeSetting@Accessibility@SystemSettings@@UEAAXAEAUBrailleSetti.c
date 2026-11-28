/*
 * XREFs of ?HandleNotification@CBrailleTableTypeSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18003FCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleTableTypeSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleTableTypeSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rcx
  const WCHAR *v4; // rdx
  SystemSettings::DataModel::CSettingBase *v5; // rbx

  if ( *(_DWORD *)a2 != 4 )
  {
    if ( *(_DWORD *)a2 == 10 )
    {
      v5 = (SystemSettings::Accessibility::CBrailleTableTypeSetting *)((char *)this + 32);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleTableTypeSetting *)((char *)this + 32),
        L"PossibleValues",
        a3);
      v4 = L"Value";
      v3 = v5;
      goto LABEL_5;
    }
    if ( *(_DWORD *)a2 != 15 )
      return;
  }
  v3 = (SystemSettings::Accessibility::CBrailleTableTypeSetting *)((char *)this + 32);
  v4 = (const WCHAR *)&stru_1802DA8F8;
LABEL_5:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4, a3);
}
