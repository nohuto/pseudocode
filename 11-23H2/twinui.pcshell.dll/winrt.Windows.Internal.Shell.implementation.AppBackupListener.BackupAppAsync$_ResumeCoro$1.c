/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync$_InitCoro$2
 * Callees:
 *     ??$AttemptEventDrivenAppBackup@PEBGPEBGPEBGAEAI@CAppBackupListenerTelemetry@@SAX$$QEAPEBG00AEAI@Z
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U?$IAsyncOperation@UIRandomAccessStreamReference@Streams@Storage@Windows@winrt@@@Foundation@Windows@2@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U?$IAsyncOperation@UIRandomAccessStreamReference@Streams@Storage@Windows@winrt@@@Foundation@Windows@2@@experimental@std@@@experimental@std@@@Z
 *     ??$NullFactory_Error@AEAY0FK@$$CBG@CAppBackupListenerTelemetry@@SAXAEAY0FK@$$CBG@Z
 *     ??$try_as@UIAppListBackupExtensionStatics2@UserProfile@System@WindowsUdk@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?await_ready@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@XZ
 *     ?BackupAppAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics2@UIAppListBackupExtensionStatics2@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@00@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUAppBackupListener@implementation@Shell@Internal@Windows@2@UTile@StartScreen@UI@WindowsUdk@2@UTileChangedEventArgs@9UI@WindowsUdk@2@@experimental@std@@QEBA?AUsuspend_never@34@XZ
 *     ?get_strong@?$implements@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@UITabProxyWindowInternal@345@@winrt@@QEAA?AU?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     ?GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@0@Z
 *     ?release_ref@?$com_ptr@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync_::_10_::_parameters_::__parameters_
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync__ResumeCoro_1(
        __int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rcx
  const struct winrt::param::hstring *Factory; // rax
  __int64 v4; // rcx
  const unsigned __int16 *v5; // rax
  const unsigned __int16 **v6; // r8
  const unsigned __int16 *v7; // rax
  const unsigned __int16 **v8; // rdx
  const unsigned __int16 *v9; // rax
  __int64 *v10; // r10
  __int64 *v11; // rdx
  __int64 *v12; // r8
  const unsigned __int16 *v13; // rax
  __int64 v14; // rdx
  const unsigned __int16 *v15; // rax
  __int64 v16; // rdx
  const unsigned __int16 *v17; // rax
  __int64 v18; // rdx
  int v19; // ecx
  const winrt::hresult_error *v20; // [rsp+38h] [rbp-40h] BYREF

  v1 = a1;
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 3:
      goto LABEL_11;
    case 2:
      winrt::implements<winrt::Windows::Internal::Shell::implementation::TabProxyWindow,Windows::Internal::Shell::ITabProxyWindowInternal>::get_strong(
        *(_QWORD *)(a1 + 294),
        (__int64 *)(a1 + 16));
      *(_BYTE *)(v1 + 24) = 0;
      *(_QWORD *)(v1 + 32) = v1 + 24;
      if ( winrt::impl::notify_awaiter<winrt::apartment_context &>::await_ready(v1 + 32) )
      {
        goto LABEL_5;
      }
      *(_WORD *)(v1 + 8) = 4;
      ___await_suspend_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__U__IAsyncOperation_UIRandomAccessStreamReference_Streams_Storage_Windows_winrt___Foundation_Windows_2__experimental_std_____notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__U__IAsyncOperation_UIRandomAccessStreamReference_Streams_Storage_Windows_winrt___Foundation_Windows_2__experimental_std___experimental_std___Z(
        v2,
        (void *)v1);
      return;
    case 4:
LABEL_5:
      _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ(v1 + 32);
      *(_QWORD *)(v1 + 72) = L"WindowsUdk.System.UserProfile.AppListBackupExtension";
      *(_QWORD *)(v1 + 80) = 52LL;
      winrt::param::hstring::hstring((winrt::param::hstring *)(v1 + 40), v1 + 72);
      winrt::param::hstring::hstring(
        (winrt::param::hstring *)(v1 + 88),
        L"com.microsoft.windows.extension.applistbackup");
      try
      {
        Factory = winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory::GetFactory(
                    (const struct winrt::param::hstring *)(v1 + 120),
                    (const struct winrt::param::hstring *)(v1 + 88),
                    (_QWORD *)(v1 + 40));
        winrt::Windows::Foundation::IUnknown::try_as<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics2>(
          (void (__fastcall ****)(_QWORD, void *, __int64 *))Factory,
          (_QWORD *)(v1 + 128));
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(v1 + 120));
        if ( *(_QWORD *)(v1 + 128) )
        {
          v5 = winrt::hstring::c_str((winrt::hstring *)(v1 + 318));
          *v6 = v5;
          v7 = winrt::hstring::c_str((winrt::hstring *)(v1 + 310));
          *v8 = v7;
          v9 = winrt::hstring::c_str((winrt::hstring *)(v1 + 302));
          *v10 = (__int64)v9;
          CAppBackupListenerTelemetry::AttemptEventDrivenAppBackup<unsigned short const *,unsigned short const *,unsigned short const *,unsigned int &>(
            v10,
            v11,
            v12,
            (_DWORD *)(v1 + 326));
          *(_QWORD *)(v1 + 160) = *(_QWORD *)(v1 + 318);
          *(_QWORD *)(v1 + 192) = *(_QWORD *)(v1 + 310);
          *(_QWORD *)(v1 + 224) = *(_QWORD *)(v1 + 302);
          winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics2<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics2>::BackupAppAsync(
            (__int64 *)(v1 + 128),
            (_QWORD *)(v1 + 256),
            (_QWORD *)(v1 + 224),
            (_QWORD *)(v1 + 192),
            (_QWORD *)(v1 + 160));
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(v1 + 256));
        }
        else
        {
          CAppBackupListenerTelemetry::NullFactory_Error<unsigned short const (&)[90]>(v4);
        }
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(v1 + 128));
      }
      catch ( const winrt::hresult_error *v20 )
      {
        v13 = winrt::hstring::c_str((winrt::hstring *)(a1 + 318));
        *(_QWORD *)(v14 + 264) = v13;
        v15 = winrt::hstring::c_str((winrt::hstring *)(v14 + 310));
        *(_QWORD *)(v16 + 272) = v15;
        v17 = winrt::hstring::c_str((winrt::hstring *)(v16 + 302));
        *(_QWORD *)(v18 + 280) = v17;
        v19 = *((_DWORD *)v20 + 3);
        *(_DWORD *)(v18 + 288) = v19;
        CAppBackupListenerTelemetry::AppBackup_Error<unsigned short const (&)[43],int,unsigned short const *,unsigned short const *,unsigned short const *>(
          v19,
          v18 + 288,
          v18 + 280,
          v18 + 272,
          v18 + 264);
        v1 = a1;
      }
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::WindowTabHost>::release_ref((__int64 *)(v1 + 16));
      std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::AppBackupListener *,winrt::WindowsUdk::UI::StartScreen::Tile,winrt::WindowsUdk::UI::StartScreen::TileChangedEventArgs>::promise_type::final_suspend(
        v1,
        (_BYTE *)(v1 + 292));
      goto LABEL_11;
    case 5:
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::WindowTabHost>::release_ref((__int64 *)(a1 + 16));
LABEL_11:
      winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync_::_10_::_parameters_::__parameters_((volatile signed __int32 **)(v1 + 294));
      if ( *(_WORD *)(v1 + 10) )
      {
        operator delete((void *)v1);
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
