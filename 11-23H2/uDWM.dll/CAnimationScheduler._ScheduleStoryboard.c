/*
 * XREFs of ?_ScheduleStoryboard@CAnimationScheduler@@AEAAJPEAVCStoryboard@@@Z
 * Callers:
 *     ?_ScheduleBlockedStoryboards@CAnimationScheduler@@AEAAXH@Z
 *     ?_ScheduleStoryboardsForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 * Callees:
 *     ?_LogStoryboardEvent@CStoryboard@@IEAAXXZ
 *     ?Abandon@CStoryboard@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MorphForStoryboard@CTransitionVisualController@@QEAAJPEAVCStoryboard@@@Z
 *     ?RemoveTargetsForStoryboard@CTransitionVisualController@@QEAAJPEAVCStoryboard@@_NK@Z
 */

__int64 __fastcall CAnimationScheduler::_ScheduleStoryboard(CAnimationScheduler *this, struct CStoryboard *a2)
{
  int v3; // edi
  __int64 v4; // rdx
  int v5; // r9d
  unsigned int v7; // r8d

  v3 = CTransitionVisualController::MorphForStoryboard(
         *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
         a2);
  if ( v3 < 0 )
  {
    v5 = v3;
    v7 = 954;
LABEL_8:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1801286AC, 1LL, v5, v7);
    CStoryboard::Abandon((struct _GUID *)a2);
    return (unsigned int)v3;
  }
  v3 = CTransitionVisualController::RemoveTargetsForStoryboard(
         *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
         a2,
         0,
         0x10000000);
  v5 = v3;
  if ( v3 < 0 )
  {
    v7 = 957;
    goto LABEL_8;
  }
  if ( *((_DWORD *)a2 + 6) <= 1u )
  {
    *((_DWORD *)a2 + 6) = 2;
    CStoryboard::_LogStoryboardEvent(a2, v4);
  }
  return (unsigned int)v3;
}
