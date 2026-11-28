/*
 * XREFs of ??1?$_Optional_destruct_base@UUri@Foundation@Windows@winrt@@$0A@@std@@QEAA@XZ @ 0x180196B7C
 * Callers:
 *     ??1?$removed_value@UUri@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ @ 0x1801974A8 (--1-$removed_value@UUri@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ.c)
 *     ?RemoveAt@?$vector_base@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUri@Foundation@Windows@3@@winrt@@QEAAXI@Z @ 0x1801AD5B4 (-RemoveAt@-$vector_base@U-$vector_impl@UUri@Foundation@Windows@winrt@@V-$vector@UUri@Foundation@.c)
 *     ?RemoveAtEnd@?$vector_base@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUri@Foundation@Windows@3@@winrt@@QEAAXXZ @ 0x1801AD6F0 (-RemoveAtEnd@-$vector_base@U-$vector_impl@UUri@Foundation@Windows@winrt@@V-$vector@UUri@Foundati.c)
 *     ?SetAt@?$vector_base@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUri@Foundation@Windows@3@@winrt@@QEAAXIAEBUUri@Foundation@Windows@2@@Z @ 0x1801AEABC (-SetAt@-$vector_base@U-$vector_impl@UUri@Foundation@Windows@winrt@@V-$vector@UUri@Foundation@Win.c)
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 */

void __fastcall std::_Optional_destruct_base<winrt::Windows::Foundation::Uri,0>::~_Optional_destruct_base<winrt::Windows::Foundation::Uri,0>(
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *a1)
{
  if ( *((_BYTE *)a1 + 8) )
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension(a1);
}
