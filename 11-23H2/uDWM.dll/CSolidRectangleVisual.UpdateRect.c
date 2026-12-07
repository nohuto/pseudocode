/*
 * XREFs of ?UpdateRect@CSolidRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 * Callers:
 *     ?_AddProjectionBorderForDisplay@CProjectionBorderManager@@AEAAJPEAUHMONITOR__@@AEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?StartFirstAnimation@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?StartSecondAnimation@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?UpdateOutputDuplication@CProjectionBorderManager@@UEAAJPEBU_D3DKMT_OUTPUTDUPL_LOWBOX_CONTEXTS_@@@Z
 *     ?UpdateRectFromWindow@CProjectionBorderVisual@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CSolidRectangleVisual::UpdateRect(const RECT *this, const struct tagRECT *a2)
{
  struct tagRECT *v3; // rsi
  __int64 v5; // rax

  v3 = (struct tagRECT *)&this[18];
  if ( !EqualRect(a2, this + 18) )
  {
    v5 = *(_QWORD *)&this->left;
    *v3 = *a2;
    (*(void (__fastcall **)(const RECT *, __int64))(v5 + 24))(this, 0x4000LL);
  }
}
