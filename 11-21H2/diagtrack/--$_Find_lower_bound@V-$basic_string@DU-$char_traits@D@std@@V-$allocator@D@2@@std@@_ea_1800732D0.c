/*
 * XREFs of ??$_Find_lower_bound@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAX@std@@@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800732D0
 * Callers:
 *     ??$_Emplace@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@_N@1@AEAV?$basic_string_view@DU?$char_traits@D@std@@@1@$$QEAU?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@1@@Z @ 0x180072F60 (--$_Emplace@AEAV-$basic_string_view@DU-$char_traits@D@std@@@std@@U-$pair@_KVUserIdentityType@Dia.c)
 *     ??$_Try_emplace@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x180127CAC (--$_Try_emplace@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$$V@-$map@V-$basic.c)
 *     ??$_Emplace@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAX@std@@_N@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1802AC0FC (--$_Emplace@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$_Tree@V-$_Tset_t.c)
 *     ??$_Try_emplace@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1802AD0A0 (--$_Try_emplace@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$$_ea_1802AD0A0.c)
 * Callees:
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<std::string,std::less<std::string>,std::allocator<std::string>,0>>::_Find_lower_bound<std::string>(
        __int64 *a1,
        __int64 a2,
        const void **a3)
{
  __int64 v3; // rax
  __int64 *v6; // rbx
  size_t v7; // r14
  unsigned __int64 v8; // r15
  _QWORD *v9; // rcx
  const void *v10; // rdx
  size_t v11; // rbp
  size_t v12; // r8
  int v13; // eax
  int v14; // eax

  v3 = *a1;
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = v3;
  v6 = *(__int64 **)(v3 + 8);
  *(_QWORD *)a2 = v6;
  if ( !*((_BYTE *)v6 + 25) )
  {
    v7 = (size_t)a3[2];
    v8 = (unsigned __int64)a3[3];
    do
    {
      *(_QWORD *)a2 = v6;
      v9 = v6 + 4;
      v10 = a3;
      if ( v8 >= 0x10 )
        v10 = *a3;
      v11 = v6[6];
      if ( (unsigned __int64)v6[7] >= 0x10 )
        v9 = (_QWORD *)*v9;
      v12 = v7;
      if ( v7 >= v11 )
        v12 = v6[6];
      v13 = memcmp_0(v9, v10, v12);
      if ( v13 )
      {
        if ( v13 >= 0 )
          goto LABEL_13;
      }
      else if ( v11 >= v7 )
      {
LABEL_13:
        *(_QWORD *)(a2 + 16) = v6;
        v14 = 1;
        v6 = (__int64 *)*v6;
        goto LABEL_14;
      }
      v6 = (__int64 *)v6[2];
      v14 = 0;
LABEL_14:
      *(_DWORD *)(a2 + 8) = v14;
    }
    while ( !*((_BYTE *)v6 + 25) );
  }
  return a2;
}
