/*
 * XREFs of ??$_Emplace_reallocate@AEBUUri@Foundation@Windows@winrt@@@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@AEAAPEAUUri@Foundation@Windows@winrt@@QEAU2345@AEBU2345@@Z @ 0x18018CC18
 * Callers:
 *     ??$emplace@AEBUUri@Foundation@Windows@winrt@@@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUri@Foundation@Windows@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UUri@Foundation@Windows@winrt@@@std@@@std@@@1@AEBUUri@Foundation@Windows@winrt@@@Z @ 0x18018F70C (--$emplace@AEBUUri@Foundation@Windows@winrt@@@-$vector@UUri@Foundation@Windows@winrt@@V-$allocat.c)
 *     ?Append@?$produce@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVector@UUri@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAX@Z @ 0x18019AE50 (-Append@-$produce@U-$vector_impl@UUri@Foundation@Windows@winrt@@V-$vector@UUri@Foundation@Window.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002E600 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x180045A08 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z @ 0x1800E18A4 (-_Calculate_growth@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x18012C5E0 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_Destroy_range@PEAU?$delegate@_N@winrt@@PEAU12@@std@@YAXPEAU?$delegate@_N@winrt@@QEAU12@@Z @ 0x18018C86C (--$_Destroy_range@PEAU-$delegate@_N@winrt@@PEAU12@@std@@YAXPEAU-$delegate@_N@winrt@@QEAU12@@Z.c)
 *     ??$_Uninitialized_move@PEAUUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@YAPEAUUri@Foundation@Windows@winrt@@QEAU1234@0PEAU1234@AEAV?$allocator@UUri@Foundation@Windows@winrt@@@0@@Z @ 0x18018D8BC (--$_Uninitialized_move@PEAUUri@Foundation@Windows@winrt@@V-$allocator@UUri@Foundation@Windows@wi.c)
 */

__int64 *__fastcall std::vector<winrt::Windows::Foundation::Uri>::_Emplace_reallocate<winrt::Windows::Foundation::Uri const &>(
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension **a1,
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *a2,
        __int64 *a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  size_t size_of; // rax
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *v10; // rax
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *v11; // rdi
  __int64 *v12; // rsi
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *v13; // rdx
  __int64 *v14; // r8
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *v15; // rcx
  __int64 *result; // rax
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *v17; // [rsp+28h] [rbp-40h]
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *v18; // [rsp+70h] [rbp+8h]
  __int64 v19; // [rsp+78h] [rbp+10h]

  v6 = (a2 - *a1) >> 3;
  v7 = (a1[1] - *a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v19 = v7 + 1;
  v8 = std::vector<winrt::hstring>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<8>(v8);
  v10 = (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v11 = v10;
  v17 = v10;
  v12 = (__int64 *)((char *)v10 + 8 * v6);
  try
  {
    *v12 = *a3;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v12);
    v18 = (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v12;
    v13 = a1[1];
    v14 = (__int64 *)v11;
    v15 = *a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<winrt::Windows::Foundation::Uri *>(v15, a2, v11);
      v18 = v11;
      v14 = v12 + 1;
      v13 = a1[1];
      v15 = a2;
    }
    std::_Uninitialized_move<winrt::Windows::Foundation::Uri *>(v15, v13, v14);
    if ( *a1 )
    {
      std::_Destroy_range<winrt::delegate<bool> *,winrt::delegate<bool> *>(*a1, a1[1]);
      std::_Deallocate<16,0>(*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    *a1 = v11;
    a1[1] = (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)((char *)v11 + 8 * v19);
    a1[2] = (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)((char *)v11 + 8 * v8);
    result = v12;
  }
  catch ( ... )
  {
    std::_Destroy_range<winrt::delegate<bool> *,winrt::delegate<bool> *>(
      v18,
      (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)(v12 + 1));
    std::_Deallocate<16,0>(v17, 8 * v8);
    throw;
  }
  return result;
}
