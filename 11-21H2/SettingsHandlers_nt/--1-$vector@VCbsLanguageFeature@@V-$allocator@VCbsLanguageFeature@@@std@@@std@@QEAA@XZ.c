/*
 * XREFs of ??1?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ @ 0x1800CD7A0
 * Callers:
 *     _LanguageFeaturesRegistrar::LanguageFeaturesRegistrar_1__::_1_::dtor$1 @ 0x18023F932 (_LanguageFeaturesRegistrar--LanguageFeaturesRegistrar_1__--_1_--dtor$1.c)
 *     _CbsSession::FeatureVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&)__::_1_::dtor$0 @ 0x18023F968 (_CbsSession--FeatureVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_con.c)
 *     __lambda_9fe75015539786c3715223054b49a399_::operator()_::_1_::dtor$0 @ 0x18023FEC9 (__lambda_9fe75015539786c3715223054b49a399_--operator()_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::RequestInstallInternal_::_1_::dtor$0 @ 0x180240084 (_SystemSettings--Speech--AddVoicesSingleton--RequestInstallInternal_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::RequestUninstallInternal_::_1_::dtor$0 @ 0x18024016B (_SystemSettings--Speech--AddVoicesSingleton--RequestUninstallInternal_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z @ 0x1800C932C (--$_Destroy_range@V-$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1.c)
 */

void __fastcall std::vector<CbsLanguageFeature>::~vector<CbsLanguageFeature>(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<CbsLanguageFeature>>(v2, *(_QWORD **)(a1 + 8));
    std::_Deallocate<16,0>(*(char **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 6 << 6);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
