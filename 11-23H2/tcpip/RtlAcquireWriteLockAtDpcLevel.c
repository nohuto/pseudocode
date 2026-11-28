/*
 * XREFs of RtlAcquireWriteLockAtDpcLevel @ 0x1C014127C
 * Callers:
 *     Ipv6pRouterDnsGetNextExpirationTick @ 0x1C00D4390 (Ipv6pRouterDnsGetNextExpirationTick.c)
 *     Ipv6pRouterDnsTimeout @ 0x1C00D4428 (Ipv6pRouterDnsTimeout.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlAcquireWriteLockAtDpcLevel(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  __int64 result; // rax

  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1, a2);
  do
    result = *(unsigned int *)(a1 + 8);
  while ( (_DWORD)result );
  return result;
}
