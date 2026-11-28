/*
 * XREFs of ?HandleNotification@CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800CA000
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x1800CA754 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting::HandleNotification(__int64 a1)
{
  char IsMagnifierInMode; // al
  unsigned int v3; // r8d

  IsMagnifierInMode = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(2LL);
  if ( *(_BYTE *)(a1 + 80) != IsMagnifierInMode )
  {
    *(_BYTE *)(a1 + 80) = IsMagnifierInMode;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_180351100,
      v3);
  }
}
