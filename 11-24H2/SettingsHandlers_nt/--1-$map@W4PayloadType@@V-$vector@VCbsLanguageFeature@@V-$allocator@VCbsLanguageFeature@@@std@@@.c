/*
 * XREFs of ??1?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@QEAA@XZ @ 0x180125E44
 * Callers:
 *     _LanguageFeaturesRegistrar::LanguageFeaturesRegistrar_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature______enum_PayloadType_const____::_1_::dtor$4 @ 0x1802BCD05 (_LanguageFeaturesRegistrar--LanguageFeaturesRegistrar_std--_Vector_const_iterator_s_ea_1802BCD05.c)
 *     _BaseLanguageFeaturesRegistrar_CbsLanguageFeature_::PartitionFeaturesByType_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature________::_1_::dtor$0 @ 0x1802BCD7E (_BaseLanguageFeaturesRegistrar_CbsLanguageFeature_--PartitionFeaturesByType_std--_Vector_const_i.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::map<enum PayloadType,std::vector<CbsLanguageFeature>>::~map<enum PayloadType,std::vector<CbsLanguageFeature>>(
        void **a1)
{
  std::_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::~_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>(a1);
}
