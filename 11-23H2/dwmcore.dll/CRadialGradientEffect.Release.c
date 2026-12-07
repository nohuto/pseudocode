/*
 * XREFs of ?Release@CRadialGradientEffect@@UEAAKXZ
 * Callers:
 *     ?Release@CPassthroughEffect@@WBA@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIEffectInstance@Composition@UI@Windows@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CRadialGradientEffect::Release(volatile signed __int32 *this)
{
  return CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance>::InternalRelease(this);
}
