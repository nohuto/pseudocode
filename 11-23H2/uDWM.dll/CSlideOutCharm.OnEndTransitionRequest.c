/*
 * XREFs of ?OnEndTransitionRequest@CSlideOutCharm@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AbandonTransition@CAnimationScheduler@@QEAAJH@Z
 *     ?FindAnimatingTarget@CAnimationScheduler@@QEAAPEAVCAnimationComponent@@HW4DWMTRANSITION_TARGET@@@Z
 *     ?OnEndTransitionRequest@CStoryboard@@UEAAJXZ
 *     ?SetGhost@CAnimationComponent@@QEAAXXZ
 */

__int64 __fastcall CSlideOutCharm::OnEndTransitionRequest(CSlideOutCharm *this)
{
  unsigned int v2; // r14d
  __int64 v3; // rsi
  __int64 v4; // rbp
  __int64 v5; // rbx
  __int64 i; // rdi
  CAnimationComponent *v7; // rcx

  *((_QWORD *)this + 17) = CAnimationScheduler::FindAnimatingTarget(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                    + 23));
  v2 = CStoryboard::OnEndTransitionRequest((CStoryboard **)this);
  CAnimationScheduler::AbandonTransition(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23), 5);
  v3 = 0LL;
  v4 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23);
  if ( *(_DWORD *)(v4 + 40) )
  {
    do
    {
      v5 = *(_QWORD *)(*(_QWORD *)(v4 + 16) + 8 * v3);
      if ( *(_DWORD *)(v5 + 24) == 3 && *(_DWORD *)(v5 + 72) == 71 )
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v5 + 120); i = (unsigned int)(i + 1) )
        {
          v7 = *(CAnimationComponent **)(*(_QWORD *)(v5 + 96) + 8 * i);
          if ( (*((_DWORD *)v7 + 6) & 0xFFF) == 0x28 )
          {
            CAnimationComponent::SetGhost(v7);
          }
        }
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < *(_DWORD *)(v4 + 40) );
  }
  return v2;
}
