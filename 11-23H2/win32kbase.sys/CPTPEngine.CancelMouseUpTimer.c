/*
 * XREFs of ?CancelMouseUpTimer@CPTPEngine@@AEAAXH@Z
 * Callers:
 *     ?HandleButtonSuppressionAndPendingUps@CPTPEngine@@AEAAXPEAUPTPInput@@H@Z
 *     ?ProcessTimer@CPTPEngine@@MEAAJXZ
 *     ?RunStateMachine@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?SendTimedMouseClick@CPTPEngine@@AEAAXIUtagPOINT@@HK@Z
 * Callees:
 *     ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 *     ?SendTimerOutput@CBasePTPEngine@@IEAAXW4Action@Timer@Payload@PTPEngineOutput@@I@Z
 */

void __fastcall CPTPEngine::CancelMouseUpTimer(CPTPEngine *this, int a2)
{
  unsigned int *v2; // rdi

  v2 = (unsigned int *)((char *)this + 3920);
  if ( *((_DWORD *)this + 980) )
  {
    if ( *((_DWORD *)this + 978) )
    {
      CBasePTPEngine::SendTimerOutput((__int64)this, 1, 0);
      *((_DWORD *)this + 978) = 0;
    }
    if ( a2 )
    {
      CPTPEngine::SendMouseUpIfPending(this, v2);
    }
  }
}
