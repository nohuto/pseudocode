/*
 * XREFs of PopBuildDeviceNotifyList
 * Callers:
 *     PoInitializeBroadcast
 *     PopGracefulShutdown
 * Callees:
 *     IoBuildPoDeviceNotifyList
 *     KeCancelTimer
 *     KeInitializeDpc
 *     KeInitializeEvent
 *     KeInitializeTimerEx
 *     KeWaitForSingleObject
 *     KiSetTimerEx
 *     memset
 *     PopDiagTraceEventNoPayload
 */

void __fastcall PopBuildDeviceNotifyList(char *a1, int a2)
{
  _KEVENT Event; // [rsp+38h] [rbp-49h] BYREF
  _KDPC Dpc; // [rsp+58h] [rbp-29h] BYREF
  _KTIMER Timer; // [rsp+98h] [rbp+17h] BYREF

  memset(&Dpc, 0, 60);
  memset(&Event, 0, sizeof(Event));
  memset(&Timer, 0, sizeof(Timer));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  KeInitializeTimerEx(&Timer, NotificationTimer);
  KeInitializeDpc(&Dpc, PopBuildDeviceNotifyListWatchdog, &Event);
  if ( (a2 & 4) == 0 && (_DWORD)PopWatchdogSleepTimeout )
  {
    KiSetTimerEx((__int64)&Timer, -10000000LL * (int)PopWatchdogSleepTimeout, 0, 0, (__int64)&Dpc);
  }
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_BUILDNOTIFYLIST);
  IoBuildPoDeviceNotifyList(a1, a2);
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_BUILDNOTIFYLIST_END);
  if ( (a2 & 4) == 0 && (_DWORD)PopWatchdogSleepTimeout && !KeCancelTimer(&Timer) )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
}
