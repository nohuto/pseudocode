/*
 * XREFs of ?AdvanceInertiaToTimeDefault@CScaleMotion@@MEAAMXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AdvanceInertiaToTimeDefault@CMotion@@MEAAMXZ
 *     ?UnboundedValueAtTime@CScaleMotion@@AEBAMM@Z
 */

float __fastcall CScaleMotion::AdvanceInertiaToTimeDefault(CScaleMotion *this)
{
  *((float *)this + 5) = CScaleMotion::UnboundedValueAtTime(this, fminf(*((float *)this + 6), *((float *)this + 17)));
  return CMotion::AdvanceInertiaToTimeDefault(this);
}
