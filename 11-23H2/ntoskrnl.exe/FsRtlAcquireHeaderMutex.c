/*
 * XREFs of FsRtlAcquireHeaderMutex
 * Callers:
 *     FsRtlpWaitForIoAtEof
 * Callees:
 *     ExpAcquireFastMutexContended
 *     KeAbPreAcquire
 */

volatile signed __int32 *__fastcall FsRtlAcquireHeaderMutex(__int64 a1, volatile signed __int32 *a2)
{
  _FAST_MUTEX *v2; // rbx
  __int64 v3; // rdi
  unsigned __int8 CurrentIrql; // si
  volatile signed __int32 *result; // rax

  v2 = *(_FAST_MUTEX **)(*(_QWORD *)(a1 + 24) + 48LL);
  v3 = KeAbPreAcquire((__int64)v2, 0LL);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(1uLL);
  if ( !_interlockedbittestandreset(&v2->Count, 0) )
  {
    ExpAcquireFastMutexContended(v2, (__int64 *)v3);
  }
  if ( v3 )
  {
    *(_BYTE *)(v3 + 18) = 1;
  }
  v2->Owner = KeGetCurrentThread();
  v2->OldIrql = CurrentIrql;
  result = a2;
  if ( a2 )
  {
    result = a2;
    _InterlockedIncrement(a2);
  }
  return result;
}
