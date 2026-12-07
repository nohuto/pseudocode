/*
 * XREFs of IppResetNeighborsUnderNSLock
 * Callers:
 *     IppReconnectSubInterface
 *     IppResetNeighbors
 *     IppResetNeighborsAtDpc
 * Callees:
 *     IppResetNeighborUnderLock
 */

void __fastcall IppResetNeighborsUnderNSLock(_QWORD *a1, __int64 a2, char a3)
{
  __int64 v3; // rsi
  char v6; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rax
  __int64 p_Blink; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-40h] BYREF

  v3 = a1[43];
  memset(&Enumerator, 0, sizeof(Enumerator));
  v6 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
  {
    ;
  }
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v3 + 16), &Enumerator);
  while ( 1 )
  {
    v8 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v3 + 16), &Enumerator);
    if ( !v8 )
    {
      break;
    }
    p_Blink = (__int64)&v8[-2].Linkage.Blink;
    if ( a1 == (_QWORD *)v8[-2].Signature && (!a2 || a2 == *(_QWORD *)(p_Blink + 16)) )
    {
      v6 = 1;
      IppResetNeighborUnderLock(p_Blink, a3, 1);
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v3 + 16), &Enumerator);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*a1 + 20LL));
  }
}
