/*
 * XREFs of ??1?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ
 * Callers:
 *     __lambda_9fe75015539786c3715223054b49a399_::operator()_::_1_::dtor$0
 *     _CbsSession::FeatureVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&)__::_1_::dtor$0
 *     _SystemSettings::Speech::AddVoicesSingleton::RequestInstallInternal_::_1_::dtor$0
 *     _SystemSettings::Speech::AddVoicesSingleton::RequestUninstallInternal_::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<CbsLanguageFeature>::~vector<CbsLanguageFeature>(__int64 a1)
{
  std::vector<CbsLanguageFeature>::_Tidy(a1);
}
