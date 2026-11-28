/*
 * XREFs of ??$split_string@GP6A?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@V12@@Z@@YA?AU?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@V?$basic_string_view@GU?$char_traits@G@std@@@2@P6A?AV32@0@Z_N@Z @ 0x18011F390
 * Callers:
 *     ?FindChildNode@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@AEBA?AV?$tuple@_NV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@@std@@V12@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@_N@Z @ 0x180494960 (-FindChildNode@-$NamespaceMap@V-$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U-$nt_path_segm.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180085DAC (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     split_string$_InitCoro$2_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short____(__cdecl_)(std::basic_string_view_unsigned_short_std::char_traits_unsigned_short___)_ @ 0x18011EF94 (split_string$_InitCoro$2_unsigned_short_std--basic_string_view_unsigned_short_std--char_traits_u.c)
 */

_QWORD *__fastcall split_string<unsigned short,std::basic_string_view<unsigned short> (*)(std::basic_string_view<unsigned short>)>(
        _QWORD *a1,
        _OWORD *a2)
{
  LPVOID v4; // rax
  char v6[16]; // [rsp+30h] [rbp-F8h] BYREF
  _DWORD v7[56]; // [rsp+40h] [rbp-E8h] BYREF

  v6[0] = 0;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0xD1uLL);
  v7[0] = 0;
  split_string__InitCoro_2_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_______cdecl___std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_____(
    v7,
    (__int64)v4 + 32,
    a1,
    a2,
    (__int64)nt_path_segment_tokenizer<unsigned short>::match_nt_path_delim,
    v6);
  return a1;
}
