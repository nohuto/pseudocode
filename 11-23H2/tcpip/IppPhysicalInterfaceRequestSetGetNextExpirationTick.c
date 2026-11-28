/*
 * XREFs of IppPhysicalInterfaceRequestSetGetNextExpirationTick @ 0x1C0015BA4
 * Callers:
 *     IppTimerGetNextExpirationTick @ 0x1C001511C (IppTimerGetNextExpirationTick.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppPhysicalInterfaceRequestSetGetNextExpirationTick(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  unsigned int NextExpirationTimerWheelTick; // esi

  v1 = (KSPIN_LOCK *)(a1 + 22584);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 22584));
  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 22576));
  if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 22576)) )
    RtlSuspendTimerWheel(*(_QWORD *)(a1 + 22576));
  KeReleaseSpinLockFromDpcLevel(v1);
  return NextExpirationTimerWheelTick;
}
