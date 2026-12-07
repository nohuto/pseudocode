/*
 * XREFs of ??1LanguageFeaturesRegistrar@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@VLanguageFeaturesRegistrar@@U?$default_delete@VLanguageFeaturesRegistrar@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ
 *     ?_Tidy@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@AEAAXXZ
 */

void __fastcall LanguageFeaturesRegistrar::~LanguageFeaturesRegistrar(void **this)
{
  std::_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::~_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>(this + 3);
  std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Tidy((__int64)this);
}
