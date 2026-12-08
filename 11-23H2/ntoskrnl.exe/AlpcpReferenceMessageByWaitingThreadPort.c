/*
 * XREFs of AlpcpReferenceMessageByWaitingThreadPort
 * Callers:
 *     AlpcpReferenceMessageByWaitingThread
 * Callees:
 *     AlpcpReferenceMessageByWaitingThreadPortQueue
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

_QWORD *__fastcall AlpcpReferenceMessageByWaitingThreadPort(__int64 a1, __int64 a2)
{
  signed __int64 *v2; // r15
  _EX_RUNDOWN_REF *v5; // rdi
  _QWORD *v6; // rsi

  v2 = (signed __int64 *)(a2 + 352);
  ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 352), 0);
  if ( (*(_DWORD *)(a2 + 416) & 0x41) != 1 )
  {
    v6 = 0LL;
    goto LABEL_14;
  }
  v5 = (_EX_RUNDOWN_REF *)(a2 + 136);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 136), 0);
  v6 = AlpcpReferenceMessageByWaitingThreadPortQueue(a1, (_QWORD **)(a2 + 144));
  if ( v6 )
  {
    goto LABEL_3;
  }
  v6 = AlpcpReferenceMessageByWaitingThreadPortQueue(a1, (_QWORD **)(a2 + 160));
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(a2 + 136));
  }
  KeAbPostRelease(a2 + 136);
  if ( !v6 )
  {
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 176), 0);
    v6 = AlpcpReferenceMessageByWaitingThreadPortQueue(a1, (_QWORD **)(a2 + 184));
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 176), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(a2 + 176));
    }
    KeAbPostRelease(a2 + 176);
    if ( !v6 )
    {
      v5 = (_EX_RUNDOWN_REF *)(a2 + 200);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 200), 0);
      v6 = AlpcpReferenceMessageByWaitingThreadPortQueue(a1, (_QWORD **)(a2 + 208));
LABEL_3:
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v5);
      }
      KeAbPostRelease((ULONG_PTR)v5);
    }
  }
LABEL_14:
  if ( _InterlockedCompareExchange64(v2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v2);
  }
  KeAbPostRelease((ULONG_PTR)v2);
  return v6;
}
