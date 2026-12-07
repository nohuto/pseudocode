/*
 * XREFs of PoBlockConsoleSwitch
 * Callers:
 *     PnprQuiesceDevices
 *     PopAcquireAdaptiveLock
 *     PopBlockSessionSwitch
 *     PopDirectedDripsNotifyAppsAndServices
 *     PopIssueActionRequest
 *     PoPowerOffMonitor
 * Callees:
 *     KeDelayExecutionThread
 *     PopDispatchStateCallout
 *     RtlGetActiveConsoleId
 */

ULONG __fastcall PoBlockConsoleSwitch(_DWORD *a1)
{
  ULONG ActiveConsoleId; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+38h] [rbp+10h] BYREF

  Interval.QuadPart = -100000LL;
  while ( 1 )
  {
    ActiveConsoleId = RtlGetActiveConsoleId();
    if ( ActiveConsoleId != -1 )
    {
      a1[4] = 0;
      if ( (int)PopDispatchStateCallout(a1, (__int64)&ActiveConsoleId) >= 0 )
      {
        break;
      }
    }
    KeDelayExecutionThread(0, 0, &Interval);
  }
  return RtlGetActiveConsoleId();
}
