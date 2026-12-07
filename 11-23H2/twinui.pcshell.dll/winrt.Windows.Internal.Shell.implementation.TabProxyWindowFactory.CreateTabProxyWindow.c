/*
 * XREFs of ?CreateTabProxyWindow@TabProxyWindowFactory@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@6@AEBUWindowTabDataModel@3UI@456@AEBUWindowTabView@39456@_K@Z
 * Callers:
 *     ?AddTabProxyWindow@WindowData@implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUWindowTabView@3UI@456@@Z
 *     ?CreateTabProxyWindowInternal@TabProxyWindowFactory@implementation@Shell@Internal@Windows@winrt@@UEAAJ_KPEAPEAUITabProxyWindowInternal@345@@Z
 * Callees:
 *     ??$make_self@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@PEAUIWICImagingFactory@@PEAUITaskbarList4@@AEAUITileStore@Tiles@456@AEBUWindowTabDataModel@3UI@456@AEBUWindowTabView@3UI@456@AEA_K@winrt@@YA?AU?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@0@$$QEAPEAUIWICImagingFactory@@$$QEAPEAUITaskbarList4@@AEAUITileStore@Tiles@Internal@Windows@0@AEBUWindowTabDataModel@Shell@UI@670@AEBUWindowTabView@9UI@670@AEA_K@Z
 *     ?handle_wait@wil@@YA_NPEAXKH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f00520507454a36d8de4c18dfc66140a___
 */

// Hidden C++ exception states: #wind=1
_QWORD *winrt::Windows::Internal::Shell::implementation::TabProxyWindowFactory::CreateTabProxyWindow(
        __int64 a1,
        _QWORD *a2,
        struct winrt::Windows::Internal::UI::Shell::WindowTabDataModel *a3,
        struct winrt::Windows::Internal::UI::Shell::WindowTabView *a4,
        ...)
{
  __int64 v8; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v10; // ecx
  int v11; // eax
  __int64 v12; // rcx
  __int128 v14; // [rsp+48h] [rbp-18h] BYREF
  struct IWICImagingFactory *v15; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  winrt::Windows::Internal::Shell::implementation::TabProxyWindow *v17; // [rsp+80h] [rbp+20h] BYREF
  va_list va; // [rsp+A0h] [rbp+40h] BYREF

  va_start(va, a4);
  wil::handle_wait(*(wil **)(a1 + 32), (void *)0xFFFFFFFFLL);
  *(_QWORD *)&v14 = *(_QWORD *)(a1 + 64);
  v15 = *(struct IWICImagingFactory **)(a1 + 56);
  winrt::make_self<winrt::Windows::Internal::Shell::implementation::TabProxyWindow,IWICImagingFactory *,ITaskbarList4 *,winrt::Windows::Internal::Tiles::ITileStore &,winrt::Windows::Internal::UI::Shell::WindowTabDataModel const &,winrt::Windows::Internal::UI::Shell::WindowTabView const &,unsigned __int64 &>(
    &v17,
    &v15,
    (struct ITaskbarList4 **)&v14,
    (const struct winrt::Windows::Internal::Tiles::ITileStore *)(a1 + 72),
    a3,
    a4,
    (unsigned __int64 *)va);
  v8 = *(_QWORD *)(a1 + 48);
  v15 = (struct IWICImagingFactory *)&v17;
  *(_QWORD *)&v14 = v8;
  *((_QWORD *)&v14 + 1) = &v15;
  CurrentThreadId = GetCurrentThreadId();
  v11 = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f00520507454a36d8de4c18dfc66140a___(
          v10,
          CurrentThreadId,
          &v14);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      95LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
      (const char *)(unsigned int)v11);
    *a2 = 0LL;
    if ( v17 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v17);
    }
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 80);
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64, winrt::Windows::Internal::Shell::implementation::TabProxyWindow *))(*(_QWORD *)v12 + 48LL))(
        v12,
        v17);
    }
    *a2 = v17;
  }
  return a2;
}
