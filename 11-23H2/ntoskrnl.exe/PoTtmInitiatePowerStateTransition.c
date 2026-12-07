/*
 * XREFs of PoTtmInitiatePowerStateTransition
 * Callers:
 *     TtmpInitiateModernStandbyTransition
 * Callees:
 *     memset
 *     PopAcquirePolicyLock
 *     PopFilterCapabilities
 *     PopReleasePolicyLock
 *     PopStartStopTtmSxTranstion
 *     PopTriggerMonitorPowerEvent
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PoTtmInitiatePowerStateTransition(char a1, int a2)
{
  unsigned int started; // eax
  unsigned int v5; // ebx
  _BYTE v7[88]; // [rsp+40h] [rbp-58h] BYREF

  memset(v7, 0, 0x4CuLL);
  PopAcquirePolicyLock();
  PopFilterCapabilities(&PopCapabilities, (__int64)v7);
  if ( v7[20] )
  {
    started = PopTriggerMonitorPowerEvent(a1 == 0, a2);
LABEL_8:
    v5 = started;
    goto LABEL_9;
  }
  if ( v7[3] || v7[4] || v7[5] )
  {
    started = PopStartStopTtmSxTranstion(a1);
    goto LABEL_8;
  }
  v5 = 0;
LABEL_9:
  PopReleasePolicyLock();
  if ( v7[20]
    && !a1
    && (!v5 || v5 == 259)
    && PopLastStandbyExitScenarioId != PopWdiCurrentScenarioInstanceId
    && !PopConsoleDisplayState )
  {
    PopLastStandbyExitScenarioId = PopWdiCurrentScenarioInstanceId;
    ZwUpdateWnfStateData(&WNF_PO_MODERN_STANDBY_EXIT_INITIATED, &PopWdiCurrentScenarioInstanceId, 8u, 0LL, 0LL, 0, 0);
  }
  return v5;
}
