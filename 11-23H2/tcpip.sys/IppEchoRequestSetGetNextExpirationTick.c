/*
 * XREFs of IppEchoRequestSetGetNextExpirationTick
 * Callers:
 *     IppTimerGetNextExpirationTick
 * Callees:
 *     <none>
 */

__int64 __fastcall IppEchoRequestSetGetNextExpirationTick(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  unsigned int NextExpirationTimerWheelTick; // esi

  v1 = (KSPIN_LOCK *)(a1 + 20032);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20032));
  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 20024));
  if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20024)) )
  {
    RtlSuspendTimerWheel(*(_QWORD *)(a1 + 20024));
  }
  KeReleaseSpinLockFromDpcLevel(v1);
  return NextExpirationTimerWheelTick;
}
