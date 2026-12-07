/*
 * XREFs of ?StopTimer@CIndirectTouchVisual@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?StopAllTimelines@CIndirectTouchVisual@@IEAAXXZ
 *     ?UnRegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 */

__int64 __fastcall CIndirectTouchVisual::StopTimer(CIndirectTouchVisual *this)
{
  CTouchVisual *v1; // rcx

  CIndirectTouchVisual::StopAllTimelines(this);
  CTouchVisual::UnRegisterGlobalTimer(v1);
  return 0LL;
}
