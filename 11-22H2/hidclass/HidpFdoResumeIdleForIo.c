/*
 * XREFs of HidpFdoResumeIdleForIo @ 0x1C000F414
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0008810 (HidpIrpMajorDeviceControl.c)
 *     HidpAsynchronousCallCompletion @ 0x1C0018A00 (HidpAsynchronousCallCompletion.c)
 *     HidpGetDeviceString @ 0x1C001B834 (HidpGetDeviceString.c)
 *     HidpIrpMajorWrite @ 0x1C001E9F0 (HidpIrpMajorWrite.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0005E50 (HIDSM_AddEvent.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C000A1E0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpDbgBreak @ 0x1C001B248 (HidpDbgBreak.c)
 */

__int64 __fastcall HidpFdoResumeIdleForIo(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  char v5; // di
  KIRQL v6; // r14
  bool v7; // zf

  v2 = (KSPIN_LOCK *)(a1 + 384);
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 384));
  if ( *(int *)(a1 + 1860) <= 0 )
    HidpDbgBreak("Invalid InFlightIoCount");
  v7 = (*(_DWORD *)(a1 + 1860))-- == 1;
  if ( v7 && *(_BYTE *)(a1 + 1724) )
  {
    *(_BYTE *)(a1 + 1724) = 0;
    v5 = 1;
  }
  KeReleaseSpinLock(v2, v6);
  if ( v5 )
    HIDSM_AddEvent((char *)(a1 + 704), 2022);
  return HidpFdoReleasePoFxPowerReferenceWithTag(a1, 8, a2);
}
