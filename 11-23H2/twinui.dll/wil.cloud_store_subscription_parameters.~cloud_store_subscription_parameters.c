/*
 * XREFs of ??1cloud_store_subscription_parameters@wil@@QEAA@XZ
 * Callers:
 *     _AppCustomizedMenuMap::LoadSettingsDataOnDemand_::_1_::dtor$2
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 */

void __fastcall wil::cloud_store_subscription_parameters::~cloud_store_subscription_parameters(const void **this)
{
  std::string::_Tidy(this + 2, 1, 0LL);
}
