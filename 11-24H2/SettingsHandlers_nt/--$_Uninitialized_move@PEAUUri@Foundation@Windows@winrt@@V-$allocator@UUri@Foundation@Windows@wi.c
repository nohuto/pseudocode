/*
 * XREFs of ??$_Uninitialized_move@PEAUUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@YAPEAUUri@Foundation@Windows@winrt@@QEAU1234@0PEAU1234@AEAV?$allocator@UUri@Foundation@Windows@winrt@@@0@@Z @ 0x18018D8BC
 * Callers:
 *     ??$_Emplace_reallocate@AEBUUri@Foundation@Windows@winrt@@@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@AEAAPEAUUri@Foundation@Windows@winrt@@QEAU2345@AEBU2345@@Z @ 0x18018CC18 (--$_Emplace_reallocate@AEBUUri@Foundation@Windows@winrt@@@-$vector@UUri@Foundation@Windows@winrt.c)
 * Callees:
 *     ??$_Destroy_range@PEAU?$delegate@_N@winrt@@PEAU12@@std@@YAXPEAU?$delegate@_N@winrt@@QEAU12@@Z @ 0x18018C86C (--$_Destroy_range@PEAU-$delegate@_N@winrt@@PEAU12@@std@@YAXPEAU-$delegate@_N@winrt@@QEAU12@@Z.c)
 */

winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *__fastcall std::_Uninitialized_move<winrt::Windows::Foundation::Uri *>(
        __int64 *a1,
        __int64 *a2,
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *a3)
{
  __int64 v4; // r8

  while ( a1 != a2 )
  {
    v4 = *a1;
    *a1 = 0LL;
    *(_QWORD *)a3 = v4;
    a3 = (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)((char *)a3 + 8);
    ++a1;
  }
  std::_Destroy_range<winrt::delegate<bool> *,winrt::delegate<bool> *>(a3, a3);
  return a3;
}
