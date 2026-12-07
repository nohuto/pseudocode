/*
 * XREFs of ?Stop@CIndirectTouchVisual@@UEAAXXZ
 * Callers:
 *     ??1CIndirectTouchVisual@@MEAA@XZ
 * Callees:
 *     ?SetETWAnimation@CIndirectTouchVisual@@AEAAXW4ITANIM@1@@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?StopAllTimelines@CIndirectTouchVisual@@IEAAXXZ
 *     ?UnRegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 */

void __fastcall CIndirectTouchVisual::Stop(CIndirectTouchVisual *this)
{
  CTouchVisual *v2; // rcx

  CIndirectTouchVisual::StopAllTimelines(this);
  CTouchVisual::UnRegisterGlobalTimer(v2);
  CIndirectTouchVisual::SetETWAnimation((__int64)this, 0);
  CVisual::SetOpacity(this, 0.0);
}
