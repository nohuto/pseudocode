/*
 * XREFs of ?HandleNotification@CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800732F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x180073380 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierTrackingInfoText::HandleNotification(__int64 a1)
{
  char v2; // al
  unsigned int v3; // r8d

  v2 = (unsigned __int8)SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(3LL) == 0;
  if ( *(_BYTE *)(a1 + 32) != v2 )
  {
    *(_BYTE *)(a1 + 32) = v2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802DA8F8,
      v3);
  }
}
