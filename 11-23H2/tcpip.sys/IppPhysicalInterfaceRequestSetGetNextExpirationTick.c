/*
 * XREFs of IppPhysicalInterfaceRequestSetGetNextExpirationTick
 * Callers:
 *     IppTimerGetNextExpirationTick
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
  {
    RtlSuspendTimerWheel(*(_QWORD *)(a1 + 22576));
  }
  KeReleaseSpinLockFromDpcLevel(v1);
  return NextExpirationTimerWheelTick;
}
