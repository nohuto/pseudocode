/*
 * XREFs of ??1HostAppBackground@@QEAA@XZ @ 0x18042DB0C
 * Callers:
 *     _lambda_633e3a6059c0a81de9a1e89c7d0da6a5_::operator() @ 0x18042DB4C (_lambda_633e3a6059c0a81de9a1e89c7d0da6a5_--operator().c)
 *     __lambda_633e3a6059c0a81de9a1e89c7d0da6a5_::operator()_::_1_::dtor$0 @ 0x18042DC7A (__lambda_633e3a6059c0a81de9a1e89c7d0da6a5_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x1802EE3D8 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 */

void __fastcall HostAppBackground::~HostAppBackground(HWND *this)
{
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
    this,
    0LL);
  UnregisterClassW(L"UserOOBEWindowClass", (HINSTANCE)&_ImageBase);
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>(this);
}
