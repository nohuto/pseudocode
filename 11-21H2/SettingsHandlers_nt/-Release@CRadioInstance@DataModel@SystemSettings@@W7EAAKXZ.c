/*
 * XREFs of ?Release@CRadioInstance@DataModel@SystemSettings@@W7EAAKXZ @ 0x180022E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CRadioInstance::Release(__int64 a1)
{
  return SystemSettings::Personalization::ThemeSettingItem::Release((SystemSettings::Personalization::ThemeSettingItem *)(a1 - 8));
}
