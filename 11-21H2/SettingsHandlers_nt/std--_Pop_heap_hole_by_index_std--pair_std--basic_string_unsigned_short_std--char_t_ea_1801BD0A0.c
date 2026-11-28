/*
 * XREFs of std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801BD0A0
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801BD7BC (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_un_ea_1801BD7BC.c)
 * Callees:
 *     ??$?4U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801B70CC (--$-4U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppL.c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rbp
  __int64 v7; // rbx
  __int64 i; // rsi
  __int64 v11; // rsi
  __int64 lpString2; // rax
  __int64 v13; // r8
  __int64 v14; // rsi
  const WCHAR *v15; // rcx
  __int64 v16; // rbp
  const WCHAR *v17; // r8

  v5 = (a3 - 1) >> 1;
  v7 = a2;
  for ( i = a2; i < v5; v7 = i )
  {
    v11 = 2 * i;
    lpString2 = 136 * v11 + a1 + 232;
    if ( *(_QWORD *)(lpString2 + 24) >= 8uLL )
      lpString2 = *(_QWORD *)lpString2;
    v13 = 136 * v11 + a1 + 368;
    if ( *(_QWORD *)(v13 + 24) >= 8uLL )
      v13 = *(_QWORD *)v13;
    i = (CompareStringW(0x7Fu, 1u, (PCNZWCH)v13, -1, (PCNZWCH)lpString2, -1) != 1) + 1LL + v11;
    std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,0>(
      a1 + 136 * v7,
      a1 + 136 * i);
  }
  if ( i == v5 && (a3 & 1) == 0 )
  {
    std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,0>(
      a1 + 136 * v7,
      136 * a3 + a1 - 136);
    v7 = a3 - 1;
  }
  if ( a2 < v7 )
  {
    do
    {
      v14 = (v7 - 1) >> 1;
      v15 = (const WCHAR *)(a4 + 96);
      if ( *(_QWORD *)(a4 + 120) >= 8uLL )
        v15 = *(const WCHAR **)(a4 + 96);
      v16 = a1 + 136 * v14;
      v17 = (const WCHAR *)(v16 + 96);
      if ( *(_QWORD *)(v16 + 120) >= 8uLL )
        v17 = *(const WCHAR **)v17;
      if ( CompareStringW(0x7Fu, 1u, v17, -1, v15, -1) != 1 )
        break;
      std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,0>(
        a1 + 136 * v7,
        a1 + 136 * v14);
      v7 = (v7 - 1) >> 1;
    }
    while ( a2 < v14 );
  }
  return std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,0>(
           a1 + 136 * v7,
           a4);
}
