/*
 * XREFs of ?CreateBackgroundWindow@HostAppBackground@@QEAAJXZ
 * Callers:
 *     _lambda_633e3a6059c0a81de9a1e89c7d0da6a5_::operator()
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     memset_0
 */

__int64 __fastcall HostAppBackground::CreateBackgroundWindow(HWND *this)
{
  const char *v2; // r9
  __int64 v3; // rdx
  HWND WindowInBand; // rax
  HWND v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-B8h]
  __int64 v8; // [rsp+28h] [rbp-B0h]
  __int64 v9; // [rsp+30h] [rbp-A8h]
  __int64 v10; // [rsp+38h] [rbp-A0h]
  __int64 v11; // [rsp+60h] [rbp-78h]
  WNDCLASSEXW v12; // [rsp+70h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v12.cbSize = 80;
  memset_0(&v12.style, 0, 0x4CuLL);
  v12.lpfnWndProc = (WNDPROC)HostAppBackground::s_WndProc;
  v12.hInstance = (HINSTANCE)&_ImageBase;
  v12.hbrBackground = (HBRUSH)GetStockObject(4);
  v12.lpszClassName = L"UserOOBEWindowClass";
  if ( !RegisterClassExW(&v12) && GetLastError() != 1410 )
  {
    v3 = 35LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v3,
             (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
             v2);
  }
  LODWORD(v11) = 6;
  LODWORD(v10) = GetSystemMetrics(79);
  LODWORD(v9) = GetSystemMetrics(78);
  LODWORD(v8) = GetSystemMetrics(77);
  LODWORD(v7) = GetSystemMetrics(76);
  WindowInBand = (HWND)CreateWindowInBand(
                         0x10000LL,
                         (__int64)L"UserOOBEWindowClass",
                         0LL,
                         2281701376LL,
                         v7,
                         v8,
                         v9,
                         v10,
                         0LL,
                         0LL,
                         (__int64)&_ImageBase,
                         0LL,
                         v11);
  v6 = WindowInBand;
  if ( !WindowInBand )
  {
    v3 = 42LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v3,
             (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
             v2);
  }
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
    this,
    WindowInBand);
  ShowWindow(v6, 8);
  return 0LL;
}
