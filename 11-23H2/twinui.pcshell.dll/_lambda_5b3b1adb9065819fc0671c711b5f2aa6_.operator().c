/*
 * XREFs of _lambda_5b3b1adb9065819fc0671c711b5f2aa6_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_5b3b1adb9065819fc0671c711b5f2aa6__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension_::_Do_call
 * Callees:
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DisableWindowHardeningPolicy@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CAJXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_5b3b1adb9065819fc0671c711b5f2aa6_::operator()(__int64 a1, IUnknown **a2)
{
  int v4; // eax
  HRESULT v5; // eax
  IUnknown *v6; // rcx
  IUnknownVtbl *lpVtbl; // rax
  signed int v8; // eax
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __int128 v10; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = winrt::Windows::Internal::Shell::implementation::DashboardManager::DisableWindowHardeningPolicy();
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1804LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)(unsigned int)v4);
  }
  v5 = CoAllowSetForegroundWindow(*a2, 0LL);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1805LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)(unsigned int)v5);
  }
  v6 = *a2;
  lpVtbl = (*a2)->lpVtbl;
  v9 = *(_OWORD *)(a1 + 28);
  v10 = *(_OWORD *)(a1 + 8);
  v8 = ((__int64 (__fastcall *)(IUnknown *, __int128 *, _QWORD, __int128 *))lpVtbl[2].QueryInterface)(
         v6,
         &v10,
         *(unsigned int *)(a1 + 24),
         &v9);
  if ( v8 < 0 )
  {
    winrt::throw_hresult(v8);
  }
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)a2);
}
