/*
 * XREFs of WfpAleFindTupleStateEntry @ 0x1C0170BB0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0021F70 (ProcessALEForTransportPacket.c)
 *     WfpAleGetTupleStateEntry @ 0x1C00C0010 (WfpAleGetTupleStateEntry.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C0170D80 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     WfpIsEntryInLru @ 0x1C00D3B30 (WfpIsEntryInLru.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     WfpAleComputeTupleHash @ 0x1C0170A34 (WfpAleComputeTupleHash.c)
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
  unsigned __int64 v12; // kr00_8
  __int64 v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  memset(&Context, 0, sizeof(Context));
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = WfpAleComputeTupleHash(Buf1);
  if ( !v8 )
    v8 = -1LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v8, &Context);
        ;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    v10 = i;
    if ( !i )
      break;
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
    v12 = MEMORY[0xFFFFF78000000008];
    v11 = *a4;
    if ( (unsigned int)((v12 / 0x2710 - _InterlockedExchange64((volatile __int64 *)&v11[2].Signature, v11[2].Signature))
                      / 0x3E8) >= HIDWORD(v11[2].Linkage.Flink) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&gTupleState, &LockHandle);
      if ( WfpIsEntryInLru((__int64)&(*a4)[1]) )
      {
        _InterlockedExchange((volatile __int32 *)(v13 + 48), 2);
        v14 = *(_QWORD *)(v13 + 8);
        if ( *(_QWORD *)(v14 + 8) != v13 + 8 || (v15 = *(_QWORD **)(v13 + 16), *v15 != v13 + 8) )
          __fastfail(3u);
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        WfpProcessLruEntryCleanup(&gTupleState, v13);
      }
      *a4 = 0LL;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  WfpLruQueueLruCleanupWorkItemForContext(&gTupleState, 1LL);
  return 0LL;
}
