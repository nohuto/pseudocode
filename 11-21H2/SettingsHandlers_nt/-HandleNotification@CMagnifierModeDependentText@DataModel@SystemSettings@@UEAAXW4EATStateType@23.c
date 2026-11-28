/*
 * XREFs of ?HandleNotification@CMagnifierModeDependentText@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180074030
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x180074100 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierModeDependentText::HandleNotification(__int64 a1)
{
  char IsMagnifierInMode; // al
  unsigned int v3; // r8d

  IsMagnifierInMode = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(*(unsigned int *)(*(_QWORD *)(a1 - 72) + 24LL));
  if ( *(_BYTE *)(a1 + 32) != IsMagnifierInMode )
  {
    *(_BYTE *)(a1 + 32) = IsMagnifierInMode;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 160),
      L"IsApplicable",
      v3);
  }
}
