/*
 * XREFs of ?HandleNotification@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAXW4KeyboardSpecificOptionsNotification@@@Z @ 0x1800BB840
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_UpdateSettings@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ @ 0x1800BCCCC (-_UpdateSettings@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  unsigned int v3; // r8d
  unsigned int v4; // r8d
  unsigned int v5; // r8d

  if ( !a2 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::_UpdateSettings((SystemSettings::DataModel::CHardwareKeyboardTextPredictionType *)(a1 - 216));
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"IsApplicable", v3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"IsHwkbTextPredictionWindowButtonChecked", v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"IsHwkbTextPredictionInlineButtonChecked", v5);
  }
}
