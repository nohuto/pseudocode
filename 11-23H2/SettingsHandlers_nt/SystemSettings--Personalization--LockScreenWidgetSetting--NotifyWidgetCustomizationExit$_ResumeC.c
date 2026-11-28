/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit$_ResumeCoro$1 @ 0x18014CD00
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit$_InitCoro$2 @ 0x18014CCA4 (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetCustomizationExit$_InitCor.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x180114B20 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@@experimental@std@@@?$notify_awaiter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@@experimental@std@@@experimental@std@@@Z @ 0x180138534 (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetSe.c)
 *     ??$make@UWidgetCustomizationExitAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@$$V@winrt@@YA?A_PXZ @ 0x18013A66C (--$make@UWidgetCustomizationExitAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSett.c)
 *     ??1enable_await_cancellation@winrt@@QEAA@XZ @ 0x18014028C (--1enable_await_cancellation@winrt@@QEAA@XZ.c)
 *     ?NotifyAnalyticsInfoAsync@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUIAnalyticsInformation@Widgets@Shell@UI@WindowsUdk@3@@Z @ 0x18014C984 (-NotifyAnalyticsInfoAsync@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance.c)
 *     ?NotifyCustomizationExitAsync@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x18014C9E0 (-NotifyCustomizationExitAsync@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInst.c)
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ @ 0x180153A54 (-await_ready@-$notify_awaiter@U-$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Manage.c)
 *     ?await_resume@?$notify_awaiter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ @ 0x180153CE4 (-await_resume@-$notify_awaiter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ.c)
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@@experimental@std@@QEBA?AUsuspend_never@34@XZ @ 0x180156D18 (-final_suspend@promise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetSetti.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit__ResumeCoro_1(
        __int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  __int16 v3; // ax
  _QWORD *v4; // rax

  try
  {
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_11;
      case 2:
        *(_QWORD *)(a1 + 16) = *(_QWORD *)(*(_QWORD *)(a1 + 114) + 384LL);
        winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)(a1 + 16));
        v1 = winrt::make<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetCustomizationExitAnalyticsInfo,>((_QWORD *)(a1 + 24));
        v2 = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::NotifyAnalyticsInfoAsync(
               (__int64 *)(a1 + 16),
               (_QWORD *)(a1 + 32),
               v1);
        *(_QWORD *)(a1 + 40) = 0LL;
        *(_QWORD *)(a1 + 48) = v2;
        *(_QWORD *)(a1 + 56) = 0LL;
        *(_BYTE *)(a1 + 64) = 1;
        if ( (unsigned __int8)winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::await_ready(a1 + 40) )
          goto LABEL_7;
        v3 = 4;
        goto LABEL_5;
      case 4:
LABEL_7:
        winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction>::await_resume(a1 + 40);
        winrt::enable_await_cancellation::~enable_await_cancellation((volatile __int64 **)(a1 + 40));
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)(a1 + 32));
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)(a1 + 24));
        v4 = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::NotifyCustomizationExitAsync(
               (__int64 *)(a1 + 16),
               (_QWORD *)(a1 + 72));
        *(_QWORD *)(a1 + 80) = 0LL;
        *(_QWORD *)(a1 + 88) = v4;
        *(_QWORD *)(a1 + 96) = 0LL;
        *(_BYTE *)(a1 + 104) = 1;
        if ( (unsigned __int8)winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::await_ready(a1 + 80) )
          goto LABEL_10;
        v3 = 6;
LABEL_5:
        *(_WORD *)(a1 + 8) = v3;
        winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetSetting *>::promise_type>();
        return;
      case 5:
        winrt::enable_await_cancellation::~enable_await_cancellation((volatile __int64 **)(a1 + 40));
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)(a1 + 32));
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)(a1 + 24));
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)(a1 + 16));
        goto LABEL_11;
      case 6:
LABEL_10:
        winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction>::await_resume(a1 + 80);
        winrt::enable_await_cancellation::~enable_await_cancellation((volatile __int64 **)(a1 + 80));
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)(a1 + 72));
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)(a1 + 16));
        std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetSetting *>::promise_type::final_suspend(
          a1,
          a1 + 112);
        goto LABEL_11;
      case 7:
        winrt::enable_await_cancellation::~enable_await_cancellation((volatile __int64 **)(a1 + 80));
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)(a1 + 72));
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)(a1 + 16));
LABEL_11:
        if ( *(_WORD *)(a1 + 10) )
          operator delete((void *)a1);
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>::promise_type::unhandled_exception();
  }
}
