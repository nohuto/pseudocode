/*
 * XREFs of std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801BCF10
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801BD4A8 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 * Callees:
 *     ??$?4U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801B6FEC (--$-4U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerActi.c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r15
  __int64 v7; // r14
  __int64 v8; // rbx
  __int64 i; // rsi
  __int64 v12; // rsi
  __int64 lpString2; // rcx
  __int64 v14; // r8
  __int64 v15; // rsi
  const WCHAR *v16; // rcx
  __int64 v17; // rbp
  const WCHAR *v18; // r8

  v4 = a3 - 1;
  v7 = (a3 - 1) >> 1;
  v8 = a2;
  for ( i = a2; i < v7; v8 = i )
  {
    v12 = 2 * i;
    lpString2 = (v12 << 7) + a1 + 160;
    if ( *(_QWORD *)(lpString2 + 24) >= 8uLL )
      lpString2 = *(_QWORD *)lpString2;
    v14 = (v12 << 7) + a1 + 288;
    if ( *(_QWORD *)(v14 + 24) >= 8uLL )
      v14 = *(_QWORD *)v14;
    i = (CompareStringW(0x7Fu, 1u, (PCNZWCH)v14, -1, (PCNZWCH)lpString2, -1) != 1) + 1LL + v12;
    std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,0>(
      a1 + (v8 << 7),
      a1 + (i << 7));
  }
  if ( i == v7 && (a3 & 1) == 0 )
  {
    std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,0>(
      a1 + (v8 << 7),
      (a3 << 7) + a1 - 128);
    v8 = v4;
  }
  if ( a2 < v8 )
  {
    do
    {
      v15 = (v8 - 1) >> 1;
      v16 = (const WCHAR *)(a4 + 32);
      if ( *(_QWORD *)(a4 + 56) >= 8uLL )
        v16 = *(const WCHAR **)(a4 + 32);
      v17 = a1 + (v15 << 7);
      v18 = (const WCHAR *)(v17 + 32);
      if ( *(_QWORD *)(v17 + 56) >= 8uLL )
        v18 = *(const WCHAR **)v18;
      if ( CompareStringW(0x7Fu, 1u, v18, -1, v16, -1) != 1 )
        break;
      std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,0>(
        a1 + (v8 << 7),
        a1 + (v15 << 7));
      v8 = (v8 - 1) >> 1;
    }
    while ( a2 < v15 );
  }
  return std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,0>(
           a1 + (v8 << 7),
           a4);
}
