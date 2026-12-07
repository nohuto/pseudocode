/*
 * XREFs of ?_IsCurrentSiteAvailable@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAA_NXZ
 * Callers:
 *     ?get_IsApplicable@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::_IsCurrentSiteAvailable(
        SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *this)
{
  (*(void (__fastcall **)(SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *))(*(_QWORD *)this + 24LL))(this);
  return HIBYTE(word_180385CF4);
}
