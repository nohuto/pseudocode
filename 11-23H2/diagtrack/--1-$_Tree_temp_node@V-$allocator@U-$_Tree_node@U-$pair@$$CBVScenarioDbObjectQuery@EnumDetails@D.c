/*
 * XREFs of ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180239444
 * Callers:
 *     ??$_Emplace@W4_enumerated@ScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@_N@1@$$QEAW4_enumerated@ScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@$$QEAV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180237738 (--$_Emplace@W4_enumerated@ScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique_ptr.c)
 *     _std::_Tree_std::_Tmap_traits_Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery_std::unique_ptr_Microsoft::Diagnostics::SqliteStatement_std::default_delete_Microsoft::Diagnostics::SqliteStatement____std::less_Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery__std::allocator_std::pair_Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery_const__std::unique_ptr_Microsoft::Diagnostics::SqliteStatement_std::default_delete_Microsoft::Diagnostics::SqliteStatement________0___::_Emplace_enum_Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated_std::unique_ptr_Microsoft::Diagnostics::SqliteStatement_std::default_delete_Microsoft::Diagnostics::SqliteStatement______::_1_::dtor$0 @ 0x18035F20F (_std--_Tree_std--_Tmap_traits_Microsoft--Diagnostics--EnumDetails--ScenarioDbObjectQuery_std--un.c)
 * Callees:
 *     ??1?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802394DC (--1-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@Diagn.c)
 */

void __fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
    std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(v2 + 40);
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>(a1);
}
