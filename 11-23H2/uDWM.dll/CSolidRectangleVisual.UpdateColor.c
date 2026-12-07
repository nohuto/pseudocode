/*
 * XREFs of ?UpdateColor@CSolidRectangleVisual@@QEAAXAEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?StartFirstAnimation@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?StartSecondAnimation@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CSolidRectangleVisual::UpdateColor(CSolidRectangleVisual *this, const struct _D3DCOLORVALUE *a2)
{
  __int64 v2; // rax

  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(1.0 - *((float *)this + 79)) & _xmm) > 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(0.0 - *((float *)this + 76)) & _xmm) > 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(0.0 - *((float *)this + 77)) & _xmm) > 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(0.0 - *((float *)this + 78)) & _xmm) > 0.0000011920929 )
  {
    v2 = *(_QWORD *)this;
    *((_OWORD *)this + 19) = xmmword_18012A7D8;
    (*(void (__fastcall **)(CSolidRectangleVisual *, __int64))(v2 + 24))(this, 0x4000LL);
  }
}
