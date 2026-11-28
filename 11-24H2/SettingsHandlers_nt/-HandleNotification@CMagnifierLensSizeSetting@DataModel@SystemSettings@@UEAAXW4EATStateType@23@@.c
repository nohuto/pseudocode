/*
 * XREFs of ?HandleNotification@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800CA0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CCAB8 (-UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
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
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1803570A0, v6);
  if ( v3 != *(_DWORD *)(a1 + 36) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180357088, v6);
  if ( v5 != *(_BYTE *)(a1 + 40) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180351100, v6);
}
