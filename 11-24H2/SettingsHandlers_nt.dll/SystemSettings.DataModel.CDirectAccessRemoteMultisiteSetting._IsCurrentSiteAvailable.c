/*
 * XREFs of ?_IsCurrentSiteAvailable@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAA_NXZ
 * Callers:
 *     ?get_IsApplicable@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::_IsCurrentSiteAvailable(
        SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *this)
{
  (*(void (__fastcall **)(SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *))(*(_QWORD *)this + 24LL))(this);
  return HIBYTE(word_1803F81D4);
}
