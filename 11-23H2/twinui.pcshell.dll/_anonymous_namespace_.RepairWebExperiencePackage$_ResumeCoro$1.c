/*
 * XREFs of _anonymous_namespace_::RepairWebExperiencePackage$_ResumeCoro$1
 * Callers:
 *     _anonymous_namespace_::RepairWebExperiencePackage$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVCopilotHotkeyManager@@@experimental@std@@@?$notify_awaiter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVCopilotHotkeyManager@@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAUDragDropSimulatorComponent@implementation@DragDropSimulator@Shell@Internal@34@AEBUIInspectable@234@AEBW4DragDropSimulatorDropPoint@78934@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAA?A_P$$QEAU?$IAsyncOperation@_N@Foundation@Windows@2@@Z
 *     ??0PackageManager@Deployment@Management@Windows@winrt@@QEAA@XZ
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$notify_awaiter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAUWindowsTracker@implementation@Shell@Internal@34@UWindowId@UI@34@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@AEAU?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?final_suspend@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IVectorView@UMenuItem@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAVCLauncherTipContextMenu@@UtagRECT@@@experimental@std@@U?$IAsyncOperation@U?$IVectorView@UMenuItem@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 *     ?FullName@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?get@?$consume_Windows_Foundation_IAsyncOperationWithProgress@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@UDeploymentResult@Deployment@Management@34@UDeploymentProgress@6734@@impl@winrt@@QEBA@XZ
 *     ?Id@?$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?RemovePackageAsync@?$consume_Windows_Management_Deployment_IPackageManager2@UPackageManager@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBW4RemovalOptions@Deployment@Management@Windows@3@@Z
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WebExperienceInstallerPackagePreviouslyInstalled@DashboardManagerTelemetry@@SAXXZ
 *     ?WebExperienceInstallerPackageUninstallCompleted@DashboardManagerTelemetry@@SAXXZ
 *     ?WebExperienceInstallerPackageUninstallFailed@DashboardManagerTelemetry@@SAXXZ
 *     ?WebExperiencePackageUninstall@DashboardManagerTelemetry@@SAXXZ
 *     _anonymous_namespace_::EnsureWebExperiencePackageInstalled
 *     _anonymous_namespace_::GetWebExperiencePackage
 *     _anonymous_namespace_::IsRegistryFlagSet
 *     _anonymous_namespace_::SetRegistryFlag
 */

// Hidden C++ exception states: #wind=9 #try_helpers=2
void __fastcall anonymous_namespace_::RepairWebExperiencePackage__ResumeCoro_1(__int64 a1)
{
  _WORD *v2; // r15
  __int64 v3; // rcx
  bool v4; // bl
  __int64 v5; // rcx
  __int64 *v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  winrt::Windows::Foundation::IUnknown *v9; // rax
  __int64 v10; // rbx
  char v11; // di
  __int64 *v12; // rax
  __int64 v13; // rdx

  v2 = (_WORD *)(a1 + 8);
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_20;
    case 2:
      if ( !anonymous_namespace_::IsRegistryFlagSet(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Dsh",
              L"AllowWebExperienceAutoInstall",
              1) )
      {
        *(_BYTE *)(a1 - 16) = 0;
        goto LABEL_19;
      }
      if ( anonymous_namespace_::IsRegistryFlagSet(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Dsh",
             L"PackageRepairCompleted",
             0) )
      {
        DashboardManagerTelemetry::WebExperienceInstallerPackagePreviouslyInstalled(v3);
        *(_BYTE *)(a1 - 16) = 0;
        goto LABEL_19;
      }
      anonymous_namespace_::GetWebExperiencePackage((void (__fastcall ***)(_QWORD, __int64 *, __int64 *))(a1 + 16));
      *(_QWORD *)(a1 + 24) = 0LL;
      v4 = winrt::Windows::Foundation::operator!=(
             (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))(a1 + 16),
             (_QWORD *)(a1 + 24));
      winrt::Windows::Foundation::IUnknown::release_ref((winrt::Windows::Foundation::IUnknown *)(a1 + 24));
      if ( !v4 )
      {
        goto LABEL_12;
      }
      DashboardManagerTelemetry::WebExperiencePackageUninstall(v5);
      winrt::Windows::Management::Deployment::PackageManager::PackageManager((winrt::Windows::Management::Deployment::PackageManager *)(a1 + 32));
      *(_DWORD *)(a1 + 40) = 0x80000;
      v6 = winrt::impl::consume_Windows_ApplicationModel_IPackage<winrt::Windows::ApplicationModel::IPackage>::Id(
             (__int64 *)(a1 + 16),
             (_QWORD *)(a1 + 80));
      *(_QWORD *)(a1 + 48) = *winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::FullName(
                                v6,
                                (_QWORD *)(a1 + 88));
      winrt::impl::consume_Windows_Management_Deployment_IPackageManager2<winrt::Windows::Management::Deployment::PackageManager>::RemovePackageAsync(
        (__int64 *)(a1 + 32),
        (_QWORD *)(a1 + 96),
        (_QWORD *)(a1 + 48),
        (unsigned int *)(a1 + 40));
      winrt::hstring::~hstring((volatile signed __int32 **)(a1 + 88));
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 80));
      winrt::impl::consume_Windows_Foundation_IAsyncOperationWithProgress<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>,winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>::get(
        (__int64 *)(a1 + 96),
        (_QWORD *)(a1 + 104));
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 104));
      v7 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::Status((__int64 *)(a1 + 96))
         - 1;
      if ( v7 )
      {
        if ( (unsigned int)(v7 - 1) <= 1 )
        {
          DashboardManagerTelemetry::WebExperienceInstallerPackageUninstallFailed(v8);
          *(_BYTE *)(a1 - 16) = 0;
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 96));
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 32));
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 16));
          goto LABEL_19;
        }
      }
      else
      {
        DashboardManagerTelemetry::WebExperienceInstallerPackageUninstallCompleted(v8);
      }
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 96));
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 32));
LABEL_12:
      v9 = anonymous_namespace_::EnsureWebExperiencePackageInstalled((winrt::Windows::Foundation::IUnknown *)(a1 + 112));
      v10 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent *,winrt::Windows::Foundation::IInspectable const &,enum winrt::Windows::Internal::Shell::DragDropSimulator::DragDropSimulatorDropPoint const &>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::await_transform<winrt::Windows::Foundation::IAsyncOperation<bool>>(
              a1 - 112,
              a1 + 120,
              (__int64)v9);
      *(_QWORD *)(a1 + 176) = v10;
      if ( !winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::await_ready(v10) )
      {
        *v2 = 4;
        winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<bool>>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,CopilotHotkeyManager *>::promise_type>(
          v10,
          (void (__fastcall **)(_QWORD))a1);
        return;
      }
LABEL_15:
      v11 = winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<bool> &>::await_resume(*(_QWORD *)(a1 + 176));
      winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction>::~notify_awaiter<winrt::Windows::Foundation::IAsyncAction>((volatile __int64 **)(a1 + 120));
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 112));
      if ( v11 )
      {
        anonymous_namespace_::SetRegistryFlag();
        *(_BYTE *)(a1 - 16) = 1;
      }
      else
      {
        *(_BYTE *)(a1 - 16) = 0;
      }
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 16));
LABEL_19:
      v12 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::MenuItem>>,CLauncherTipContextMenu *,tagRECT>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::MenuItem>>,void>::final_suspend(
              a1 - 112,
              (_QWORD *)(a1 + 160));
      *(_QWORD *)(a1 + 152) = v12;
      *v2 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::final_suspend_awaiter::await_suspend(
              v12,
              v13) )
      {
LABEL_20:
        winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::WindowsTracker *,winrt::Windows::UI::WindowId>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::WindowsTracker *,winrt::Windows::UI::WindowId>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1 - 112);
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)(a1 - 112));
        }
      }
      return;
    case 4:
      goto LABEL_15;
    case 5:
      winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction>::~notify_awaiter<winrt::Windows::Foundation::IAsyncAction>((volatile __int64 **)(a1 + 120));
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 112));
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 16));
      goto LABEL_20;
    default:
      __debugbreak();
      return;
  }
}
