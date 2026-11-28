/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@1@QEAU21@$$QEAU21@@Z @ 0x1801BB68C
 * Callers:
 *     ??$copy@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@std@@V?$back_insert_iterator@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@0@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@0@0V10@@Z @ 0x1801BE858 (--$copy@V-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$cha.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@0@@Z @ 0x1801BB370 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$al_ea_1801BB370.c)
 *     ??0?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAA@$$QEAU01@@Z @ 0x1801C1A98 (--0-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppList.c)
 */

_QWORD *__fastcall std::vector<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>::_Emplace_reallocate<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>(
        __int64 *a1,
        char *a2,
        __int64 a3)
{
  __int64 v5; // rdi
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rdx
  __int64 v10; // r12
  _QWORD *v11; // rsi
  __int64 v12; // r14
  char *v13; // r9
  char *v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  char *v18; // r9
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  char *v22; // rdx
  __int64 v23; // rdx
  char *v24; // r9
  unsigned __int64 v27; // [rsp+88h] [rbp+20h]

  v5 = (__int64)&a2[-*a1] / 136;
  v6 = 0xF0F0F0F0F0F0F0F1uLL * ((a1[1] - *a1) >> 3);
  v7 = 0x1E1E1E1E1E1E1E1LL;
  if ( v6 == 0x1E1E1E1E1E1E1E1LL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v27 = v6 + 1;
  v8 = (0xF0F0F0F0F0F0F0F1uLL * ((a1[2] - *a1) >> 3)) >> 1;
  if ( 0xF0F0F0F0F0F0F0F1uLL * ((a1[2] - *a1) >> 3) <= 0x1E1E1E1E1E1E1E1LL - v8 )
  {
    v9 = v6 + 1;
    if ( v8 - 0xF0F0F0F0F0F0F0FLL * ((a1[2] - *a1) >> 3) >= v6 + 1 )
      v9 = v8 - 0xF0F0F0F0F0F0F0FLL * ((a1[2] - *a1) >> 3);
    if ( v9 > 0x1E1E1E1E1E1E1E1LL )
      __scrt_throw_std_bad_array_new_length();
    v7 = v9;
  }
  v10 = 17 * v7;
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(136 * v7);
  v12 = (__int64)&v11[17 * v5 + 17];
  std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(
    &v11[17 * v5],
    a3);
  v13 = (char *)a1[1];
  v14 = (char *)*a1;
  v15 = v11;
  if ( a2 == v13 )
  {
    if ( v14 != v13 )
    {
      do
      {
        std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(
          v15,
          v14);
        v15 = (_QWORD *)(v16 + 136);
        v14 = (char *)(v17 + 136);
      }
      while ( v14 != v18 );
    }
    v19 = v15;
  }
  else
  {
    while ( v14 != a2 )
    {
      std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(
        v15,
        v14);
      v15 = (_QWORD *)(v20 + 136);
      v14 = (char *)(v21 + 136);
    }
    std::_Destroy_range<std::allocator<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>>(
      v15,
      v15);
    if ( a2 != (char *)a1[1] )
    {
      v22 = a2;
      do
      {
        std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(
          v12,
          v22);
        v12 += 136LL;
        v22 = (char *)(v23 + 136);
      }
      while ( v22 != v24 );
    }
    v19 = (_QWORD *)v12;
    v15 = (_QWORD *)v12;
  }
  std::_Destroy_range<std::allocator<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>>(
    v15,
    v19);
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>>(
      (_QWORD *)*a1,
      (_QWORD *)a1[1]);
    std::_Deallocate<16,0>((char *)*a1, 8 * ((a1[2] - *a1) >> 3));
  }
  *a1 = (__int64)v11;
  a1[1] = (__int64)&v11[17 * v27];
  a1[2] = (__int64)&v11[v10];
  return &v11[17 * v5];
}
