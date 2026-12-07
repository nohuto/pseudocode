/*
 * XREFs of ?UnRegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 * Callers:
 *     ?Stop@CIndirectTouchVisual@@UEAAXXZ
 *     ?Stop@CTouchDragVisual@@UEAAXXZ
 *     ?Stop@CTouchPressHoldVisual@@UEAAXXZ
 *     ?StopDelayTimer@CTetherVisual@@IEAAXXZ
 *     ?StopTimer@CContactStationaryVisual@@MEAAJXZ
 *     ?StopTimer@CDirectTouchVisual@@MEAAJXZ
 *     ?StopTimer@CFlickVisual@@MEAAJXZ
 *     ?StopTimer@CIndirectTouchVisual@@MEAAJXZ
 *     ?StopTimer@CPenPressHoldVisual@@MEAAJXZ
 *     ?StopTimer@CPressTapVisual@@MEAAJXZ
 *     ?StopTimer@CTetherVisual@@MEAAJXZ
 *     ?StopTimer@CTouchDragVisual@@MEAAJXZ
 *     ?StopTimer@CTouchPressHoldVisual@@MEAAJXZ
 *     ?UpdateTransition@CIndirectTouchVisual@@MEAAJXZ
 *     ?UpdateTransition@CTouchPressHoldVisual@@MEAAJXZ
 * Callees:
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 */

__int64 __fastcall CTouchVisual::UnRegisterGlobalTimer(CTouchVisual *this)
{
  if ( *((_BYTE *)this + 288) )
  {
    CDesktopManager::UnregisterForGlobalTimeChangeNotification(this);
    *((_BYTE *)this + 288) = 0;
  }
  return 0LL;
}
