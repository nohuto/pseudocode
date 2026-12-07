/*
 * XREFs of SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync$_ResumeCoro$1
 * Callers:
 *     SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync$_InitCoro$2
 * Callees:
 *     ??$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_1666ab8971f367108eaea986ca8b7774_@@@Z
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVSaveCustomThemeHelper@Personalization@SystemSettings@@@experimental@std@@@?$notify_awaiter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVSaveCustomThemeHelper@Personalization@SystemSettings@@@experimental@std@@@experimental@std@@@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1enable_await_cancellation@winrt@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 *     ?SaveToThemeIfNeededAsync@SaveCustomThemeHelper@Personalization@SystemSettings@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3 #try_helpers=2
void __fastcall SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync__ResumeCoro_1(__int64 a1)
{
  WCHAR *v2; // rdx
  winrt::Windows::Foundation::IUnknown *v3; // rax
  char v4; // r14

  v2 = &_ImageBase;
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 3:
      goto LABEL_9;
    case 2:
      v3 = SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeIfNeededAsync(
             *(_QWORD *)(*(_QWORD *)(a1 + 73) + 184LL),
             (winrt::Windows::Foundation::IUnknown *)(a1 + 16));
      *(_QWORD *)(a1 + 24) = 0LL;
      *(_QWORD *)(a1 + 32) = v3;
      *(_QWORD *)(a1 + 40) = 0LL;
      *(_BYTE *)(a1 + 48) = 1;
      if ( (unsigned __int8)winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::await_ready(a1 + 24) )
      {
        goto LABEL_5;
      }
      *(_WORD *)(a1 + 8) = 4;
      winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<bool>>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,SystemSettings::Personalization::SaveCustomThemeHelper *>::promise_type>(
        a1 + 24,
        (void (__fastcall **)(_QWORD))a1);
      return;
    case 4:
LABEL_5:
      v4 = winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<bool>>::await_resume(
             a1 + 24,
             (enum AsyncStatus)v2);
      winrt::enable_await_cancellation::~enable_await_cancellation((volatile __int64 **)(a1 + 24));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 16));
      if ( v4 )
      {
        *(_DWORD *)(a1 + 56) = 5;
        *(_QWORD *)(a1 + 64) = a1 + 56;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
          *(_QWORD *)(a1 + 73),
          (unsigned int **)(a1 + 64));
      }
      if ( winrt_suspend_handler )
      {
        winrt_suspend_handler(a1);
      }
      goto LABEL_9;
    case 5:
      winrt::enable_await_cancellation::~enable_await_cancellation((volatile __int64 **)(a1 + 24));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 16));
LABEL_9:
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
