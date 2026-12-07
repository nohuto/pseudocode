/*
 * XREFs of ?OnGlobalTimeUpdated@CScreenRotation@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 *     ?CleanupTimeline@CScreenRotation@@AEAAXXZ
 *     ?MidDelayExpired@CScreenRotation@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PreDelayExpired@CScreenRotation@@AEAAJXZ
 *     ?Stop@CScreenRotation@@QEAAX_N0@Z
 */

__int64 __fastcall CScreenRotation::OnGlobalTimeUpdated(CScreenRotation *this)
{
  __int64 v1; // rax
  int v3; // ebx
  int v4; // ebx
  unsigned int v5; // eax

  v1 = *((_QWORD *)this + 38);
  v3 = 0;
  if ( v1 && *(_BYTE *)(v1 + 72) )
  {
    v4 = *((_DWORD *)this + 78);
    CScreenRotation::CleanupTimeline(this);
    CAnimationScheduler::AbortAllAnimations(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23));
    if ( v4 == 1 )
    {
      v3 = CScreenRotation::PreDelayExpired(this);
      if ( v3 < 0 )
      {
        v5 = 449;
LABEL_8:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, v5);
        CScreenRotation::Stop(this, 0, 0);
      }
    }
    else
    {
      v3 = CScreenRotation::MidDelayExpired(this);
      if ( v3 < 0 )
      {
        v5 = 455;
        goto LABEL_8;
      }
    }
  }
  return (unsigned int)v3;
}
