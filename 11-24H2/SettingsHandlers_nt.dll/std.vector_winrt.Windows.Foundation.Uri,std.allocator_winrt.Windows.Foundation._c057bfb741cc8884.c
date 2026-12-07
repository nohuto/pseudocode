/*
 * XREFs of ??$_Emplace_reallocate@AEBUUri@Foundation@Windows@winrt@@@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@AEAAPEAUUri@Foundation@Windows@winrt@@QEAU2345@AEBU2345@@Z
 * Callers:
 *     ??$emplace@AEBUUri@Foundation@Windows@winrt@@@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUri@Foundation@Windows@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UUri@Foundation@Windows@winrt@@@std@@@std@@@1@AEBUUri@Foundation@Windows@winrt@@@Z
 *     ?Append@?$produce@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVector@UUri@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAX@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@PEAU?$delegate@_N@winrt@@PEAU12@@std@@YAXPEAU?$delegate@_N@winrt@@QEAU12@@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@YAPEAUUri@Foundation@Windows@winrt@@QEAU1234@0PEAU1234@AEAV?$allocator@UUri@Foundation@Windows@winrt@@@0@@Z
 *     ?_Calculate_growth@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall std::vector<winrt::Windows::Foundation::Uri>::_Emplace_reallocate<winrt::Windows::Foundation::Uri const &>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 size_of; // rax
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *v10; // rax
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *v11; // rdi
  __int64 *v12; // rsi
  __int64 *v13; // rdx
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *v14; // r8
  __int64 *v15; // rcx
  __int64 *result; // rax
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *v17; // [rsp+28h] [rbp-40h]
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *v18; // [rsp+70h] [rbp+8h]
  __int64 v19; // [rsp+78h] [rbp+10h]

  v6 = ((__int64)a2 - *(_QWORD *)a1) >> 3;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v19 = v7 + 1;
  v8 = std::vector<winrt::hstring>::_Calculate_growth((_QWORD *)a1, v7 + 1);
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
    v13 = *(__int64 **)(a1 + 8);
    v14 = v11;
    v15 = *(__int64 **)a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<winrt::Windows::Foundation::Uri *>(v15, a2, v11);
      v18 = v11;
      v14 = (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)(v12 + 1);
      v13 = *(__int64 **)(a1 + 8);
      v15 = a2;
    }
    std::_Uninitialized_move<winrt::Windows::Foundation::Uri *>(v15, v13, v14);
    if ( *(_QWORD *)a1 )
    {
      std::_Destroy_range<winrt::delegate<bool> *,winrt::delegate<bool> *>(
        *(winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension **)a1,
        *(winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension **)(a1 + 8));
      std::_Deallocate<16,0>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    *(_QWORD *)a1 = v11;
    *(_QWORD *)(a1 + 8) = (char *)v11 + 8 * v19;
    *(_QWORD *)(a1 + 16) = (char *)v11 + 8 * v8;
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
