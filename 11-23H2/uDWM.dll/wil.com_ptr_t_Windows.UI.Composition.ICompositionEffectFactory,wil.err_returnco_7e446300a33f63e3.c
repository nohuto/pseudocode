/*
 * XREFs of ??1?$com_ptr_t@UICompositionEffectFactory@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1CCompositionEffectCache@@QEAA@XZ
 *     ??1CDesktopManager@@EEAA@XZ
 *     ??1CDisplayAnimatedVisual@@MEAA@XZ
 *     ??1CGraphicsDeviceManager@@MEAA@XZ
 *     ??1CScreenRotation@@MEAA@XZ
 *     ??1CStoryboard@@UEAA@XZ
 *     ??1ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@UEAA@XZ
 *     ??_ECMicaSystemBackdropVisual@@UEAAPEAXI@Z
 *     ??_GCSystemBackdropVisual@@UEAAPEAXI@Z
 *     ?Create@CCompositor@@SAJPEAPEAV1@@Z
 *     ?GetDesktopCompositor@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCCompositor@@@Z
 *     ?Initialize@CCompositionEffectCache@@AEAAJXZ
 *     ?InitializeGraphicsDevice@CGraphicsDeviceManager@@IEAAJXZ
 *     ?SetState@CSystemBackdropVisual@@AEAAJW4BackdropState@1@_N@Z
 *     ?UpdateCaptionAccentColor@CTopLevelWindow@@AEAAJXZ
 *     _CCompositionEffectCache::Initialize_::_1_::dtor$0
 *     _CCompositor::Create_::_1_::dtor$0
 *     _CDesktopManager::CDesktopManager_::_1_::dtor$1
 *     _CGraphicsDeviceManager::InitializeGraphicsDevice_::_1_::dtor$3
 *     _CSystemBackdropVisual::SetState_::_1_::dtor$0
 *     _CTopLevelWindow::UpdateCaptionAccentColor_::_1_::dtor$1
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::com_ptr_t<Windows::UI::Composition::ICompositionEffectFactory,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionEffectFactory,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
