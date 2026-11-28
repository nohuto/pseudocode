/*
 * XREFs of ??$_Lower_bound_duplicate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800CD534
 * Callers:
 *     ??$_Emplace@PEB_WAEA_K@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@_N@1@$$QEAPEB_WAEA_K@Z @ 0x1800CD208 (--$_Emplace@PEB_WAEA_K@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$alloc.c)
 *     ??$_Emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800CD380 (--$_Emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tset_traits@V-$b.c)
 *     ??$_Emplace@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180249618 (--$_Emplace@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tset_traits@V-$basi.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::_Lower_bound_duplicate<std::wstring>(
        __int64 a1,
        __int64 a2,
        char *a3)
{
  _QWORD *v3; // rax
  unsigned __int64 v4; // r11
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // rdx
  char v7; // cl
  signed __int64 v8; // r8
  int v9; // eax

  if ( *(_BYTE *)(a2 + 25) )
    return 0;
  v3 = (_QWORD *)(a2 + 32);
  v4 = *(_QWORD *)(a2 + 48);
  if ( *(_QWORD *)(a2 + 56) >= 8uLL )
    v3 = (_QWORD *)*v3;
  v5 = *((_QWORD *)a3 + 2);
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(char **)a3;
  v6 = *(_QWORD *)(a2 + 48);
  v7 = 1;
  if ( v4 >= v5 )
    v6 = v5;
  if ( v6 )
  {
    v8 = a3 - (char *)v3;
    while ( 1 )
    {
      if ( *(_WORD *)((char *)v3 + v8) > *(_WORD *)v3 )
      {
        v9 = 1;
        goto LABEL_17;
      }
      if ( *(_WORD *)((char *)v3 + v8) < *(_WORD *)v3 )
        break;
      if ( v6 == 1 )
        goto LABEL_9;
      --v6;
      v3 = (_QWORD *)((char *)v3 + 2);
    }
    v9 = -1;
LABEL_17:
    if ( v9 < 0 )
      return 0;
  }
  else
  {
LABEL_9:
    if ( v5 < v4 )
      return 0;
  }
  return v7;
}
