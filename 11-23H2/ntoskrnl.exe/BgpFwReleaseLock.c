/*
 * XREFs of BgpFwReleaseLock
 * Callers:
 *     AnFwFadeCompletion
 *     AnFwpBackgroundUpdateTimer
 *     AnFwpFadeAnimationTimer
 *     AnFwpProgressIndicatorTimer
 *     BgConsoleDestroyInterface
 *     BgConsoleGetInterface
 *     BgDisplayBackgroundUpdate
 *     BgDisplayFade
 *     BgDisplayProgressIndicator
 *     BgDisplaySafeToPowerOffScreen
 *     BgDisplayString
 *     BgFreeContext
 *     BgGetContext
 *     BgLibraryDestroy
 *     BgLibraryDisable
 *     BgLibraryEnable
 *     BgMarkHiberPhase
 *     BgpConsoleClearScreen
 *     BgpConsoleDisplayCharacter
 *     BgpConsoleDisplayString
 *     BgpConsoleGetCursorState
 *     BgpConsoleGetState
 *     BgpConsoleInitialize
 *     BgpConsoleSetCursor
 *     BgpConsoleSetTextColor
 *     BgpFwLibraryInitialize
 *     BgpFwQueryBootGraphicsInformation
 *     BgQueryBootGraphicsInformation
 *     BgReleaseSpinLock
 *     BgSetBootGraphicsInformation
 *     KiBugCheckProgress
 *     KiDisplayBlueScreen
 *     ResFwBackgroundTransition
 *     ResFwpPageOutBackground
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void BgpFwReleaseLock()
{
  unsigned __int64 v0; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v4; // eax
  bool v5; // zf

  if ( (dword_140C0E4B0 & 0xC00) != 0xC00 )
  {
    v0 = (unsigned __int8)byte_140C70E34;
    KxReleaseSpinLock((volatile signed __int64 *)&qword_140D0C5B0);
    if ( (unsigned __int8)v0 <= 2u )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(CurrentIrql - 2) <= 0xDu )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v4 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v0 + 1));
          v5 = (v4 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v4;
          if ( v5 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v0);
    }
  }
}
