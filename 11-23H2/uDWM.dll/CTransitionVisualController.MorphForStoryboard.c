/*
 * XREFs of ?MorphForStoryboard@CTransitionVisualController@@QEAAJPEAVCStoryboard@@@Z
 * Callers:
 *     ?_ScheduleStoryboard@CAnimationScheduler@@AEAAJPEAVCStoryboard@@@Z
 * Callees:
 *     ?_CanMorph@CTransitionVisualController@@IEAA_NPEAVCAnimationComponent@@@Z
 *     ?_UpdateClipping@CTransitionVisualController@@IEAAXPEAVCAnimationComponent@@@Z
 *     ?CopyVisual@CAnimatedTransitionVisual@@QEAAJPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Morph@CAnimationComponent@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CTransitionVisualController::MorphForStoryboard(
        CTransitionVisualController *this,
        struct CStoryboard *a2)
{
  unsigned int v4; // r15d
  unsigned int i; // ebp
  __int64 v6; // rsi
  unsigned int j; // r14d
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v11; // rcx
  RECT v12; // xmm1
  HMONITOR v13; // rbx
  int v14; // eax
  CTransitionVisualController *v15; // rcx
  RECT rc; // [rsp+30h] [rbp-68h] BYREF
  RECT v17; // [rsp+40h] [rbp-58h] BYREF

  v4 = 0;
  for ( i = 0; i < *((_DWORD *)a2 + 30); ++i )
  {
    v6 = *(_QWORD *)(*((_QWORD *)a2 + 12) + 8LL * i);
    if ( CTransitionVisualController::_CanMorph((CTransitionVisualController *)i, (struct CAnimationComponent *)v6) )
    {
      for ( j = 0; j < *((_DWORD *)this + 34); ++j )
      {
        v8 = *((_QWORD *)this + 14);
        v9 = *(_QWORD *)(v8 + 8LL * j);
        if ( v6 != v9
          && CTransitionVisualController::_CanMorph(
               (CTransitionVisualController *)j,
               *(struct CAnimationComponent **)(v8 + 8LL * j))
          && (*(_BYTE *)(*(_QWORD *)(v9 + 40) + 975LL) || !*(_BYTE *)(*(_QWORD *)(v6 + 40) + 975LL)) )
        {
          v11 = *(_QWORD *)(v9 + 16);
          if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL
            && v11 == *(_QWORD *)(v6 + 16)
            && *(_QWORD *)(v9 + 144) != *(_QWORD *)(v6 + 144)
            && *(_BYTE *)(v9 + 74) == *(_BYTE *)(v6 + 74) )
          {
            v12 = *(RECT *)(v6 + 88);
            v17 = *(RECT *)(v9 + 88);
            rc = v12;
            v13 = MonitorFromRect(&rc, 2u);
            if ( MonitorFromRect(&v17, 2u) == v13 && !*(_BYTE *)(v9 + 72) && !*(_BYTE *)(v6 + 72) )
            {
              v14 = CAnimatedTransitionVisual::CopyVisual(
                      *(CAnimatedTransitionVisual **)(v6 + 40),
                      *(struct CAnimatedTransitionVisual **)(v9 + 40));
              v4 = v14;
              if ( v14 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(
                  20,
                  &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
                  2LL,
                  v14,
                  0xA02u);
                return v4;
              }
              CTransitionVisualController::_UpdateClipping(v15, (struct CAnimationComponent *)v6);
              CAnimationComponent::Morph((CAnimationComponent *)v9);
            }
          }
        }
      }
    }
  }
  return v4;
}
