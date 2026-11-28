/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180136A18
 * Callers:
 *     _std::_List_node_emplace_op2_std::allocator_std::_List_node_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____void_______::_List_node_emplace_op2_std::allocator_std::_List_node_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____void________std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor$0 @ 0x180136711 (_std--_List_node_emplace_op2_std--allocator_std--_List_node_std--basic_string_unsigned_short_std.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180136AC4 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@V-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_const__winrt::hstring__void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_const__winrt::hstring__void________enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_const_&_winrt::hstring_const_&__::_1_::dtor$1 @ 0x1805FAF0E (_std--_Tree_temp_node_std--allocator_std--_Tree_node_std--pair_enum_winrt--WindowsUdk--UI--Shell.c)
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_const__winrt::hstring__void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_const__winrt::hstring__void________enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_const_&_winrt::hstring_const_&__::_1_::dtor$0 @ 0x1805FAF1A (_std--_Tree_temp_node_std--allocator_std--_Tree_node_std--pair_enum_winrt--WindowsU_ea_1805FAF1A.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::wstring,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::wstring,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x30uLL);
}
