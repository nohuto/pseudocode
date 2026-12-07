/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsyncWithRetry$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsyncWithRetry$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUDashboardManager@implementation@Shell@Internal@Windows@2@@experimental@std@@@?$notify_awaiter@V?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUDashboardManager@implementation@Shell@Internal@Windows@2@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@V?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUDashboardManager@implementation@Shell@Internal@Windows@2@@experimental@std@@QEAA?A_P$$QEAV?$duration@HU?$ratio@$0DM@$00@std@@@chrono@3@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$notify_awaiter@V?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@@impl@winrt@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?await_ready@?$notify_awaiter@V?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@V?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@@impl@winrt@@QEAA@XZ
 *     ?BackupAppAsync@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@QEAA?AUfire_and_forget@6@Uhstring@6@00I@Z
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUAppBackupListener@implementation@Shell@Internal@Windows@2@UTile@StartScreen@UI@WindowsUdk@2@UTileChangedEventArgs@9UI@WindowsUdk@2@@experimental@std@@QEBA?AUsuspend_never@34@XZ
 *     ?get_strong@?$implements@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@UITabProxyWindowInternal@345@@winrt@@QEAA?AU?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     ?release_ref@?$com_ptr@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=9
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsyncWithRetry__ResumeCoro_1(
        __int64 a1)
{
  __int64 v1; // rsi
  winrt::hstring *v2; // r15
  __int64 *v3; // r14
  __int64 *v4; // rax
  __int64 v5; // rcx
  char *v6; // rsi
  __int16 v7; // ax
  winrt::hstring *v8; // r14
  __int64 *v9; // rsi
  __int64 *v10; // rax
  __int64 v11; // rcx
  winrt::hstring *v12; // r14
  __int64 *v13; // rsi
  __int64 *v14; // rax
  __int64 v15; // [rsp+28h] [rbp-B0h]

  try
  {
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_11;
      case 2:
        v1 = *(_QWORD *)(a1 + 305);
        winrt::implements<winrt::Windows::Internal::Shell::implementation::TabProxyWindow,Windows::Internal::Shell::ITabProxyWindowInternal>::get_strong(
          v1,
          (__int64 *)(a1 + 16));
        *(_QWORD *)(a1 + 32) = a1 + 24;
        v2 = winrt::hstring::hstring((winrt::hstring *)(a1 + 24), L"Win32");
        *(_QWORD *)(a1 + 48) = a1 + 40;
        v3 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)(a1 + 40), L"Install");
        *(_QWORD *)(a1 + 288) = a1 + 9;
        v4 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)(a1 + 56), (winrt::impl **)(a1 + 313));
        winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync(
          v1,
          (_BYTE *)(a1 + 64),
          v4,
          v3,
          v2,
          0);
        *(_DWORD *)(a1 + 80) = 1;
        v6 = (char *)std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::DashboardManager *>::promise_type::await_transform<std::chrono::duration<int,std::ratio<60,1>>>(
                       v5,
                       a1 + 88,
                       (int *)(a1 + 80));
        *(_QWORD *)(a1 + 72) = v6;
        if ( winrt::impl::notify_awaiter<std::chrono::duration<int,std::ratio<60,1>>>::await_ready((__int64)v6) )
        {
          goto LABEL_7;
        }
        v7 = 4;
        goto LABEL_5;
      case 4:
LABEL_7:
        winrt::impl::notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>::await_resume(*(_QWORD *)(a1 + 72));
        winrt::impl::notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>::~notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>(a1 + 88);
        *(_QWORD *)(a1 + 136) = a1 + 128;
        v8 = winrt::hstring::hstring((winrt::hstring *)(a1 + 128), L"Win32");
        *(_QWORD *)(a1 + 152) = a1 + 144;
        v9 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)(a1 + 144), L"Update");
        v10 = (__int64 *)winrt::hstring::hstring(
                           (winrt::hstring *)(a1 + 160),
                           (winrt::impl **)(*(_QWORD *)(a1 + 288) + 304LL));
        LODWORD(v15) = 1;
        winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync(
          *(_QWORD *)(a1 + 305),
          (_BYTE *)(a1 + 168),
          v10,
          v9,
          v8,
          v15);
        *(_DWORD *)(a1 + 184) = 5;
        v6 = (char *)std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::DashboardManager *>::promise_type::await_transform<std::chrono::duration<int,std::ratio<60,1>>>(
                       v11,
                       a1 + 192,
                       (int *)(a1 + 184));
        *(_QWORD *)(a1 + 176) = v6;
        if ( winrt::impl::notify_awaiter<std::chrono::duration<int,std::ratio<60,1>>>::await_ready((__int64)v6) )
        {
          goto LABEL_10;
        }
        v7 = 6;
LABEL_5:
        *(_WORD *)(a1 + 8) = v7;
        winrt::impl::notify_awaiter<std::chrono::duration<int,std::ratio<60,1>>>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::DashboardManager *>::promise_type>(
          v6,
          a1);
        return;
      case 5:
        winrt::impl::notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>::~notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>(a1 + 88);
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::WindowTabHost>::release_ref((__int64 *)(a1 + 16));
        goto LABEL_11;
      case 6:
LABEL_10:
        winrt::impl::notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>::await_resume(*(_QWORD *)(a1 + 176));
        winrt::impl::notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>::~notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>(a1 + 192);
        *(_QWORD *)(a1 + 240) = a1 + 232;
        v12 = winrt::hstring::hstring((winrt::hstring *)(a1 + 232), L"Win32");
        *(_QWORD *)(a1 + 256) = a1 + 248;
        v13 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)(a1 + 248), L"Update");
        v14 = (__int64 *)winrt::hstring::hstring(
                           (winrt::hstring *)(a1 + 264),
                           (winrt::impl **)(*(_QWORD *)(a1 + 288) + 304LL));
        LODWORD(v15) = 2;
        winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync(
          *(_QWORD *)(a1 + 305),
          (_BYTE *)(a1 + 272),
          v14,
          v13,
          v12,
          v15);
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::WindowTabHost>::release_ref((__int64 *)(a1 + 16));
        std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::AppBackupListener *,winrt::WindowsUdk::UI::StartScreen::Tile,winrt::WindowsUdk::UI::StartScreen::TileChangedEventArgs>::promise_type::final_suspend(
          a1,
          (_BYTE *)(a1 + 273));
        goto LABEL_11;
      case 7:
        winrt::impl::notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>::~notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>(a1 + 192);
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::WindowTabHost>::release_ref((__int64 *)(a1 + 16));
LABEL_11:
        *(_QWORD *)(a1 + 288) = a1 + 9;
        winrt::hstring::~hstring((volatile signed __int32 **)(a1 + 313));
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)a1);
        }
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
