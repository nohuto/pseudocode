/*
 * XREFs of ??$emplace@AEAPEBGV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@AEAPEBG$$QEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@@Z @ 0x1801BEA58
 * Callers:
 *     ?AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x1801C3E0C (-AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPE.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18004AC6C (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBW4ActiveState@1_bond_enumerators@Blu.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18004BB6C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18004C580 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801AA26C (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU-$cha_ea_1801AA26C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::emplace<unsigned short const * &,std::vector<Windows::Data::Input::RadialControllerTool>>(
        __int64 *a1,
        __int64 a2,
        void **a3,
        _QWORD *a4)
{
  __int64 v8; // r13
  char v9; // di
  _QWORD *v10; // rax
  __int64 v11; // r12
  char *v12; // r14
  _WORD *v13; // rdx
  unsigned __int64 v14; // r8
  __int64 inserted; // rsi
  __int64 v16; // rbx
  __int128 v18; // [rsp+20h] [rbp-58h] BYREF
  __int128 v19; // [rsp+30h] [rbp-48h]

  v8 = *a1;
  *(_QWORD *)&v18 = a1;
  v9 = 0;
  v10 = operator new(0x58uLL);
  v11 = (__int64)v10;
  *((_QWORD *)&v18 + 1) = v10;
  v12 = (char *)(v10 + 4);
  v13 = *a3;
  v10[6] = 0LL;
  v10[7] = 7LL;
  *((_WORD *)v10 + 16) = 0;
  v14 = -1LL;
  do
    ++v14;
  while ( v13[v14] );
  std::wstring::assign((char **)v10 + 4, v13, v14);
  *((_QWORD *)v12 + 4) = 0LL;
  *((_QWORD *)v12 + 5) = 0LL;
  *((_QWORD *)v12 + 6) = 0LL;
  *((_QWORD *)v12 + 4) = *a4;
  *((_QWORD *)v12 + 5) = a4[1];
  *((_QWORD *)v12 + 6) = a4[2];
  *a4 = 0LL;
  a4[1] = 0LL;
  a4[2] = 0LL;
  *(_QWORD *)v11 = v8;
  *(_QWORD *)(v11 + 8) = v8;
  *(_QWORD *)(v11 + 16) = v8;
  *(_WORD *)(v11 + 24) = 0;
  inserted = *a1;
  v16 = *(_QWORD *)(*a1 + 8);
  *(_QWORD *)&v19 = v16;
  DWORD2(v19) = 0;
  while ( !*(_BYTE *)(v16 + 25) )
  {
    *(_QWORD *)&v19 = v16;
    if ( (int)std::wstring::compare((char *)(v16 + 32), v12) >= 0 )
    {
      DWORD2(v19) = 1;
      inserted = v16;
      v16 = *(_QWORD *)v16;
    }
    else
    {
      DWORD2(v19) = 0;
      v16 = *(_QWORD *)(v16 + 16);
    }
  }
  if ( *(_BYTE *)(inserted + 25) || (int)std::wstring::compare(v12, (_QWORD *)(inserted + 32)) < 0 )
  {
    if ( a1[1] == 0x2E8BA2E8BA2E8BALL )
      std::_Throw_tree_length_error();
    *((_QWORD *)&v18 + 1) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>,void *>>>((__int64)&v18);
    v18 = v19;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState const,std::string>>>::_Insert_node(
                 a1,
                 (__int64)&v18,
                 v11);
    v9 = 1;
  }
  else
  {
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>,void *>>>((__int64)&v18);
  }
  *(_QWORD *)a2 = inserted;
  *(_BYTE *)(a2 + 8) = v9;
  return a2;
}
