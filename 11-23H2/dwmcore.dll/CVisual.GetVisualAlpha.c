/*
 * XREFs of ?GetVisualAlpha@CVisual@@QEBAMPEBVCVisualTree@@@Z
 * Callers:
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?ComputeEffectiveAlpha@CProjectedShadowCaster@@AEBAMPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?GetOpacityInternal@CVisual@@QEBAMXZ
 */

float __fastcall CVisual::GetVisualAlpha(CVisual *this, CVisual **a2)
{
  if ( this == a2[8] )
  {
    return *(float *)&FLOAT_1_0;
  }
  else
  {
    return fminf(1.0, fmaxf(CVisual::GetOpacityInternal(this), 0.0));
  }
}
