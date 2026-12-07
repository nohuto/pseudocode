/*
 * XREFs of ?StopTimer@CTouchPressHoldVisual@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?StopAllTimelines@CTouchPressHoldVisual@@IEAAXXZ
 *     ?UnRegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 */

__int64 __fastcall CTouchPressHoldVisual::StopTimer(CTouchPressHoldVisual *this)
{
  CTouchVisual *v1; // rcx

  CTouchPressHoldVisual::StopAllTimelines(this);
  CTouchVisual::UnRegisterGlobalTimer(v1);
  return 0LL;
}
