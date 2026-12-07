/*
 * XREFs of TtmiAcquireCurrentSession
 * Callers:
 *     TtmiSessionsRundown
 *     TtmNotifyDeviceArrival
 *     TtmNotifyDeviceDeparture
 *     TtmNotifyDeviceInput
 *     TtmpDispatchOpenTerminal
 * Callees:
 *     PsGetProcessSessionIdEx
 *     TtmiLogError
 *     TtmpAcquireSessionById
 */

__int64 __fastcall TtmiAcquireCurrentSession(_QWORD *a1)
{
  int ProcessSessionId; // eax
  unsigned int v3; // ebx

  ProcessSessionId = PsGetProcessSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
  if ( ProcessSessionId == -1 )
  {
    v3 = -1073740715;
    TtmiLogError("TtmiAcquireCurrentSession", 1758, -1, -1073740715);
  }
  else
  {
    return (unsigned int)TtmpAcquireSessionById(a1, ProcessSessionId);
  }
  return v3;
}
