/*
 * XREFs of ??1?$unique_ptr@VLanguageFeaturesRegistrar@@U?$default_delete@VLanguageFeaturesRegistrar@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ
 *     _SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages_::_1_::dtor$1
 * Callees:
 *     ??1LanguageFeaturesRegistrar@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<LanguageFeaturesRegistrar>::~unique_ptr<LanguageFeaturesRegistrar>(void ***a1)
{
  void **v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    LanguageFeaturesRegistrar::~LanguageFeaturesRegistrar(*a1);
    operator delete(v1);
  }
}
