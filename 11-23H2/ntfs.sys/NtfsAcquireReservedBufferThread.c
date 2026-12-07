/*
 * XREFs of NtfsAcquireReservedBufferThread
 * Callers:
 *     NtfsGetReservedBuffer
 *     NtfsReallocateReservedCompressionBuffers
 *     NtfsReallocateReservedUsaBuffer
 * Callees:
 *     <none>
 */

bool __fastcall NtfsAcquireReservedBufferThread(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdx

  CurrentThread = KeGetCurrentThread();
  return *(struct _KTHREAD **)(a1 + 8) == CurrentThread
      || _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), (signed __int64)CurrentThread, 0LL) == 0;
}
