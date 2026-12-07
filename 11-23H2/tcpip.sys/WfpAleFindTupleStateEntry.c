/*
 * XREFs of WfpAleFindTupleStateEntry
 * Callers:
 *     ProcessALEForTransportPacket
 *     WfpAleGetTupleStateEntry
 *     WfpAleInsertTupleStateEntry
 * Callees:
 *     memcmp
 *     WfpAleComputeTupleHash
 *     WfpIsEntryInLru
 */

__int64 __fastcall WfpAleFindTupleStateEntry(
        unsigned __int8 *Buf1,
        int a2,
        _LIST_ENTRY **a3,
        PRTL_DYNAMIC_HASH_TABLE_ENTRY *a4)
{
  ULONG_PTR v8; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  _QWORD *v14; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  memset(&Context, 0, sizeof(Context));
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = WfpAleComputeTupleHash(Buf1);
  if ( !v8 )
  {
    v8 = -1LL;
  }
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v8, &Context);
        ;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    v10 = i;
    if ( !i )
    {
      break;
    }
    if ( !memcmp(Buf1, &i[3].Signature, 0x28uLL)
      && LODWORD(v10[5].Linkage.Blink) == a2
      && (!a3 || *a3 == v10[11].Linkage.Blink) )
    {
      *a4 = v10;
      break;
    }
  }
  if ( *a4 )
  {
    v11 = *a4;
    if ( (unsigned int)((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL
                       - _InterlockedExchange64((volatile __int64 *)&v11[2].Signature, v11[2].Signature))
                      / 0x3E8) >= HIDWORD(v11[2].Linkage.Flink) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&gTupleState, &LockHandle);
      if ( WfpIsEntryInLru((__int64)&(*a4)[1]) )
      {
        _InterlockedExchange((volatile __int32 *)(v12 + 48), 2);
        v13 = *(_QWORD *)(v12 + 8);
        if ( *(_QWORD *)(v13 + 8) != v12 + 8 || (v14 = *(_QWORD **)(v12 + 16), *v14 != v12 + 8) )
        {
          __fastfail(3u);
        }
        *v14 = v13;
        *(_QWORD *)(v13 + 8) = v14;
        WfpProcessLruEntryCleanup((__int64)&gTupleState, v12);
      }
      *a4 = 0LL;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  WfpLruQueueLruCleanupWorkItemForContext((__int64)&gTupleState, 1LL);
  return 0LL;
}
