/*
 * XREFs of ?HandleNotification@CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CAdvancedKeyboardOption::HandleNotification(
        SystemSettings::DataModel::CAdvancedKeyboardOption *this,
        struct SKeyboardNotification *a2)
{
  if ( *(_DWORD *)a2 == 7 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CAdvancedKeyboardOption *)((char *)this - 208),
      L"Value");
  }
}
