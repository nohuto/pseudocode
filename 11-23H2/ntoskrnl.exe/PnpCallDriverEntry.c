/*
 * XREFs of PnpCallDriverEntry
 * Callers:
 *     IopLoadDriver
 * Callees:
 *     _guard_dispatch_icall
 *     ExFreePoolWithTag
 *     PnpEnableWatchdog
 *     PnpRecordBlackbox
 *     PnpWatchdogEtwWrite
 *     PnpWatchdogTimerPause
 *     WdtpCancelTimer
 */

__int64 __fastcall PnpCallDriverEntry(struct _DRIVER_OBJECT *a1, __int64 a2)
{
  PDRIVER_EXTENSION DriverExtension; // r8
  char *v5; // rsi
  unsigned int v6; // edi
  void *v7; // rbx
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF

  v9[0] = 0LL;
  v9[1] = a1;
  DriverExtension = a1->DriverExtension;
  v9[2] = KeGetCurrentThread();
  v5 = PnpEnableWatchdog(5, (__int64)v9, &DriverExtension->ServiceKeyName);
  v6 = ((__int64 (__fastcall *)(struct _DRIVER_OBJECT *, __int64))a1->DriverInit)(a1, a2);
  if ( v5 )
  {
    PnpWatchdogTimerPause(*((_QWORD *)v5 + 1));
    PnpRecordBlackbox(0LL, *((_DWORD *)v5 + 4));
    if ( v5[32] )
    {
      PnpWatchdogEtwWrite((__int64)v5, 1);
      if ( !v5[33] )
      {
        PnpWatchdogEtwWrite((__int64)v5, 3);
      }
    }
    v7 = (void *)*((_QWORD *)v5 + 1);
    WdtpCancelTimer((__int64)v7, 1);
    ExFreePoolWithTag(v7, 'TdWP');
  }
  return v6;
}
