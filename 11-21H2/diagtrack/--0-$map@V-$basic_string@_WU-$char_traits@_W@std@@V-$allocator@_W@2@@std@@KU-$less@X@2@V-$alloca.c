/*
 * XREFs of ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180142C60
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180092550 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@PEAU32@@Z @ 0x18002F254 (-_Min@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU-$_Tree_node@URuneRang.c)
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x180142D80 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tr_ea_180142D80.c)
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x180142DAC (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_ea_180142DAC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::map<std::wstring,unsigned long>::map<std::wstring,unsigned long>(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // r9
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // r8
  __int64 v9; // rax
  __int64 i; // rcx
  char v12; // [rsp+40h] [rbp+8h]

  v12 = (char)a1;
  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
         a1,
         a2);
  *a1 = v4;
  LOBYTE(v5) = v12;
  *(_QWORD *)(*a1 + 8) = std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::_Copy_nodes<std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::_Copy_tag>(
                           a1,
                           *(_QWORD *)(*a2 + 8LL),
                           v4,
                           v5);
  a1[1] = a2[1];
  v6 = *(_QWORD *)(*a1 + 8);
  if ( *(_BYTE *)(v6 + 25) )
  {
    *(_QWORD *)*a1 = *a1;
    *(_QWORD *)(*a1 + 16) = *a1;
  }
  else
  {
    v7 = std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Min((_QWORD *)v6);
    *v8 = v7;
    v9 = *(_QWORD *)(*a1 + 8);
    for ( i = *(_QWORD *)(v9 + 16); !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
      v9 = i;
    *(_QWORD *)(*a1 + 16) = v9;
  }
  return a1;
}
