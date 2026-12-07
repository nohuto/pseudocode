/*
 * XREFs of ?_InitializeValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?get_IsApplicable@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callees:
 *     SystemSettings::DataModel::__GetValue
 */

void __fastcall SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting::_InitializeValue(
        SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting *this)
{
  *((_BYTE *)this + 208) = SystemSettings::DataModel::__GetValue(
                             *(LPCWSTR *)(*((_QWORD *)this + 11) + 32LL),
                             L"Software\\Microsoft\\Input\\Settings",
                             *(_BYTE *)(*((_QWORD *)this + 11) + 48LL),
                             1);
  *((_BYTE *)this + 209) = 1;
}
