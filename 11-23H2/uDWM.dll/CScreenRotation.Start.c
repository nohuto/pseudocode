/*
 * XREFs of ?Start@CScreenRotation@@QEAAJXZ
 * Callers:
 *     ?HandleHardwareExpressionActivation@CWindowList@@AEAAJK@Z
 * Callees:
 *     ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 *     ?CleanupTimeline@CScreenRotation@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetupTimeline@CScreenRotation@@AEAAJW4RotationTimelineReason@1@@Z
 */

__int64 __fastcall CScreenRotation::Start(CScreenRotation *this)
{
  int v2; // eax
  unsigned int v3; // ebx

  *((_BYTE *)this + 336) = 1;
  CAnimationScheduler::AbortAllAnimations(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23));
  v2 = CScreenRotation::SetupTimeline((__int64)this, 1);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x11Eu);
    CScreenRotation::CleanupTimeline(this);
  }
  return v3;
}
