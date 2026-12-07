/*
 * XREFs of ?SendMouseDownAtPoint@CPTPEngine@@AEAAXIUtagPOINT@@@Z
 * Callers:
 *     ?DoTPMouseProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@KW4tagPTP_PROCESSING_MODE@@@Z
 *     ?SendTimedMouseClick@CPTPEngine@@AEAAXIUtagPOINT@@HK@Z
 * Callees:
 *     ?SendMouseOutput@CBasePTPEngine@@IEAAXW4Action@Mouse@Payload@PTPEngineOutput@@UtagPOINT@@@Z
 *     ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 */

void __fastcall CPTPEngine::SendMouseDownAtPoint(CPTPEngine *this, int a2, struct tagPOINT a3)
{
  int *v3; // r14
  int v7; // ebp
  int v8; // edx

  v3 = (int *)((char *)this + 3612);
  CPTPEngine::SendMouseUpIfPending(this, (unsigned int *)this + 903);
  if ( a2 == 2 )
  {
    v7 = 4;
  }
  else
  {
    v7 = 16;
    if ( a2 != 8 )
    {
      v7 = 0;
    }
  }
  v8 = 1;
  if ( a2 != 2 )
  {
    v8 = 3;
  }
  CBasePTPEngine::SendMouseOutput((__int64)this, v8, *(_QWORD *)&a3);
  *v3 = v7;
  if ( a2 == 2 )
  {
    *((_DWORD *)this + 984) |= 8u;
  }
  else if ( a2 == 8 )
  {
    *((_DWORD *)this + 984) |= 0x10u;
  }
}
