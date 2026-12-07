/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::WaitConfigurableDurationAsync$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::WaitConfigurableDurationAsync$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUDashboardManager@implementation@Shell@Internal@Windows@2@@experimental@std@@@?$notify_awaiter@V?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUDashboardManager@implementation@Shell@Internal@Windows@2@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@AEAV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEBGV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAA?A_PAEAV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z
 *     ??$WebExperienceDelayStarted@AEAPEBG_J@DashboardManagerTelemetry@@SAXAEAPEBG$$QEA_J@Z
 *     ??1?$notify_awaiter@V?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@@impl@winrt@@QEAA@XZ
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEBGV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixWidgetsPrelaunchDelay@@@details@wil@@QEAA_NXZ
 *     ?await_ready@?$notify_awaiter@V?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@V?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@@impl@winrt@@QEAA@XZ
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEBGV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?final_suspend@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IVectorView@UMenuItem@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAVCLauncherTipContextMenu@@UtagRECT@@@experimental@std@@U?$IAsyncOperation@U?$IVectorView@UMenuItem@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall winrt::Windows::Internal::Shell::implementation::WaitConfigurableDurationAsync__ResumeCoro_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  _WORD *v5; // r14
  LPCWSTR *v6; // r12
  __int64 v7; // rax
  DWORD *pcbData; // rax
  unsigned int *pvData; // rbx
  char *v10; // rbx
  __int64 *v11; // rax
  __int64 v12; // rdx

  v5 = (_WORD *)(a1 + 8);
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_16;
    case 2:
      v6 = (LPCWSTR *)(a1 + 145);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixWidgetsPrelaunchDelay>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_FixWidgetsPrelaunchDelay>::GetImpl'::`2'::impl,
             (__int64)&_ImageBase,
             a3,
             a4) )
      {
        if ( *v6 && !wcscmp_0(*v6, L"PrelaunchDelay") )
        {
          *(_DWORD *)(a1 + 16) = 8;
          if ( RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Dsh",
                 *v6,
                 0x48u,
                 0LL,
                 (PVOID)(a1 + 24),
                 (LPDWORD)(a1 + 16)) )
          {
            goto LABEL_12;
          }
          v7 = *(_QWORD *)(a1 + 24);
          goto LABEL_11;
        }
        pcbData = (DWORD *)(a1 + 32);
        pvData = (unsigned int *)(a1 + 36);
      }
      else
      {
        pcbData = (DWORD *)(a1 + 40);
        pvData = (unsigned int *)(a1 + 44);
      }
      *pcbData = 4;
      if ( RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Dsh",
             *v6,
             0x18u,
             0LL,
             pvData,
             pcbData) )
      {
        goto LABEL_12;
      }
      v7 = *pvData;
LABEL_11:
      *(_QWORD *)(a1 + 153) = v7;
LABEL_12:
      *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 153);
      DashboardManagerTelemetry::WebExperienceDelayStarted<unsigned short const * &,__int64>(
        (const WCHAR **)(a1 + 145),
        (int *)(a1 + 48));
      *(_QWORD *)(a1 + 128) = a1 - 96;
      v10 = (char *)winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,unsigned short const *,std::chrono::duration<__int64,std::ratio<1,1000>>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::await_transform<std::chrono::duration<__int64,std::ratio<1,1000>> &>(
                      a1 - 96,
                      a1 + 56,
                      (_QWORD *)(a1 + 153));
      *(_QWORD *)(a1 + 112) = v10;
      if ( winrt::impl::notify_awaiter<std::chrono::duration<int,std::ratio<60,1>>>::await_ready((__int64)v10) )
      {
LABEL_15:
        winrt::impl::notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>::await_resume(*(_QWORD *)(a1 + 112));
        winrt::impl::notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>::~notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>(a1 + 56);
        v11 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::MenuItem>>,CLauncherTipContextMenu *,tagRECT>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::MenuItem>>,void>::final_suspend(
                *(_QWORD *)(a1 + 128),
                (_QWORD *)(a1 + 104));
        *(_QWORD *)(a1 + 96) = v11;
        *v5 = 0;
        if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,unsigned short const *,std::chrono::duration<__int64,std::ratio<1,1000>>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend(
                v11,
                v12) )
        {
LABEL_16:
          *(_QWORD *)(a1 + 128) = a1 - 96;
          winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,unsigned short const *,std::chrono::duration<__int64,std::ratio<1,1000>>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,unsigned short const *,std::chrono::duration<__int64,std::ratio<1,1000>>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1 - 96);
          if ( *(_WORD *)(a1 + 10) )
          {
            operator delete((void *)(a1 - 96));
          }
        }
      }
      else
      {
        *v5 = 4;
        winrt::impl::notify_awaiter<std::chrono::duration<int,std::ratio<60,1>>>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::DashboardManager *>::promise_type>(
          v10,
          a1);
      }
      return;
    case 4:
      goto LABEL_15;
    case 5:
      winrt::impl::notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>::~notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>(a1 + 56);
      goto LABEL_16;
    default:
      __debugbreak();
      return;
  }
}
