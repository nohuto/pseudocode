/*
 * XREFs of IppDeleteNeighborsUnderNSLock
 * Callers:
 *     IppDeleteSubInterface
 * Callees:
 *     IppDereferenceNeighbor
 *     IppInspectNeighborDiscoveryComplete
 *     IppNotifyNeighborChange
 *     IppUninitializeNeighbor
 */

void __fastcall IppDeleteNeighborsUnderNSLock(_QWORD *a1, _LIST_ENTRY *a2)
{
  __int64 v2; // rbx
  char v5; // r13
  _RTL_DYNAMIC_HASH_TABLE *v6; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rbx
  __int64 p_Blink; // rsi
  ULONG_PTR Signature; // r15
  bool v11; // zf
  __int64 v12; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-60h] BYREF
  __int128 v14; // [rsp+38h] [rbp-48h]
  __int64 v15; // [rsp+48h] [rbp-38h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+50h] [rbp-30h] BYREF

  v2 = a1[43];
  v5 = 0;
  v6 = (_RTL_DYNAMIC_HASH_TABLE *)(v2 + 16);
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
  {
    ;
  }
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 16), &Enumerator);
  while ( 1 )
  {
    v7 = RtlEnumerateEntryHashTable(v6, &Enumerator);
    v8 = v7;
    if ( !v7 )
    {
      break;
    }
    p_Blink = (__int64)&v7[-2].Linkage.Blink;
    if ( a1 == (_QWORD *)v7[-2].Signature && (!a2 || a2 == v7[-1].Linkage.Flink) )
    {
      v5 = 1;
      IppUninitializeNeighbor((__int64)&v7[-2].Linkage.Blink);
      Signature = v8[-2].Signature;
      v11 = (BYTE5(v8[1].Linkage.Flink) & 0x10) == 0;
      v14 = 0LL;
      v15 = 0LL;
      if ( !v11 )
      {
        IppInspectNeighborDiscoveryComplete(p_Blink, 0);
        BYTE5(v8[1].Linkage.Flink) &= ~0x10u;
      }
      v12 = *(_QWORD *)(Signature + 344);
      --*(_DWORD *)(Signature + 312);
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 16), v8, 0LL);
      IppNotifyNeighborChange(p_Blink, 2, 0LL, 1);
      BYTE5(v8[1].Linkage.Flink) &= ~8u;
      IppDereferenceNeighbor(p_Blink);
    }
  }
  RtlEndEnumerationHashTable(v6, &Enumerator);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*a1 + 20LL));
  }
}
