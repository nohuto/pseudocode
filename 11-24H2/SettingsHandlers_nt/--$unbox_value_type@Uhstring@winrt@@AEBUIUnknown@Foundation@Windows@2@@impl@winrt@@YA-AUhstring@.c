/*
 * XREFs of ??$unbox_value_type@Uhstring@winrt@@AEBUIUnknown@Foundation@Windows@2@@impl@winrt@@YA?AUhstring@1@AEBUIUnknown@Foundation@Windows@1@@Z @ 0x18015BA08
 * Callers:
 *     ??$as@Uhstring@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18015B450 (--$as@Uhstring@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-A_PXZ.c)
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056E80 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18005A240 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _CxxThrowException_0 @ 0x18005EBC8 (_CxxThrowException_0.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180125A34 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall winrt::impl::unbox_value_type<winrt::hstring,winrt::Windows::Foundation::IUnknown const &>(
        void **a1,
        __int64 (__fastcall ****a2)(_QWORD, void *, __int64 *))
{
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  int v4; // eax
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, void **); // rbx
  int v7; // eax
  unsigned int v9; // [rsp+28h] [rbp-38h] BYREF
  __int128 v10; // [rsp+30h] [rbp-30h]
  _BYTE pExceptionObject[32]; // [rsp+40h] [rbp-20h] BYREF
  int v12; // [rsp+88h] [rbp+28h] BYREF
  __int64 v13; // [rsp+90h] [rbp+30h] BYREF

  v3 = *a2;
  v9 = 0;
  v10 = 0LL;
  if ( !v3 )
  {
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_no_interface, &v9);
    throw (winrt::hresult_no_interface *)pExceptionObject;
  }
  v13 = 0LL;
  v4 = (**v3)(v3, &winrt::impl::guid_v<winrt::Windows::Foundation::IReference<winrt::hstring>>, &v13);
  winrt::check_hresult(&v12, v4, (__int64)&v9);
  v5 = v13;
  *a1 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v5 + 48LL);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
  v7 = v6(v5, a1);
  winrt::check_hresult(&v12, v7, (__int64)&v9);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v13);
  return a1;
}
