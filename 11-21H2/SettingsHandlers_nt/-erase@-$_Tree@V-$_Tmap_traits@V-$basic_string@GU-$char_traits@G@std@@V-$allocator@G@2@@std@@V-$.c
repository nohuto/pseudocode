/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1801C9F04
 * Callers:
 *     ?DoGenericAsyncWork@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@MEAAXXZ @ 0x1801AB600 (-DoGenericAsyncWork@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@ME.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18004C580 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??1?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@XZ @ 0x1801AA374 (--1-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 *     ??$_Erase_tree_and_orphan@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@1@@Z @ 0x1801BB9E4 (--$_Erase_tree_and_orphan@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU_ea_1801BB9E4.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1801C8D2C (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::erase(
        _QWORD *a1,
        char *a2)
{
  _QWORD *v2; // rsi
  _QWORD *m; // rbx
  _QWORD *v6; // rbp
  __int64 *v7; // rdi
  __int64 **v8; // rax
  __int64 *v9; // rdi
  _QWORD *j; // rax
  __int64 v11; // r14
  __int64 **v12; // rcx
  _QWORD *i; // rcx
  __int64 *v14; // rdx
  __int64 ***v16; // r8
  __int64 *v17; // rdx
  __int64 **v18; // rax
  __int64 k; // rax
  __int64 *v20; // rcx
  __int64 *v21; // rax
  __int64 n; // rcx
  __int64 *ii; // rcx
  __int64 *v24; // rdi
  unsigned __int64 v25; // rdx

  v2 = (_QWORD *)*a1;
  m = (_QWORD *)*a1;
  v6 = (_QWORD *)*a1;
  v7 = *(__int64 **)(*a1 + 8LL);
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( (int)std::wstring::compare((char *)v7 + 32, a2) >= 0 )
    {
      if ( *((_BYTE *)v6 + 25) && (int)std::wstring::compare(a2, v7 + 4) < 0 )
        v6 = v7;
      m = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  v8 = (__int64 **)(v2 + 1);
  if ( !*((_BYTE *)v6 + 25) )
    v8 = (__int64 **)v6;
  v9 = *v8;
  while ( !*((_BYTE *)v9 + 25) )
  {
    if ( (int)std::wstring::compare(a2, v9 + 4) >= 0 )
    {
      v9 = (__int64 *)v9[2];
    }
    else
    {
      v6 = v9;
      v9 = (__int64 *)*v9;
    }
  }
  j = m;
  v11 = 0LL;
  while ( j != v6 )
  {
    v12 = (__int64 **)j[2];
    ++v11;
    if ( *((_BYTE *)v12 + 25) )
    {
      for ( i = (_QWORD *)j[1]; !*((_BYTE *)i + 25) && j == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
        j = i;
      j = i;
    }
    else
    {
      v14 = *v12;
      for ( j = (_QWORD *)j[2]; !*((_BYTE *)v14 + 25); v14 = (__int64 *)*v14 )
        j = v14;
    }
  }
  if ( m == (_QWORD *)*v2 && *((_BYTE *)v6 + 25) )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>,void *>>>(
      (__int64)a1,
      (__int64)a1,
      (__int64 *)v2[1]);
    v2[1] = v2;
    *v2 = v2;
    v2[2] = v2;
    a1[1] = 0LL;
  }
  else
  {
    while ( m != v6 )
    {
      v16 = (__int64 ***)(m + 2);
      v17 = m;
      v18 = (__int64 **)m[2];
      if ( *((_BYTE *)v18 + 25) )
      {
        for ( k = m[1]; !*(_BYTE *)(k + 25) && m == *(_QWORD **)(k + 16); k = *(_QWORD *)(k + 8) )
          m = (_QWORD *)k;
        m = (_QWORD *)k;
      }
      else
      {
        v20 = *v18;
        for ( m = (_QWORD *)m[2]; !*((_BYTE *)v20 + 25); v20 = (__int64 *)*v20 )
          m = v20;
      }
      v21 = v17;
      if ( *((_BYTE *)*v16 + 25) )
      {
        for ( n = v17[1]; !*(_BYTE *)(n + 25) && v21 == *(__int64 **)(n + 16); n = *(_QWORD *)(n + 8) )
          v21 = (__int64 *)n;
      }
      else
      {
        for ( ii = **v16; !*((_BYTE *)ii + 25); ii = (__int64 *)*ii )
          ;
      }
      v24 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Extract(
              a1,
              v17);
      std::vector<Windows::Data::Input::RadialControllerTool>::~vector<Windows::Data::Input::RadialControllerTool>((__int64)(v24 + 8));
      v25 = v24[7];
      if ( v25 >= 8 )
        std::_Deallocate<16,0>((char *)v24[4], 2 * v25 + 2);
      v24[6] = 0LL;
      v24[7] = 7LL;
      *((_WORD *)v24 + 16) = 0;
      std::_Deallocate<16,0>((char *)v24, 0x58uLL);
    }
  }
  return v11;
}
