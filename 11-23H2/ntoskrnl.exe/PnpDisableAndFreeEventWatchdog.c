/*
 * XREFs of PnpDisableAndFreeEventWatchdog
 * Callers:
 *     PnpDeviceEventWorker
 *     PnpProcessCompletedEject
 * Callees:
 *     ExFreePoolWithTag
 *     PnpRecordBlackbox
 *     PnpWatchdogEtwWrite
 *     PnpWatchdogTimerPause
 *     WdtpCancelTimer
 */

void __fastcall PnpDisableAndFreeEventWatchdog(__int64 a1)
{
  __int64 v1; // rbx
  void *v3; // rsi
  void *v4; // rbx

  v1 = *(_QWORD *)(a1 + 104);
  if ( v1 )
  {
    v3 = *(void **)(v1 + 24);
    PnpWatchdogTimerPause(*(_QWORD *)(v1 + 8));
    PnpRecordBlackbox(0LL, *(_DWORD *)(v1 + 16));
    if ( *(_BYTE *)(v1 + 32) )
    {
      PnpWatchdogEtwWrite(v1, 1);
      if ( !*(_BYTE *)(v1 + 33) )
      {
        PnpWatchdogEtwWrite(v1, 3);
      }
    }
    v4 = *(void **)(v1 + 8);
    WdtpCancelTimer((__int64)v4, 1);
    ExFreePoolWithTag(v4, 'TdWP');
    *(_QWORD *)(a1 + 104) = 0LL;
    ExFreePoolWithTag(v3, 0);
  }
}
