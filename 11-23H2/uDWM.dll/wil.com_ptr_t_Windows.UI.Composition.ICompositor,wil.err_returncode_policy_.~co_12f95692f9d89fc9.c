/*
 * XREFs of ??1?$com_ptr_t@UICompositor@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1CCompositor@@MEAA@XZ
 *     ??1CGraphicsDeviceManager@@MEAA@XZ
 *     ?CheckDXGIAdapter@CGraphicsDeviceManager@@IEAAJPEA_N@Z
 *     ?CreateSolidColorBrush@CCompositionEffectCache@@CAJUColor@UI@Windows@@PEAPEAUICompositionBrush@Composition@34@@Z
 *     ?CreateTextLayout@CDWriteText@@AEAAJXZ
 *     ?Initialize@CCompositor@@IEAAJXZ
 *     ?InitializeGraphicsDevice@CGraphicsDeviceManager@@IEAAJXZ
 *     ?ReleaseGraphicsDevice@CGraphicsDeviceManager@@IEAAJXZ
 *     ?UpdateCaptionAccentColor@CTopLevelWindow@@AEAAJXZ
 *     ?ValidateVisual@CWindowBackgroundTreatmentVisual@@UEAAJXZ
 *     _CGraphicsDeviceManager::CheckDXGIAdapter_::_1_::dtor$0
 *     _CGraphicsDeviceManager::CheckDXGIAdapter_::_1_::dtor$2
 *     _CGraphicsDeviceManager::InitializeGraphicsDevice_::_1_::dtor$0
 *     _CGraphicsDeviceManager::InitializeGraphicsDevice_::_1_::dtor$1
 *     _CGraphicsDeviceManager::InitializeGraphicsDevice_::_1_::dtor$2
 *     _CGraphicsDeviceManager::ReleaseGraphicsDevice_::_1_::dtor$0
 *     _CTopLevelWindow::UpdateCaptionAccentColor_::_1_::dtor$0
 *     _CWindowBackgroundTreatmentVisual::ValidateVisual_::_1_::dtor$0
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>(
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
