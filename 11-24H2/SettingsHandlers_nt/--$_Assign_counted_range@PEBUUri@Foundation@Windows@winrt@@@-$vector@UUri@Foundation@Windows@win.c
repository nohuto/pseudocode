/*
 * XREFs of ??$_Assign_counted_range@PEBUUri@Foundation@Windows@winrt@@@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@AEAAXPEBUUri@Foundation@Windows@winrt@@_K@Z @ 0x18018C790
 * Callers:
 *     ?ReplaceAll@?$vector_base@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUri@Foundation@Windows@3@@winrt@@QEAAXU?$array_view@$$CBUUri@Foundation@Windows@winrt@@@2@@Z @ 0x1801AE10C (-ReplaceAll@-$vector_base@U-$vector_impl@UUri@Foundation@Windows@winrt@@V-$vector@UUri@Foundatio.c)
 * Callees:
 *     ??$_Destroy_range@PEAU?$delegate@_N@winrt@@PEAU12@@std@@YAXPEAU?$delegate@_N@winrt@@QEAU12@@Z @ 0x18018C86C (--$_Destroy_range@PEAU-$delegate@_N@winrt@@PEAU12@@std@@YAXPEAU-$delegate@_N@winrt@@QEAU12@@Z.c)
 *     ??$_Uninitialized_copy_n@PEBUUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@YAPEAUUri@Foundation@Windows@winrt@@PEBU1234@_KPEAU1234@AEAV?$allocator@UUri@Foundation@Windows@winrt@@@0@@Z @ 0x18018D81C (--$_Uninitialized_copy_n@PEBUUri@Foundation@Windows@winrt@@V-$allocator@UUri@Foundation@Windows@.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z @ 0x180198588 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?_Clear_and_reserve_geometric@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@AEAAX_K@Z @ 0x1801B2B20 (-_Clear_and_reserve_geometric@-$vector@UUri@Foundation@Windows@winrt@@V-$allocator@UUri@Foundati.c)
 */

__int64 __fastcall std::vector<winrt::Windows::Foundation::Uri>::_Assign_counted_range<winrt::Windows::Foundation::Uri const *>(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rdi
  __int64 v7; // r8
  unsigned __int64 v8; // r14
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *i; // r14
  __int64 result; // rax

  v3 = *a1;
  v4 = a3;
  if ( a3 > (a1[2] - *a1) >> 3 )
  {
    std::vector<winrt::Windows::Foundation::Uri>::_Clear_and_reserve_geometric(a1, a3);
    v7 = *a1;
LABEL_11:
    result = std::_Uninitialized_copy_n<winrt::Windows::Foundation::Uri const *>(a2, v4, v7);
    i = (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)result;
    goto LABEL_7;
  }
  v7 = a1[1];
  v8 = (v7 - v3) >> 3;
  if ( v4 > v8 )
  {
    while ( v3 != v7 )
    {
      winrt::Windows::Foundation::IUnknown::operator=(v3, a2);
      v7 = a1[1];
      v3 += 8LL;
      a2 += 8LL;
    }
    v4 -= v8;
    goto LABEL_11;
  }
  for ( i = (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)(v3 + 8 * v4); v4; --v4 )
  {
    winrt::Windows::Foundation::IUnknown::operator=(v3, a2);
    v3 += 8LL;
    a2 += 8LL;
  }
  result = std::_Destroy_range<winrt::delegate<bool> *,winrt::delegate<bool> *>(i);
LABEL_7:
  a1[1] = (__int64)i;
  return result;
}
