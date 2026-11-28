/*
 * XREFs of ??$_Find_last@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@PEAX@std@@@1@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@1@_K@Z @ 0x180339840
 * Callers:
 *     ??$_Try_emplace@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@$$V@?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@PEAX@std@@_N@1@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@1@@Z @ 0x180339ACC (--$_Try_emplace@AEBU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$C.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@std@@@std@@@1@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@1@@Z @ 0x180339EFC (--$find@X@-$_Hash@V-$_Umap_traits@$$CBU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 * Callees:
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z @ 0x1801A092C (-compare@-$_WChar_traits@G@std@@SAHQEBG0_K@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::pair<std::wstring const,std::wstring const> const,int,std::_Uhash_compare<std::pair<std::wstring const,std::wstring const> const,path_scheme_hash_t,path_scheme_equal_to_t>,std::allocator<std::pair<std::pair<std::wstring const,std::wstring const> const,int>>,0>>::_Find_last<std::pair<std::wstring const,std::wstring const>>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v4; // r11
  _QWORD *v6; // rbx
  _QWORD *v7; // r14
  __int64 v8; // rbp
  char *v9; // rdx
  char *v10; // rcx
  char *v11; // rdx
  char *v12; // rcx
  __int64 v13; // r8

  v4 = a2;
  v6 = *(_QWORD **)(qword_180828EA8 + 16 * (a4 & qword_180828EC0) + 8);
  if ( v6 == (_QWORD *)qword_180828E98 )
  {
    *a2 = qword_180828E98;
  }
  else
  {
    v7 = *(_QWORD **)(qword_180828EA8 + 16 * (a4 & qword_180828EC0));
    v8 = *(_QWORD *)(a3 + 16);
    while ( 1 )
    {
      v9 = (char *)(v6 + 2);
      if ( v6[5] >= 8uLL )
        v9 = (char *)v6[2];
      v10 = (char *)a3;
      if ( *(_QWORD *)(a3 + 24) >= 8uLL )
        v10 = *(char **)a3;
      if ( v8 == v6[4] && !(unsigned int)std::_WChar_traits<unsigned short>::compare(v10, v9, v8) )
      {
        v11 = (char *)(v6 + 6);
        v12 = (char *)(a3 + 32);
        if ( v6[9] >= 8uLL )
          v11 = *(char **)v11;
        v13 = *(_QWORD *)(a3 + 48);
        if ( *(_QWORD *)(a3 + 56) >= 8uLL )
          v12 = *(char **)v12;
        if ( v13 == v6[8] && !(unsigned int)std::_WChar_traits<unsigned short>::compare(v12, v11, v13) )
        {
          *v4 = *v6;
          v4[1] = v6;
          return v4;
        }
      }
      if ( v6 == v7 )
        break;
      v6 = (_QWORD *)v6[1];
    }
    *v4 = v6;
  }
  v4[1] = 0LL;
  return v4;
}
