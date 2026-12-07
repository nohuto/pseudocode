/*
 * XREFs of PciDiagSetDeviceBlockerActive
 * Callers:
 *     PciPowerDownDevice
 *     PciPowerUpDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 *     SleepstudyHelperBlockerActiveReference
 */

void __fastcall PciDiagSetDeviceBlockerActive(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // bp

  v2 = (KSPIN_LOCK *)(a1 + 1848);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1848));
  if ( *(_QWORD *)(a1 + 1864) && *(_BYTE *)(a1 + 1856) != a2 )
  {
    if ( a2 )
    {
      SleepstudyHelperBlockerActiveReference();
    }
    else if ( qword_1C003FB28 )
    {
      qword_1C003FB28();
    }
  }
  *(_BYTE *)(a1 + 1856) = a2;
  KeReleaseSpinLock(v2, v5);
}
