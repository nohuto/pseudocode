/*
 * XREFs of RtlAcquireWriteLockAtDpcLevel
 * Callers:
 *     Ipv6pRouterDnsGetNextExpirationTick
 *     Ipv6pRouterDnsTimeout
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlAcquireWriteLockAtDpcLevel(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  __int64 result; // rax

  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1, a2);
  do
  {
    result = *(unsigned int *)(a1 + 8);
  }
  while ( (_DWORD)result );
  return result;
}
