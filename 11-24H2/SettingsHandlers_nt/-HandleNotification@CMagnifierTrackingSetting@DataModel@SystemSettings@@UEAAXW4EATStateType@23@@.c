/*
 * XREFs of ?HandleNotification@CMagnifierTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800CA440
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x1800CA754 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierTrackingSetting::HandleNotification(
        __int64 a1,
        unsigned int a2)
{
  char v4; // al
  unsigned int v5; // r8d

  v4 = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(3LL) ^ 1;
  if ( *(_BYTE *)(a1 + 40) != v4 )
  {
    *(_BYTE *)(a1 + 40) = v4;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_180351100,
      v5);
  }
  return SystemSettings::DataModel::CInBoxATBoolStateSetting::HandleNotification(a1, a2);
}
