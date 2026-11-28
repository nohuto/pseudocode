/*
 * XREFs of ?RemoveAt@?$vector_base@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUri@Foundation@Windows@3@@winrt@@QEAAXI@Z @ 0x1801AD5B4
 * Callers:
 *     ?RemoveAt@?$produce@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVector@UUri@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHI@Z @ 0x1801AD580 (-RemoveAt@-$produce@U-$vector_impl@UUri@Foundation@Windows@winrt@@V-$vector@UUri@Foundation@Wind.c)
 * Callees:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180042938 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x18005EBC8 (_CxxThrowException_0.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180125A34 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$assign@AEAUUri@Foundation@Windows@winrt@@@?$removed_value@UUri@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXAEAUUri@Foundation@Windows@2@@Z @ 0x18018DB2C (--$assign@AEAUUri@Foundation@Windows@winrt@@@-$removed_value@UUri@Foundation@Windows@winrt@@X@im.c)
 *     ??1?$_Optional_destruct_base@UUri@Foundation@Windows@winrt@@$0A@@std@@QEAA@XZ @ 0x180196B7C (--1-$_Optional_destruct_base@UUri@Foundation@Windows@winrt@@$0A@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::vector_base<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Uri>::RemoveAt(
        volatile signed __int32 *a1,
        unsigned int a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 *v5; // rbx
  __int64 v6; // rsi
  __int64 *v7; // rbp
  __int64 *i; // rdi
  _BYTE v9[16]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-38h] BYREF
  __int128 v11; // [rsp+38h] [rbp-30h]
  _BYTE pExceptionObject[24]; // [rsp+48h] [rbp-20h] BYREF

  v9[8] = 0;
  v3 = (__int64)(a1 + 2);
  if ( !a1 )
    v3 = 48LL;
  if ( a2 >= (unsigned __int64)((__int64)(*(_QWORD *)(v3 + 8) - *(_QWORD *)v3) >> 3) )
  {
    v10 = 0;
    v11 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_out_of_bounds, &v10);
    throw (winrt::hresult_out_of_bounds *)pExceptionObject;
  }
  _InterlockedIncrement(a1);
  v4 = (__int64)(a1 + 2);
  if ( !a1 )
    v4 = 48LL;
  v5 = (__int64 *)(*(_QWORD *)v4 + 8LL * a2);
  winrt::impl::removed_value<winrt::Windows::Foundation::Uri,void>::assign<winrt::Windows::Foundation::Uri &>(
    (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v9,
    v5);
  v6 = (__int64)(a1 + 4);
  if ( !a1 )
    v6 = 56LL;
  v7 = *(__int64 **)v6;
  for ( i = v5 + 1; i != v7; ++i )
    winrt::Windows::Foundation::IUnknown::operator=(i - 1, i);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)(*(_QWORD *)v6 - 8LL));
  *(_QWORD *)v6 -= 8LL;
  std::_Optional_destruct_base<winrt::Windows::Foundation::Uri,0>::~_Optional_destruct_base<winrt::Windows::Foundation::Uri,0>((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v9);
}
