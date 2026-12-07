/*
 * XREFs of SetTimerCoalescingTolerance
 * Callers:
 *     ?KeepMachineUp@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?StartScreenSaver@@YAXH@Z
 *     InitTimerCoalescing
 *     xxxSwitchDesktop
 * Callees:
 *     ?ConfigureRITDelayableTimers@@YAXW4RitTimerRate@@@Z
 */

void **__fastcall SetTimerCoalescingTolerance(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int *v4; // rax
  int v5; // r9d
  __int64 v6; // rdx
  void **result; // rax
  unsigned int v8; // ecx
  int v9; // edx
  int v10; // ebx

  v3 = (int)a1;
  v4 = (int *)SGDGetUserSessionState(a1, a2, a3);
  gTimerCoalCurrentState = v3;
  v5 = *v4;
  v6 = v3 + (gServiceSessionId != *v4 ? 4 : 0);
  result = (void **)*((unsigned int *)&gTimerCoalescingSpec + v6);
  gCurrentTimerCoalescingTolerance = *((_DWORD *)&gTimerCoalescingSpec + v6);
  if ( v5 != gServiceSessionId )
  {
    if ( !(_DWORD)v3 )
    {
      gdwRITdaemonLockState = 0;
      v8 = 1;
      return ConfigureRITDelayableTimers(v8);
    }
    v9 = 2;
    v10 = v3 - 2;
    if ( !v10 )
    {
      gdwRITdaemonLockState |= 1u;
      if ( (gdwRITdaemonLockState & 2) == 0
        && giScreenSaveTimeOutMs > 0
        && (gbLockConsoleActive || (*gpsi & 0x200) != 0) )
      {
        v9 = 1;
      }
      goto LABEL_11;
    }
    if ( v10 == 1 )
    {
      result = (void **)(gdwRITdaemonLockState | 2u);
      gdwRITdaemonLockState = (int)result;
      if ( ((unsigned __int8)result & 1) != 0 )
      {
LABEL_11:
        v8 = v9;
        return ConfigureRITDelayableTimers(v8);
      }
    }
  }
  return result;
}
