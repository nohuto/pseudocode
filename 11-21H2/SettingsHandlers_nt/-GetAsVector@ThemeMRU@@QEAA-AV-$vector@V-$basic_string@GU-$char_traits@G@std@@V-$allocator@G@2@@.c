/*
 * XREFs of ?GetAsVector@ThemeMRU@@QEAA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180160C30
 * Callers:
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z @ 0x1801508B0 (-AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$C.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 */

_QWORD *__fastcall ThemeMRU::GetAsVector(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbp
  _QWORD *v4; // r8
  __int128 v5; // rax
  unsigned __int64 v6; // rdi
  size_t v7; // rdi
  _QWORD *v8; // rbx
  __int64 i; // rdi
  __int128 v11; // [rsp+20h] [rbp-18h]

  *((_QWORD *)&v5 + 1) = *(_QWORD *)(a1 + 24);
  v3 = *((_QWORD *)&v5 + 1) + *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD **)a1;
  *(_QWORD *)&v5 = 0LL;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( v4 )
    *(_QWORD *)&v5 = *v4;
  v11 = v5;
  v6 = v3 - *((_QWORD *)&v5 + 1);
  if ( v3 != *((_QWORD *)&v5 + 1) )
  {
    if ( v6 > 0x7FFFFFFFFFFFFFFLL )
      std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
    v7 = 4 * v6;
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(v7 * 8);
    *a2 = v8;
    a2[1] = v8;
    a2[2] = &v8[v7];
    for ( i = *((_QWORD *)&v11 + 1); i != v3; ++i )
    {
      std::wstring::wstring(v8, *(_QWORD *)(*(_QWORD *)(v11 + 8) + 8 * (i & (*(_QWORD *)(v11 + 16) - 1LL))));
      v8 += 4;
    }
    std::_Destroy_range<std::allocator<std::wstring>>((__int64)v8, (__int64)v8);
    a2[1] = v8;
  }
  return a2;
}
