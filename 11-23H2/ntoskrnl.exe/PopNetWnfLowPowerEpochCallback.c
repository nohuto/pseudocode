/*
 * XREFs of PopNetWnfLowPowerEpochCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExQueryWnfStateData
 *     KeCancelTimer2
 *     PopAcquirePolicyLock
 *     PopNetArmRefreshTimer
 *     PopNetDisengageNetworkRefresh
 *     PopNetGetNextDueRefreshTime
 *     PopNetIsNetworkRefreshEnabled
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopNetWnfLowPowerEpochCallback(__int64 a1)
{
  int v1; // ebx
  LARGE_INTEGER NextDueRefreshTime; // rax
  REGHANDLE v3; // rdi
  unsigned int v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v7[8]; // [rsp+40h] [rbp-18h] BYREF

  v5 = 8;
  v1 = ExQueryWnfStateData(a1, &v6, v7, &v5);
  if ( v1 >= 0 )
  {
    if ( v5 >= 8 )
    {
      PopAcquirePolicyLock();
      if ( (v7[0] & 2) != 0 )
      {
        PopNetInLpePhase = 1;
        if ( PopNetIsNetworkRefreshEnabled() )
        {
          NextDueRefreshTime = PopNetGetNextDueRefreshTime();
          _InterlockedExchange(&PopNetRefreshTimerState, 1);
          PopNetArmRefreshTimer(NextDueRefreshTime.QuadPart, 1);
        }
      }
      else if ( PopNetInLpePhase )
      {
        PopNetInLpePhase = 0;
        if ( _InterlockedExchange(&PopNetRefreshTimerState, 0) == 1 )
        {
          KeCancelTimer2((__int64)&PopNetRefreshTimer, 0LL);
          if ( PopDiagHandleRegistered )
          {
            v3 = PopDiagHandle;
            if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_NET_REFRESH_TIMER_DISARMED) )
            {
              EtwWrite(v3, &POP_ETW_EVENT_NET_REFRESH_TIMER_DISARMED, 0LL, 0, 0LL);
            }
          }
        }
        if ( PopNetRefreshIntervalActive )
        {
          PopNetDisengageNetworkRefresh();
        }
      }
      PopReleasePolicyLock();
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)v1;
}
