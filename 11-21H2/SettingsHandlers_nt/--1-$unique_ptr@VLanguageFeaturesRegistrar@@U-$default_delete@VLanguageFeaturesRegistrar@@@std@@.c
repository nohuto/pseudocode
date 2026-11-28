/*
 * XREFs of ??1?$unique_ptr@VLanguageFeaturesRegistrar@@U?$default_delete@VLanguageFeaturesRegistrar@@@std@@@std@@QEAA@XZ @ 0x1800CD5F8
 * Callers:
 *     _SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages_::_1_::dtor$1 @ 0x18023FF92 (_SystemSettings--Speech--AddVoicesSingleton--QueryVoicePackages_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1LanguageFeaturesRegistrar@@QEAA@XZ @ 0x1800CDAD8 (--1LanguageFeaturesRegistrar@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<LanguageFeaturesRegistrar>::~unique_ptr<LanguageFeaturesRegistrar>(
        LanguageFeaturesRegistrar **a1)
{
  LanguageFeaturesRegistrar *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    LanguageFeaturesRegistrar::~LanguageFeaturesRegistrar(*a1);
    operator delete(v1);
  }
}
