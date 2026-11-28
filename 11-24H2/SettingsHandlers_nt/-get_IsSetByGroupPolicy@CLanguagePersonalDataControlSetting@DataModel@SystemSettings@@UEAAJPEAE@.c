/*
 * XREFs of ?get_IsSetByGroupPolicy@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18013F780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguagePersonalDataControlSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CLanguagePersonalDataControlSetting *this,
        bool *a2)
{
  *a2 = (unsigned int)CeipIsOptedIn(this) != 1;
  return 0LL;
}
