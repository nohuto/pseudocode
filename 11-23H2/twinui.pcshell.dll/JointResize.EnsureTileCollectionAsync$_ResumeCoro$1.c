/*
 * XREFs of JointResize::EnsureTileCollectionAsync$_ResumeCoro$1
 * Callers:
 *     JointResize::EnsureTileCollectionAsync$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVJointResize@@AEBUSecondaryViewInfo@3@W4DWMTRANSITION_TARGET@@@experimental@std@@@?$notify_awaiter@U?$IAsyncOperation@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVJointResize@@AEBUSecondaryViewInfo@3@W4DWMTRANSITION_TARGET@@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAUDragDropSimulatorComponent@implementation@DragDropSimulator@Shell@Internal@34@AEBUIInspectable@234@AEBW4DragDropSimulatorDropPoint@78934@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAA?A_P$$QEAU?$IAsyncOperation@_N@Foundation@Windows@2@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0TileCollectionCreateOptions@StartScreen@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$notify_awaiter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 *     ??1promise_type@?$coroutine_traits@U?$IAsyncOperation@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@PEAVJointResize@@@experimental@std@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??4TileCollection@StartScreen@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@U?$IAsyncOperation@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@PEAVJointResize@@@experimental@std@@U?$IAsyncOperation@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?CacheName@?$consume_WindowsUdk_UI_StartScreen_ITileCollectionCreateOptions@UITileCollectionCreateOptions@StartScreen@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?CreateAsync@TileCollection@StartScreen@UI@WindowsUdk@winrt@@SA@AEBUTileCollectionCreateOptions@2345@@Z
 *     ?final_suspend@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IVectorView@UMenuItem@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAVCLauncherTipContextMenu@@UtagRECT@@@experimental@std@@U?$IAsyncOperation@U?$IVectorView@UMenuItem@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 *     ?release_ref@?$com_ptr@VJointResize@@@winrt@@AEAAXXZ
 *     ?TileKindsSelector@?$consume_WindowsUdk_UI_StartScreen_ITileCollectionCreateOptions@UITileCollectionCreateOptions@StartScreen@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4TileKinds@StartScreen@UI@WindowsUdk@3@@Z
 *     _anonymous_namespace_::to_com_ptr_JointResize_
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall JointResize::EnsureTileCollectionAsync__ResumeCoro_1(__int64 a1)
{
  _WORD *v2; // r15
  __int64 v3; // r14
  __int64 *v4; // r12
  const struct winrt::WindowsUdk::UI::StartScreen::TileCollectionCreateOptions *Async; // rax
  __int64 v6; // rbx
  winrt::Windows::Foundation::IUnknown *v7; // rax
  __int64 v8; // rbx
  __int64 *v9; // rax
  __int64 v10; // rdx

  v2 = (_WORD *)(a1 + 8);
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_9;
    case 2:
      v3 = *(_QWORD *)(a1 + 177);
      v4 = (__int64 *)(a1 + 16);
      anonymous_namespace_::to_com_ptr_JointResize_((_QWORD *)(a1 + 16), v3);
      if ( *(_QWORD *)(v3 + 240) )
      {
        *(_QWORD *)(a1 + 160) = a1 - 112;
      }
      else
      {
        winrt::WindowsUdk::UI::StartScreen::TileCollectionCreateOptions::TileCollectionCreateOptions((winrt::WindowsUdk::UI::StartScreen::TileCollectionCreateOptions *)(a1 + 24));
        *(_DWORD *)(a1 + 32) = 0;
        winrt::impl::consume_WindowsUdk_UI_StartScreen_ITileCollectionCreateOptions<winrt::WindowsUdk::UI::StartScreen::ITileCollectionCreateOptions>::TileKindsSelector(
          (_QWORD *)(a1 + 24),
          (unsigned int *)(a1 + 32));
        winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 40), L"JointResizeUTMCache.dat");
        winrt::impl::consume_WindowsUdk_UI_StartScreen_ITileCollectionCreateOptions<winrt::WindowsUdk::UI::StartScreen::ITileCollectionCreateOptions>::CacheName(
          (_QWORD *)(a1 + 24),
          (_QWORD *)(a1 + 40));
        *(_QWORD *)(a1 + 160) = a1 - 112;
        Async = winrt::WindowsUdk::UI::StartScreen::TileCollection::CreateAsync(
                  (const struct winrt::WindowsUdk::UI::StartScreen::TileCollectionCreateOptions *)(a1 + 72),
                  (_QWORD *)(a1 + 24));
        v6 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent *,winrt::Windows::Foundation::IInspectable const &,enum winrt::Windows::Internal::Shell::DragDropSimulator::DragDropSimulatorDropPoint const &>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::await_transform<winrt::Windows::Foundation::IAsyncOperation<bool>>(
               a1 - 112,
               a1 + 80,
               (__int64)Async);
        *(_QWORD *)(a1 + 144) = v6;
        if ( !winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::await_ready(v6) )
        {
          *v2 = 4;
          winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::StartScreen::TileCollection>>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,JointResize *,JointResize::SecondaryViewInfo const &,enum DWMTRANSITION_TARGET>::promise_type>(
            v6,
            (void (__fastcall **)(_QWORD))a1);
          return;
        }
LABEL_7:
        v7 = (winrt::Windows::Foundation::IUnknown *)winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::StartScreen::TileCollection>>::await_resume(
                                                       *(_QWORD *)(a1 + 144),
                                                       (_QWORD *)(a1 + 112));
        v3 = *(_QWORD *)(a1 + 177);
        winrt::WindowsUdk::UI::StartScreen::TileCollection::operator=(
          (winrt::Windows::Foundation::IUnknown *)(v3 + 240),
          v7);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 112));
        winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction>::~notify_awaiter<winrt::Windows::Foundation::IAsyncAction>((volatile __int64 **)(a1 + 80));
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 72));
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 24));
        v4 = (__int64 *)(a1 + 16);
      }
      v8 = *(_QWORD *)(a1 + 160);
      winrt::Windows::Foundation::IUnknown::operator=(
        (winrt::Windows::Foundation::IUnknown *)(v8 + 96),
        (winrt::Windows::Foundation::IUnknown *)(v3 + 240));
      winrt::com_ptr<JointResize>::release_ref(v4);
      v9 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::MenuItem>>,CLauncherTipContextMenu *,tagRECT>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::MenuItem>>,void>::final_suspend(
             v8,
             (_QWORD *)(a1 + 128));
      *(_QWORD *)(a1 + 120) = v9;
      *v2 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::StartScreen::TileCollection>,JointResize *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::StartScreen::TileCollection>,void>::final_suspend_awaiter::await_suspend(
              v9,
              v10) )
      {
LABEL_9:
        *(_QWORD *)(a1 + 160) = a1 - 112;
        std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::StartScreen::TileCollection>,JointResize *>::promise_type::~promise_type(a1 - 112);
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)(a1 - 112));
        }
      }
      return;
    case 4:
      goto LABEL_7;
    case 5:
      winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction>::~notify_awaiter<winrt::Windows::Foundation::IAsyncAction>((volatile __int64 **)(a1 + 80));
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 72));
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 24));
      winrt::com_ptr<JointResize>::release_ref((__int64 *)(a1 + 16));
      goto LABEL_9;
    default:
      __debugbreak();
      return;
  }
}
