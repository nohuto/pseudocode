/*
 * XREFs of PowerOffGdi
 * Callers:
 *     xxxRemoteDisconnect
 * Callees:
 *     _PostMessage
 *     TransitionCursorSuppressionState
 */

// write access to const memory has been detected, the output may be wrong!
__int64 PowerOffGdi()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  int MDEVPowerState; // ebx
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  struct tagWND *v9; // rcx

  TransitionCursorSuppressionState(2LL, 0LL);
  MDEVPowerState = DrvQueryMDEVPowerState(*(_QWORD *)(gpDispInfo + 16LL));
  if ( MDEVPowerState )
  {
    SafeDisableMDEV(2LL);
    DestroyMonitorDCs();
    v1 = gbGDIOn;
    gbGDIOn = 0;
  }
  v4 = SGDGetUserSessionState(v1, v0, v3);
  DrvDxgkLogCodePointPacket(12LL, *(_DWORD *)(v4 + 3220) == 5, 0LL, 0LL);
  result = DrvSetMDEVPowerState(*(_QWORD *)(gpDispInfo + 16LL), 0LL);
  if ( MDEVPowerState )
  {
    result = SGDGetUserSessionState(v7, v6, v8);
    if ( *(_DWORD *)(result + 3220) == 5 )
    {
      result = *(_QWORD *)(gptiCurrent + 464LL);
      if ( result )
      {
        result = *(_QWORD *)(result + 8);
        if ( result )
        {
          v9 = *(struct tagWND **)(result + 168);
          if ( v9 )
          {
            return PostMessage(v9, 0x218u, 0xCuLL, 0LL);
          }
        }
      }
    }
  }
  return result;
}
