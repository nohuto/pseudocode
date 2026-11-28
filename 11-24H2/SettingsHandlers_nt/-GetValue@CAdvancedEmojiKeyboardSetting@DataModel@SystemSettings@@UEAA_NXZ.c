/*
 * XREFs of ?GetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180113DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180114690 (-_InitializeValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting::GetValue(
        SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting *this)
{
  if ( !*((_BYTE *)this + 209) )
    SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting::_InitializeValue(this);
  return *((_BYTE *)this + 208);
}
