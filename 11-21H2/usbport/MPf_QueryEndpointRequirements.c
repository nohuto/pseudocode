/*
 * XREFs of MPf_QueryEndpointRequirements @ 0x1C001331C
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0006E00 (USBPORT_CloneDevice.c)
 *     USBPORT_OpenEndpoint @ 0x1C0012B54 (USBPORT_OpenEndpoint.c)
 *     USBPORT_PokeEndpoint @ 0x1C00131AC (USBPORT_PokeEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MPf_QueryEndpointRequirements(_QWORD *a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // r14
  KIRQL v7; // di

  v3 = a1 + 587;
  v7 = KeAcquireSpinLockRaiseToDpc(a1 + 587);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(a1[137] + 112LL))(a1[136], a2 + 424, a3);
  KeReleaseSpinLock(v3, v7);
}
