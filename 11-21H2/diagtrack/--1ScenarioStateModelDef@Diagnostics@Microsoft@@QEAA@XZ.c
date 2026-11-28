/*
 * XREFs of ??1ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801222BC
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VScenarioStateModelDef@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180143820 (-_Destroy@-$_Ref_count_obj2@VScenarioStateModelDef@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@AEAAXXZ @ 0x180040C38 (-_Tidy@-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@@Z @ 0x180122310 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBEV-$vector@UScenarioDbLookupPair@Diagnosti.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::~ScenarioStateModelDef(
        Microsoft::Diagnostics::ScenarioStateModelDef *this)
{
  void **v1; // rbx

  v1 = (void **)((char *)this + 72);
  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>,void *>>>(
    (char *)this + 72,
    (char *)this + 72,
    *(_QWORD *)(*((_QWORD *)this + 9) + 8LL));
  operator delete(*v1, 0x40uLL);
  std::vector<JsonIterator>::_Tidy((__int64)this + 48);
  std::vector<JsonIterator>::_Tidy((__int64)this + 24);
}
