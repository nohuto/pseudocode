/*
 * XREFs of HidpFlushReportQueue @ 0x1C001AF30
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00065F0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     DequeueInterruptReport @ 0x1C001A6D8 (DequeueInterruptReport.c)
 */

void __fastcall HidpFlushReportQueue(__int64 a1)
{
  KIRQL v2; // si
  __int64 *v3; // rax

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  while ( 1 )
  {
    v3 = DequeueInterruptReport(a1, -1);
    if ( !v3 )
      break;
    ExFreePoolWithTag(v3, 0);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v2);
}
