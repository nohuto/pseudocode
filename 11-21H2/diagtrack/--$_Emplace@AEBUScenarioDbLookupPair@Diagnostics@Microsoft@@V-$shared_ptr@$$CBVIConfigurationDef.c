/*
 * XREFs of ??$_Emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAV?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@1@@Z @ 0x180084314
 * Callers:
 *     ?LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBVIScenarioDef@23@@Z @ 0x180030064 (-LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA-AV-$map@USce.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18002C278 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_t.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@U?$less@VStorageBufferType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x1800844A0 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@VStorageBufferType@Diagnostics@Microsoft@@V-$vector@VA.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::_Emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &,std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>(
        _QWORD *a1,
        __int64 a2,
        unsigned __int16 *a3,
        _QWORD *a4)
{
  __int64 *v8; // r11
  __int64 *v9; // r10
  unsigned __int16 v10; // dx
  unsigned __int16 v11; // ax
  __int64 *v12; // rbx
  __int64 v13; // rax
  __int128 v15; // [rsp+20h] [rbp-48h] BYREF
  __int128 v16; // [rsp+30h] [rbp-38h]

  v8 = (__int64 *)*a1;
  v9 = *(__int64 **)(*a1 + 8LL);
  *(_QWORD *)&v16 = v9;
  DWORD2(v16) = 0;
  if ( !*((_BYTE *)v9 + 25) )
  {
    v10 = *a3;
    do
    {
      *(_QWORD *)&v16 = v9;
      if ( *((_WORD *)v9 + 16) < v10 || *((_WORD *)v9 + 16) <= v10 && (unsigned __int64)v9[5] < *((_QWORD *)a3 + 1) )
      {
        DWORD2(v16) = 0;
        v9 = (__int64 *)v9[2];
      }
      else
      {
        DWORD2(v16) = 1;
        v8 = v9;
        v9 = (__int64 *)*v9;
      }
    }
    while ( !*((_BYTE *)v9 + 25) );
  }
  if ( *((_BYTE *)v8 + 25)
    || (v11 = *((_WORD *)v8 + 16), *a3 < v11)
    || *a3 <= v11 && *((_QWORD *)a3 + 1) < (unsigned __int64)v8[5] )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>,std::less<Microsoft::Diagnostics::StorageBufferType>,std::allocator<std::pair<Microsoft::Diagnostics::StorageBufferType const,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>>,0>>::_Check_grow_by_1(a1);
    v12 = (__int64 *)*a1;
    v15 = (unsigned __int64)a1;
    v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(64LL);
    *(_OWORD *)(v13 + 32) = *(_OWORD *)a3;
    *(_QWORD *)(v13 + 48) = 0LL;
    *(_QWORD *)(v13 + 56) = 0LL;
    *(_QWORD *)(v13 + 48) = *a4;
    *(_QWORD *)(v13 + 56) = a4[1];
    *a4 = 0LL;
    a4[1] = 0LL;
    *(_QWORD *)v13 = v12;
    *(_QWORD *)(v13 + 8) = v12;
    *(_QWORD *)(v13 + 16) = v12;
    *(_WORD *)(v13 + 24) = 0;
    v15 = v16;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Insert_node(
                      a1,
                      (__int64)&v15,
                      v13);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
