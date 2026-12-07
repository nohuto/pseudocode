/*
 * XREFs of KiScheduleNextForegroundBoost
 * Callers:
 *     KiComputeEffectivePriority
 *     KiDeferredReadySingleThread
 *     KiTryScheduleNextForegroundBoost
 * Callees:
 *     KiInsertQueueDpc
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall KiScheduleNextForegroundBoost(__int64 a1)
{
  _QWORD *v1; // rbx
  bool v2; // di
  _QWORD *v3; // rax

  v1 = (_QWORD *)(a1 + 880);
  if ( *(_QWORD *)(a1 + 880) == 1LL )
  {
    v2 = 0;
    KxAcquireSpinLock(&qword_140C425D8);
    if ( *v1 == 1LL )
    {
      v3 = (_QWORD *)qword_140C425D0;
      v2 = qword_140C425C8 == (_QWORD)&qword_140C425C8;
      if ( *(__int64 **)qword_140C425D0 != &qword_140C425C8 )
      {
        __fastfail(3u);
      }
      *v1 = &qword_140C425C8;
      v1[1] = v3;
      *v3 = v1;
      qword_140C425D0 = (__int64)v1;
    }
    KxReleaseSpinLock((volatile signed __int64 *)&qword_140C425D8);
    if ( v2 )
    {
      KiInsertQueueDpc((ULONG_PTR)&stru_140C42588, 0LL, 0LL, 0LL, 0);
    }
  }
}
