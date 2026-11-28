/*
 * XREFs of ?get_IsApplicable@CNarratorHidingMouseRegBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007E590
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::GetIsReadMouseKeyRegKey @ 0x180079A74 (SystemSettings--DataModel--_anonymous_namespace_--GetIsReadMouseKeyRegKey.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorHidingMouseRegBoolSetting::get_IsApplicable(
        SystemSettings::DataModel::CNarratorHidingMouseRegBoolSetting *this,
        bool *a2)
{
  *a2 = SystemSettings::DataModel::_anonymous_namespace_::GetIsReadMouseKeyRegKey();
  return 0LL;
}
