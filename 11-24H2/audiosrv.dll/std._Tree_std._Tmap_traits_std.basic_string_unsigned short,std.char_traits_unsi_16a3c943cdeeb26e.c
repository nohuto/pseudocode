/*
 * XREFs of ??$_Find_lower_bound@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 * Callers:
 *     ??$_Try_emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Find_lower_bound<std::wstring>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 *v4; // r10
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 v10; // rdi
  char *v11; // r8
  char *v12; // r9
  unsigned __int64 v13; // rax
  signed __int64 v14; // r9
  unsigned __int16 v15; // cx

  v4 = a2;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  *((_DWORD *)a2 + 2) = 0;
  *a2 = v5;
  *((_DWORD *)a2 + 3) = 0;
  a2[2] = *(_QWORD *)a1;
  while ( 1 )
  {
    v6 = *a2;
LABEL_3:
    if ( *(_BYTE *)(v6 + 25) )
    {
      return v4;
    }
    *v4 = v6;
    if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)a3, v6, a3, v6 + 32) )
    {
      v8 = *a3;
    }
    v10 = *(_QWORD *)(v9 + 16);
    if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(v9, v7, v8) )
    {
      v12 = *(char **)v12;
    }
    v13 = a3[2];
    if ( v13 >= v10 )
    {
      v13 = v10;
    }
    v14 = v12 - v11;
    while ( 1 )
    {
      if ( !v13 )
      {
        if ( v10 >= a3[2] )
        {
          goto LABEL_18;
        }
LABEL_15:
        *((_DWORD *)v4 + 2) = 0;
        v6 = a2[2];
        goto LABEL_3;
      }
      v15 = *(_WORD *)&v11[v14];
      if ( v15 != *(_WORD *)v11 )
      {
        break;
      }
      --v13;
      v11 += 2;
    }
    if ( (v15 < *(_WORD *)v11 ? -1 : 1) < 0 )
    {
      goto LABEL_15;
    }
LABEL_18:
    *((_DWORD *)v4 + 2) = 1;
    v4[2] = (__int64)a2;
  }
}
