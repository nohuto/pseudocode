/*
 * XREFs of ?HandleNotification@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180073F90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800747E0 (-UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::HandleNotification(__int64 a1)
{
  int v1; // ebx
  SystemSettings::DataModel::CSettingBase *v2; // rsi
  int v3; // r14d
  char v5; // bp
  unsigned int v6; // r8d

  v1 = *(_DWORD *)(a1 + 32);
  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 160);
  v3 = *(_DWORD *)(a1 + 36);
  v5 = *(_BYTE *)(a1 + 40);
  SystemSettings::DataModel::CMagnifierLensSizeSetting::UpdateValues((SystemSettings::DataModel::CMagnifierLensSizeSetting *)(a1 - 160));
  if ( v1 != *(_DWORD *)(a1 + 32) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"LensWidth", v6);
  if ( v3 != *(_DWORD *)(a1 + 36) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"LensHeight", v6);
  if ( v5 != *(_BYTE *)(a1 + 40) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"IsApplicable", v6);
}
