/*
 * XREFs of RtlAcquireWriteLock @ 0x1C00706C4
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0090850 (IpFlcDeleteInterface.c)
 *     FlpDeleteInterface @ 0x1C00923AC (FlpDeleteInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlAcquireWriteLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  __int64 result; // rax

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, a2);
  do
    result = *(unsigned int *)(a1 + 8);
  while ( (_DWORD)result );
  return result;
}
