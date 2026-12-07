/*
 * XREFs of ?_ScheduleBlockedStoryboards@CAnimationScheduler@@AEAAXH@Z
 * Callers:
 *     ?_ScheduleStoryboardsForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 *     ?OnAnimationClockChanged@CAnimationScheduler@@UEAAXU_GUID@@W4AnimationClockState@@@Z
 * Callees:
 *     ?_ScheduleStoryboard@CAnimationScheduler@@AEAAJPEAVCStoryboard@@@Z
 *     ?Abandon@CStoryboard@@QEAAXXZ
 *     ?Release@CStoryboard@@QEAAKXZ
 *     ?ShouldBlock@CStoryboard@@SA_NPEAV1@0@Z
 */

void __fastcall CAnimationScheduler::_ScheduleBlockedStoryboards(CAnimationScheduler *this, int a2)
{
  __int64 i; // rbp
  CAnimationScheduler *v5; // rcx
  __int64 v6; // rbx
  __int64 j; // rsi

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 10); i = (unsigned int)(i + 1) )
  {
    v5 = (CAnimationScheduler *)*((_QWORD *)this + 2);
    v6 = *((_QWORD *)v5 + i);
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      v5 = (CAnimationScheduler *)*((_QWORD *)this + 2);
    }
    for ( j = 0LL; (unsigned int)j < *((_DWORD *)this + 10); j = (unsigned int)(j + 1) )
    {
      if ( *(_DWORD *)(*((_QWORD *)v5 + j) + 24LL) != 4 )
      {
        if ( CStoryboard::ShouldBlock(*((struct CStoryboard **)v5 + j), (struct CStoryboard *)v6) )
        {
          CStoryboard::Abandon((struct _GUID *)v6);
          break;
        }
        v5 = (CAnimationScheduler *)*((_QWORD *)this + 2);
      }
    }
    if ( *(_DWORD *)(v6 + 64) <= a2 && *(_DWORD *)(v6 + 24) == 1 )
    {
      CAnimationScheduler::_ScheduleStoryboard(v5, (struct CStoryboard *)v6);
    }
    CStoryboard::Release((CStoryboard *)v6);
  }
}
