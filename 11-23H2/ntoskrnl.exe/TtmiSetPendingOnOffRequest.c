/*
 * XREFs of TtmiSetPendingOnOffRequest
 * Callers:
 *     TtmiResetTerminalTimeouts
 *     TtmiSetDisplayPowerRequest
 *     TtmiTerminalMonitorControl
 *     TtmpDispatchSetDisplayState
 * Callees:
 *     TtmiLogProximityBlockedRequest
 *     TtmiLogTerminalOffRequest
 *     TtmiLogTerminalOnRequest
 *     TtmiScheduleSessionWorker
 *     TtmpExitProximity
 *     TtmpShouldEscapeProximity
 */

void __fastcall TtmiSetPendingOnOffRequest(__int64 a1, _DWORD *a2, char a3, int a4, int a5)
{
  int v9; // ecx

  if ( (a2[9] & 8) != 0 )
  {
    if ( !a3 || a4 != 1 || !TtmpShouldEscapeProximity((__int64)a2) )
    {
      TtmiLogProximityBlockedRequest(a3, a4, a5);
      return;
    }
    TtmpExitProximity(a1, a2, a4);
  }
  v9 = a2[7];
  if ( a3 )
  {
    TtmiLogTerminalOnRequest(v9, a4, a5);
  }
  else
  {
    TtmiLogTerminalOffRequest(v9, a4, a5);
  }
  a2[14] = a4;
  a2[9] |= 4u;
  a2[13] = 2 - (a3 != 0);
  TtmiScheduleSessionWorker(a1, 2);
}
