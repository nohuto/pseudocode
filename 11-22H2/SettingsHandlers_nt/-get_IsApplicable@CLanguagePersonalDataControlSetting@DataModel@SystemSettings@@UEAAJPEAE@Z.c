/*
 * XREFs of ?get_IsApplicable@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E4D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguagePersonalDataControlSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguagePersonalDataControlSetting *this,
        bool *a2)
{
  *a2 = !IsOS(0x1Du);
  return 0LL;
}
