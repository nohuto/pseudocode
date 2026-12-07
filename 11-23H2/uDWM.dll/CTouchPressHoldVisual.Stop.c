/*
 * XREFs of ?Stop@CTouchPressHoldVisual@@UEAAXXZ
 * Callers:
 *     ??1CTouchPressHoldVisual@@MEAA@XZ
 * Callees:
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?SetETWAnimation@CTouchPressHoldVisual@@AEAAXW4TPHANIM@1@@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?StopAllTimelines@CTouchPressHoldVisual@@IEAAXXZ
 *     ?UnRegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 */

void __fastcall CTouchPressHoldVisual::Stop(CTouchPressHoldVisual *this)
{
  CTouchVisual *v2; // rcx

  CRenderDataVisual::ClearInstructions(this);
  CTouchPressHoldVisual::StopAllTimelines(this);
  CTouchVisual::UnRegisterGlobalTimer(v2);
  CTouchPressHoldVisual::SetETWAnimation((__int64)this, 0);
  CVisual::SetOpacity(this, 0.0);
}
