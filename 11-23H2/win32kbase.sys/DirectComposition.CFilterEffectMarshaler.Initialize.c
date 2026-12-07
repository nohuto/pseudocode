/*
 * XREFs of ?Initialize@CFilterEffectMarshaler@DirectComposition@@MEAAJXZ
 * Callers:
 *     ?Initialize@CAffineTransform2DEffectMarshaler@DirectComposition@@UEAAJXZ
 *     ?Initialize@CArithmeticCompositeEffectMarshaler@DirectComposition@@UEAAJXZ
 *     ?Initialize@CBrightnessEffectMarshaler@DirectComposition@@UEAAJXZ
 *     ?Initialize@CColorMatrixEffectMarshaler@DirectComposition@@UEAAJXZ
 *     ?Initialize@CCompositeEffectMarshaler@DirectComposition@@UEAAJXZ
 *     ?Initialize@CFloodEffectMarshaler@DirectComposition@@UEAAJXZ
 *     ?Initialize@CGaussianBlurEffectMarshaler@DirectComposition@@UEAAJXZ
 *     ?Initialize@CLinearTransferEffectMarshaler@DirectComposition@@UEAAJXZ
 *     ?Initialize@CSaturationEffectMarshaler@DirectComposition@@UEAAJXZ
 *     ?Initialize@CShadowEffectMarshaler@DirectComposition@@UEAAJXZ
 *     ?Initialize@CTurbulenceEffectMarshaler@DirectComposition@@UEAAJXZ
 * Callees:
 *     ?Initialize@CEffectInputSet@DirectComposition@@QEAAJI@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DirectComposition::CFilterEffectMarshaler::Initialize(
        DirectComposition::CFilterEffectMarshaler *this)
{
  unsigned int v2; // eax

  v2 = (*(__int64 (__fastcall **)(DirectComposition::CFilterEffectMarshaler *))(*(_QWORD *)this + 296LL))(this);
  return DirectComposition::CEffectInputSet::Initialize(
           (DirectComposition::CFilterEffectMarshaler *)((char *)this + 72),
           v2);
}
