/*
 * XREFs of ?GetCurrent@TransitionManager@implementation@Transitions@Udwm@winrt@@SA?AU1345@XZ
 * Callers:
 *     ??1CWindowList@@UEAA@XZ
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SA?AU1234@XZ
 *     ?HandleScreenRotation@CWindowList@@QEAAJHH@Z
 *     ?Initialize@CWindowList@@QEAAJXZ
 *     ?IsInWindowResizeChange@CWindowList@@UEAAJPEAUIDwmWindow@@_NIW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 *     ?RotationModeChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYROTATIONMODECHANGE@@@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 *     ?TransitionBitmap@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_TRANSITIONBITMAP@@PEBU_REMOTE_PORT_VIEW@@@Z
 *     ?UpdateWindowScale@CWindowList@@QEAAJPEAVCWindowData@@H@Z
 * Callees:
 *     ??$as@UTransitionManager@Transitions@Udwm@winrt@@U1implementation@234@$0A@@impl@winrt@@YA?AUTransitionManager@Transitions@Udwm@1@PEAU2implementation@341@@Z
 *     ??$make_self@UTransitionManager@implementation@Transitions@Udwm@winrt@@$$V@winrt@@YA?AU?$com_ptr@UTransitionManager@implementation@Transitions@Udwm@winrt@@@0@XZ
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 */

winrt::Udwm::Transitions::implementation::TransitionManager *__fastcall winrt::Udwm::Transitions::implementation::TransitionManager::GetCurrent(
        winrt::Udwm::Transitions::implementation::TransitionManager *a1)
{
  __int64 *v3; // rdi
  __int64 v4; // rcx
  winrt::Udwm::Transitions::implementation::TransitionManager *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  if ( !winrt::Udwm::Transitions::implementation::TransitionManager::m_instance )
  {
    v3 = (__int64 *)winrt::make_self<winrt::Udwm::Transitions::implementation::TransitionManager,>(&v5);
    if ( &winrt::Udwm::Transitions::implementation::TransitionManager::m_instance != v3 )
    {
      if ( winrt::Udwm::Transitions::implementation::TransitionManager::m_instance )
      {
        winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransitionHandler>::unconditional_release_ref(&winrt::Udwm::Transitions::implementation::TransitionManager::m_instance);
      }
      v4 = *v3;
      *v3 = 0LL;
      winrt::Udwm::Transitions::implementation::TransitionManager::m_instance = v4;
    }
    if ( v5 )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransitionHandler>::unconditional_release_ref((__int64 *)&v5);
    }
  }
  winrt::impl::as<winrt::Udwm::Transitions::TransitionManager,winrt::Udwm::Transitions::implementation::TransitionManager,0>(
    a1,
    (__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *))winrt::Udwm::Transitions::implementation::TransitionManager::m_instance);
  return a1;
}
