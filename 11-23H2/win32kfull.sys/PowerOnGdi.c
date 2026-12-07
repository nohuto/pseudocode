/*
 * XREFs of PowerOnGdi
 * Callers:
 *     xxxRemoteDisconnect
 * Callees:
 *     ProcessDelayedSdc
 *     TransitionCursorSuppressionState
 *     xxxUserResetDisplayDevice
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall PowerOnGdi(__int64 a1, int a2, unsigned int a3)
{
  __int64 v6; // rax

  if ( !(unsigned int)DrvQueryMDEVPowerState(*(_QWORD *)(gpDispInfo + 16LL)) )
  {
    v6 = SGDGetUserGdiSessionState();
    DrvDxgkLogCodePointPacket(11LL, 0LL, *(unsigned int *)(v6 + 16), 0LL);
    EtwTracePowerOnGdiBegin(a3);
    gbGDIOn = 1;
    SafeEnableMDEV(2LL);
    DrvSetMDEVPowerState(*(_QWORD *)(gpDispInfo + 16LL), 1LL);
    xxxUserResetDisplayDevice();
    if ( a2 )
    {
      ProcessDelayedSdc(a1);
    }
  }
  TransitionCursorSuppressionState(2LL, 0LL);
  return EtwTracePowerOnGdiEnd(a3);
}
