/*
 * XREFs of ??$_Lower_bound_duplicate@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@1@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@1@@Z @ 0x180137580
 * Callers:
 *     ??$_Try_emplace@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@$$V@?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@_N@1@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@1@@Z @ 0x1801374C8 (--$_Try_emplace@AEBU-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@$$V@-$map@U-$pair@VData.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@@2@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@2@@Z @ 0x18024705C (-find@-$_Tree@V-$_Tmap_traits@U-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU-$less@U-$.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::_Lower_bound_duplicate<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char v3; // cl
  unsigned __int8 v4; // al

  v3 = 0;
  if ( !*(_BYTE *)(a2 + 25) )
  {
    v4 = *(_BYTE *)(a2 + 32);
    if ( *(_BYTE *)a3 >= v4 && (*(_BYTE *)a3 > v4 || *(_QWORD *)(a3 + 8) >= *(_QWORD *)(a2 + 40)) )
      return 1;
  }
  return v3;
}
