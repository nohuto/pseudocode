/*
 * XREFs of ?get_IsEnabled@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007FC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorBeforeSignInSetting::get_IsEnabled(
        SystemSettings::DataModel::CNarratorBeforeSignInSetting *this,
        bool *a2)
{
  *a2 = *((_BYTE *)this + 216) == 0;
  return 0LL;
}
