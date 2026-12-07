/*
 * XREFs of ?OnAnimationComplete@CAnimationScheduler@@UEAAJI@Z
 * Callers:
 *     ?OnAnimationClockChanged@CAnimationScheduler@@UEAAXU_GUID@@W4AnimationClockState@@@Z
 * Callees:
 *     ?_CleanupTransition@CAnimationScheduler@@AEAAXXZ
 *     ?OnAnimationComplete@CStoryboard@@UEAAJI@Z
 */

__int64 __fastcall CAnimationScheduler::OnAnimationComplete(CAnimationScheduler *this, __int64 a2)
{
  __int64 v2; // rbx
  int v3; // ebp
  unsigned int v5; // esi

  v2 = 0LL;
  v3 = a2;
  v5 = 0;
  if ( !*((_DWORD *)this + 10) )
  {
    goto LABEL_7;
  }
  do
  {
    CStoryboard::OnAnimationComplete((CStoryboard *)(*(_QWORD *)(*((_QWORD *)this + 2) + 8LL * v5++) + 16LL), v3);
  }
  while ( v5 < *((_DWORD *)this + 10) );
  if ( *((_DWORD *)this + 10) )
  {
    a2 = *((_QWORD *)this + 2);
    while ( *(_DWORD *)(*(_QWORD *)(a2 + 8 * v2) + 24LL) == 4 )
    {
      v2 = (unsigned int)(v2 + 1);
      if ( (unsigned int)v2 >= *((_DWORD *)this + 10) )
      {
        goto LABEL_7;
      }
    }
  }
  else
  {
LABEL_7:
    CAnimationScheduler::_CleanupTransition(this, a2);
  }
  return 0LL;
}
