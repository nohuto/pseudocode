/*
 * XREFs of MPf_HaltController @ 0x1C00128C0
 * Callers:
 *     USBPORT_Core_ZapAllEndpoints @ 0x1C001283C (USBPORT_Core_ZapAllEndpoints.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MPf_HaltController(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // bl

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 912LL) )
  {
    if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
    {
      v2 = (KSPIN_LOCK *)(a1 + 4696);
      v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 912LL))(*(_QWORD *)(a1 + 1088));
      KeReleaseSpinLock(v2, v3);
    }
  }
}
