/*
 * XREFs of ?KeepMachineUp@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 * Callers:
 *     EditionKeepMachineUp
 * Callees:
 *     __security_check_cookie
 *     SetTimerCoalescingTolerance
 */

void __fastcall KeepMachineUp(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  _QWORD v19[2]; // [rsp+20h] [rbp-28h] BYREF

  v3 = (int)a1;
  if ( !*(_DWORD *)(SGDGetUserSessionState(a1, a2, a3) + 2964) || gProtocolType )
  {
    if ( *(_DWORD *)(SGDGetUserSessionState(v5, v4, v6) + 2972) && !gProtocolType )
    {
      PoSetUserPresent((unsigned int)v3);
      *(_DWORD *)(SGDGetUserSessionState(v17, v16, v18) + 2972) = 0;
    }
    if ( *(_DWORD *)(SGDGetUserSessionState(v8, v7, v9) + 2960)
      && *(_DWORD *)(SGDGetUserSessionState(v11, v10, v12) + 3088) != 2
      || *(_DWORD *)(SGDGetUserSessionState(v11, v10, v12) + 2968)
      || gfSwitchInProgress )
    {
      if ( gdwRITdaemonLockState )
      {
        SetTimerCoalescingTolerance(0LL, v10, v12);
      }
    }
    else
    {
      v19[0] = 4LL;
      v19[1] = v3;
      QueuePowerRequest((__int64)v19, 0LL);
    }
    if ( *(_DWORD *)(SGDGetUserSessionState(v11, v10, v12) + 2968) )
    {
      if ( !**(_BYTE **)(SGDGetUserSessionState(v14, v13, v15) + 2936) )
      {
        SetPendingInput((unsigned int)v3);
      }
    }
  }
  else
  {
    PoSetUserPresent((unsigned int)v3);
  }
}
