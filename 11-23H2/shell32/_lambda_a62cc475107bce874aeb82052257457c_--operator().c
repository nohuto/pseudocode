/*
 * XREFs of _lambda_a62cc475107bce874aeb82052257457c_::operator() @ 0x1801275E0
 * Callers:
 *     ?CreateHWND@DetailsPaneHwndHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x180538BD0 (-CreateHWND@DetailsPaneHwndHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x1800460F4 (-HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800899D4 (SHFusionCreateWindowEx.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1802511F8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18051EE34 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_co.c)
 */

__int64 __fastcall lambda_a62cc475107bce874aeb82052257457c_::operator()(HWND **a1)
{
  HMODULE ModuleHandleW; // rax
  HINSTANCE v3; // rcx
  HCURSOR CursorW; // rax
  const char *v5; // r9
  __int64 v6; // rdx
  int String; // eax
  unsigned int v9; // ebx
  HWND Window; // rax
  __int64 v11; // rdx
  HWND *v12; // rbx
  HTHEME v13; // rax
  LONG WindowLongW; // eax
  tagWNDCLASSEXW wcx; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR WindowName[64]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  wcx.cbSize = 80;
  memset_0(&wcx.style, 0, 0x4CuLL);
  ModuleHandleW = GetModuleHandleW(0LL);
  if ( !GetClassInfoExW(ModuleHandleW, L"DetailsPaneHwndHostClass", &wcx) )
  {
    memset_0(&wcx, 0, sizeof(wcx));
    wcx.cbSize = 80;
    wcx.style = 0x4000;
    wcx.hInstance = GetModuleHandleW(0LL);
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    wcx.hbrBackground = (HBRUSH)6;
    wcx.hCursor = CursorW;
    wcx.lpfnWndProc = (WNDPROC)DefWindowProcW;
    wcx.lpszClassName = L"DetailsPaneHwndHostClass";
    if ( !RegisterClassExW(&wcx) )
    {
      v6 = 174LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v6,
               (unsigned int)"shell\\shell32\\detailspanehwndhost.cpp",
               v5);
    }
  }
  String = HrLoadString(v3, 0x9553u, WindowName);
  v9 = String;
  if ( String >= 0 )
  {
    Window = SHFusionCreateWindowEx(
               0,
               L"DetailsPaneHwndHostClass",
               WindowName,
               0x50000000u,
               0x80000000,
               0x80000000,
               0,
               0,
               *a1[1],
               0LL,
               g_hinst,
               0LL);
    v12 = *a1;
    (*a1)[40] = Window;
    if ( !Window )
    {
      v6 = 192LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v6,
               (unsigned int)"shell\\shell32\\detailspanehwndhost.cpp",
               v5);
    }
    LOBYTE(v11) = 1;
    AllowDarkModeForWindow(Window, v11);
    v13 = OpenThemeData(v12[40], L"Explorer::ItemsView");
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      v12 + 42,
      v13);
    WindowLongW = GetWindowLongW(v12[40], -16);
    SetWindowLongW(v12[40], -16, WindowLongW & 0xFFFEFFFF);
    ShowWindow(v12[40], 5);
    UpdateWindow(v12[40]);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB2,
      (int)"shell\\shell32\\detailspanehwndhost.cpp",
      (const char *)(unsigned int)String);
    return v9;
  }
}
