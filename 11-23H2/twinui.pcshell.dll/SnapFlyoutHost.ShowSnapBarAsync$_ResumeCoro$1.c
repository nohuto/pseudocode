/*
 * XREFs of SnapFlyoutHost::ShowSnapBarAsync$_ResumeCoro$1
 * Callers:
 *     SnapFlyoutHost::ShowSnapBarAsync$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U?$IAsyncOperation@UIRandomAccessStreamReference@Streams@Storage@Windows@winrt@@@Foundation@Windows@2@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U?$IAsyncOperation@UIRandomAccessStreamReference@Streams@Storage@Windows@winrt@@@Foundation@Windows@2@@experimental@std@@@experimental@std@@@Z
 *     ??$SnapBar_ShowAsync@_KAEAW4InputDeviceKind@Shell@UI@WindowsUdk@winrt@@@SnapFlyoutTelemetry@@SAX$$QEA_KAEAW4InputDeviceKind@Shell@UI@WindowsUdk@winrt@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?await_ready@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@XZ
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUAppBackupListener@implementation@Shell@Internal@Windows@2@UTile@StartScreen@UI@WindowsUdk@2@UTileChangedEventArgs@9UI@WindowsUdk@2@@experimental@std@@QEBA?AUsuspend_never@34@XZ
 *     ?get_strong@?$implements@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@U134567@UIControlWindow@34567@@winrt@@QEAA?AU?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@2@XZ
 *     ?InternalShowBar@SnapFlyoutHost@@AEAAXPEAUHWND__@@W4InputDeviceKind@Shell@UI@WindowsUdk@winrt@@PEAUHMONITOR__@@@Z
 *     ?release_ref@?$com_ptr@VSnapFlyoutHost@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall SnapFlyoutHost::ShowSnapBarAsync__ResumeCoro_1(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  HMONITOR v4; // rax

  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 3:
      goto LABEL_9;
    case 2:
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 66);
      SnapFlyoutTelemetry::SnapBar_ShowAsync<unsigned __int64,enum winrt::WindowsUdk::UI::Shell::InputDeviceKind &>(
        (__int64 *)(a1 + 16),
        (int *)(a1 + 58));
      v2 = *(_DWORD *)(a1 + 58);
      if ( v2 == 3 || !v2 )
      {
        goto LABEL_8;
      }
      winrt::implements<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance,winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance,winrt::Windows::Internal::Shell::SnapComponent::IControlWindow>::get_strong(
        *(_QWORD *)(a1 + 50),
        (_QWORD *)(a1 + 24));
      *(_BYTE *)(a1 + 32) = 0;
      *(_QWORD *)(a1 + 40) = a1 + 32;
      if ( winrt::impl::notify_awaiter<winrt::apartment_context &>::await_ready(a1 + 40) )
      {
LABEL_7:
        _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ(a1 + 40);
        v4 = MonitorFromWindow(*(HWND *)(a1 + 66), 2u);
        SnapFlyoutHost::InternalShowBar(
          *(_QWORD *)(a1 + 50),
          *(volatile signed __int32 **)(a1 + 66),
          *(_DWORD *)(a1 + 58),
          (__int64)v4);
        winrt::com_ptr<SnapFlyoutHost>::release_ref((volatile signed __int64 **)(a1 + 24));
LABEL_8:
        std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::AppBackupListener *,winrt::WindowsUdk::UI::StartScreen::Tile,winrt::WindowsUdk::UI::StartScreen::TileChangedEventArgs>::promise_type::final_suspend(
          a1,
          (_BYTE *)(a1 + 48));
LABEL_9:
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)a1);
        }
      }
      else
      {
        *(_WORD *)(a1 + 8) = 4;
        ___await_suspend_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__U__IAsyncOperation_UIRandomAccessStreamReference_Streams_Storage_Windows_winrt___Foundation_Windows_2__experimental_std_____notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__U__IAsyncOperation_UIRandomAccessStreamReference_Streams_Storage_Windows_winrt___Foundation_Windows_2__experimental_std___experimental_std___Z(
          v3,
          (void *)a1);
      }
      return;
    case 4:
      goto LABEL_7;
    case 5:
      winrt::com_ptr<SnapFlyoutHost>::release_ref((volatile signed __int64 **)(a1 + 24));
      goto LABEL_9;
    default:
      __debugbreak();
      return;
  }
}
