/*
 * XREFs of ??$_Find_lower_bound@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180071690
 * Callers:
 *     ??$_Emplace@PEB_WAEA_K@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@_N@1@$$QEAPEB_WAEA_K@Z @ 0x180071404 (--$_Emplace@PEB_WAEA_K@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$alloc.c)
 *     ??$_Emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18007157C (--$_Emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tset_traits@V-$b.c)
 *     ??$_Emplace@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18023F978 (--$_Emplace@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tset_traits@V-$basi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::_Find_lower_bound<std::wstring>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rax
  __int64 *v5; // rcx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  char *v8; // rax
  char *v9; // r8
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r9
  int v12; // eax
  int v13; // eax
  signed __int64 v15; // rax

  v3 = *a1;
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = v3;
  v5 = *(__int64 **)(v3 + 8);
  *(_QWORD *)a2 = v5;
  if ( !*((_BYTE *)v5 + 25) )
  {
    v6 = *(_QWORD *)(a3 + 16);
    v7 = *(_QWORD *)(a3 + 24);
    do
    {
      *(_QWORD *)a2 = v5;
      v8 = (char *)(v5 + 4);
      v9 = (char *)a3;
      if ( v7 >= 8 )
        v9 = *(char **)a3;
      v10 = v5[6];
      if ( (unsigned __int64)v5[7] >= 8 )
        v8 = *(char **)v8;
      v11 = v6;
      if ( v6 >= v10 )
        v11 = v5[6];
      if ( v11 )
      {
        v15 = v8 - v9;
        while ( 1 )
        {
          if ( *(_WORD *)&v9[v15] < *(_WORD *)v9 )
          {
            v13 = -1;
            goto LABEL_13;
          }
          if ( *(_WORD *)&v9[v15] > *(_WORD *)v9 )
            break;
          if ( v11 == 1 )
            goto LABEL_10;
          --v11;
          v9 += 2;
        }
        v13 = 1;
LABEL_13:
        if ( v13 < 0 )
        {
LABEL_14:
          v5 = (__int64 *)v5[2];
          v12 = 0;
          goto LABEL_15;
        }
      }
      else
      {
LABEL_10:
        if ( v10 < v6 )
          goto LABEL_14;
      }
      *(_QWORD *)(a2 + 16) = v5;
      v12 = 1;
      v5 = (__int64 *)*v5;
LABEL_15:
      *(_DWORD *)(a2 + 8) = v12;
    }
    while ( !*((_BYTE *)v5 + 25) );
  }
  return a2;
}
