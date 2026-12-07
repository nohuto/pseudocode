/*
 * XREFs of ??1?$unique_ptr@VLanguageFeaturesRegistrar@@U?$default_delete@VLanguageFeaturesRegistrar@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ
 *     _SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages_::_1_::dtor$1
 * Callees:
 *     ??1?$BaseLanguageFeaturesRegistrar@VCbsLanguageFeature@@@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::unique_ptr<LanguageFeaturesRegistrar>::~unique_ptr<LanguageFeaturesRegistrar>(
        __int64 *a1,
        __int64 a2)
{
  void *v2; // rbx

  v2 = (void *)*a1;
  if ( *a1 )
  {
    BaseLanguageFeaturesRegistrar<CbsLanguageFeature>::~BaseLanguageFeaturesRegistrar<CbsLanguageFeature>(*a1, a2);
    operator delete(v2);
  }
}
