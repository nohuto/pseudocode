/*
 * XREFs of ??$?4U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801B6FEC
 * Callers:
 *     std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801BBA90 (std--_Insertion_sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsig.c)
 *     std::_Pop_heap_hole_by_index_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache____std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801BCF10 (std--_Pop_heap_hole_by_index_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigne.c)
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801BD4A8 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

__int64 __fastcall std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,0>(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 *v5; // rdi
  void *v6; // rdx
  _QWORD *v7; // rdx
  _QWORD *v8; // rdx

  if ( a1 != a2 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( v4 >= 8 )
      std::_Deallocate<16,0>(*(char **)a1, 2 * v4 + 2);
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_WORD *)a1 = 0;
    *(_QWORD *)(a1 + 24) = 7LL;
    *(_OWORD *)a1 = *(_OWORD *)a2;
    *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_WORD *)a2 = 0;
  }
  v5 = (unsigned __int64 *)(a2 + 32);
  if ( (unsigned __int64 *)(a1 + 32) != v5 )
  {
    v6 = v5;
    if ( v5[3] >= 8 )
      v6 = (void *)*v5;
    std::wstring::assign((char **)(a1 + 32), v6, v5[2]);
  }
  v7 = v5 + 4;
  if ( (unsigned __int64 *)(a1 + 64) != v5 + 4 )
  {
    if ( v5[7] >= 8 )
      v7 = (_QWORD *)*v7;
    std::wstring::assign((char **)(a1 + 64), v7, v5[6]);
  }
  v8 = v5 + 8;
  if ( (unsigned __int64 *)(a1 + 96) != v5 + 8 )
  {
    if ( v5[11] >= 8 )
      v8 = (_QWORD *)*v8;
    std::wstring::assign((char **)(a1 + 96), v8, v5[10]);
  }
  return a1;
}
