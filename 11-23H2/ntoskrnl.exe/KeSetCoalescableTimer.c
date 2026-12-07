/*
 * XREFs of KeSetCoalescableTimer
 * Callers:
 *     AnFwDisplayBackgroundUpdate
 *     AnFwDisplayFade
 *     AnFwDisplayProgressIndicator
 *     AnFwProgressIndicatorTransition
 *     CcBcbProfiler
 *     CcInitializeBcbProfiler
 *     CcRescheduleLazyWriteScan
 *     CcRescheduleLazyWriteScanOnVolume
 *     CcSetTelemetryPeriodicTimer
 *     CcTelemetryPeriodicTimerCallback
 *     CmpArmLazyWriter
 *     CmpCompleteLazyWrite
 *     EtwpRequestFlushTimer
 *     ExpSetTimerObject
 *     ExpSetWorkerFactoryDeferredCreateTimer
 *     ExpTimerAdjust
 *     ExpTimerDpcRoutine
 *     ExpTimerResume
 *     ExpWorkQueueManagerThread
 *     IopEnableTimer
 *     IopErrorLogQueueRequest
 *     PiDrvDbUnloadNode
 *     PopFxArmResidentTimer
 *     PopFxEnableWorkOrderWatchdog
 *     PopFxScheduleDeviceIdleTimer
 *     PopInitializeSystemIdleDetection
 *     PopPepArmIdleTimer
 *     sub_140680010
 * Callees:
 *     KiSetTimerEx
 */

BOOLEAN __stdcall KeSetCoalescableTimer(
        PKTIMER Timer,
        LARGE_INTEGER DueTime,
        ULONG Period,
        ULONG TolerableDelay,
        PKDPC Dpc)
{
  char v5; // r10
  unsigned __int64 v7; // r9
  unsigned int v8; // r9d
  unsigned __int64 v10; // r9
  LARGE_INTEGER v11; // r8
  ULONG v12; // eax

  v5 = 0;
  if ( TolerableDelay )
  {
    v7 = 10000LL * TolerableDelay;
    if ( v7 > 0xFC0000 )
    {
      v10 = v7 - 16515072;
      if ( DueTime.QuadPart >= 0 )
      {
        v11.QuadPart = v10 + DueTime.QuadPart;
        if ( (__int64)(v10 + DueTime.QuadPart) < DueTime.QuadPart )
        {
          v11.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      else
      {
        v11.QuadPart = DueTime.QuadPart - v10;
        if ( (__int64)(DueTime.QuadPart - v10) > DueTime.QuadPart )
        {
          v11.QuadPart = 0x8000000000000000uLL;
        }
      }
      if ( Period )
      {
        v12 = -1;
        if ( Period + (int)v10 / 10000 >= Period )
        {
          v12 = Period + (int)v10 / 10000;
        }
        Period = v12;
      }
      LODWORD(v7) = 16515072;
      DueTime = v11;
    }
    v8 = (unsigned int)v7 >> 18;
    if ( v8 > 0x3F )
    {
      LOBYTE(v8) = 63;
    }
    v5 = 4 * v8;
  }
  return KiSetTimerEx((__int64)Timer, DueTime.QuadPart, Period, v5, (__int64)Dpc);
}
