/*
 * XREFs of ?_ScheduleStartAnimations@CAnimationScheduler@@AEAAJXZ
 * Callers:
 *     ?_ScheduleStoryboardsForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 * Callees:
 *     ?_CleanupTransition@CAnimationScheduler@@AEAAXXZ
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?IsIdle@CAnimationEngine@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterForAnimationCompleteNotification@CAnimationEngine@@QEAAJPEAUIAnimationListener@@@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleStartAnimation@CStoryboard@@QEAAJXZ
 *     wil::details::lambda_call__lambda_836492bf0d708d37d167f858654aafdb___::_lambda_call__lambda_836492bf0d708d37d167f858654aafdb___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAnimationScheduler::_ScheduleStartAnimations(CAnimationScheduler *this)
{
  char v2; // si
  CAnimationEngine *v3; // rax
  CAnimationEngine *v4; // rbp
  int v5; // eax
  int v6; // ebx
  __int64 i; // rbx
  CStoryboard *v8; // rcx
  volatile signed __int32 *v9; // rax
  __int64 v10; // rdx
  CAnimationEngine *v11; // rbx
  __int64 v13; // rdx
  CAnimationScheduler *v14; // [rsp+30h] [rbp-18h] BYREF
  char v15; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v14 = this;
  v2 = 1;
  v15 = 1;
  if ( *((_BYTE *)this + 80) )
  {
    goto LABEL_6;
  }
  v3 = CDesktopManager::AcquireAnimationEngine();
  v4 = v3;
  if ( !v3 )
  {
    goto LABEL_6;
  }
  v5 = CAnimationEngine::RegisterForAnimationCompleteNotification(v3, this);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x221u);
  }
  else
  {
    *((_BYTE *)this + 80) = 1;
  }
  CAnimationEngine::Release(v4);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1010LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\animationscheduler.cpp",
      (const char *)(unsigned int)v6);
    wil::details::lambda_call__lambda_836492bf0d708d37d167f858654aafdb___::_lambda_call__lambda_836492bf0d708d37d167f858654aafdb___(
      (__int64)&v14,
      v13);
    return (unsigned int)v6;
  }
  else
  {
LABEL_6:
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 10); i = (unsigned int)(i + 1) )
    {
      v8 = *(CStoryboard **)(*((_QWORD *)this + 2) + 8 * i);
      if ( *((_DWORD *)v8 + 6) == 2 )
      {
        CStoryboard::ScheduleStartAnimation(v8);
      }
    }
    v9 = (volatile signed __int32 *)CDesktopManager::AcquireAnimationEngine();
    v11 = (CAnimationEngine *)v9;
    if ( v9 )
    {
      _InterlockedAdd(v9 + 29, 1u);
      v2 = CAnimationEngine::IsIdle((CAnimationEngine *)v9) != 0 ? v15 : 0;
    }
    if ( v11 )
    {
      CAnimationEngine::Release(v11);
    }
    if ( v2 )
    {
      CAnimationScheduler::_CleanupTransition(this, v10);
    }
    return 0LL;
  }
}
