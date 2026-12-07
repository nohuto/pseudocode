/*
 * XREFs of InetWakeIsValidWakePort
 * Callers:
 *     TcpNlClientIndicateWakeEvent
 *     UdpNlClientIndicateWakeEvent
 * Callees:
 *     InetWakeLookupPort
 */

char __fastcall InetWakeIsValidWakePort(__int16 a1, KSPIN_LOCK *a2)
{
  KIRQL v4; // di

  v4 = KeAcquireSpinLockRaiseToDpc(a2);
  LOBYTE(a1) = InetWakeLookupPort(a1, 0LL, 0LL, (__int64)a2) != 0LL;
  KeReleaseSpinLock(a2, v4);
  return a1;
}
