/*
 * XREFs of _lambda_a62cc475107bce874aeb82052257457c_::operator()
 * Callers:
 *     ?CreateHWND@DetailsPaneHwndHost@@MEAAPEAUHWND__@@PEAU2@@Z
 * Callees:
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 *     SHFusionCreateWindowEx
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
               (__int64)"shell\\shell32\\detailspanehwndhost.cpp",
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
               (__int64)"shell\\shell32\\detailspanehwndhost.cpp",
               v5);
    }
    LOBYTE(v11) = 1;
    AllowDarkModeForWindow((__int64)Window, v11);
    v13 = OpenThemeData(v12[40], L"Explorer::ItemsView");
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (void **)v12 + 42,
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
      178LL,
      (__int64)"shell\\shell32\\detailspanehwndhost.cpp",
      (const char *)(unsigned int)String);
    return v9;
  }
}
