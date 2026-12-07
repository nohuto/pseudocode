/*
 * XREFs of FlpAddSubInterfaceComplete
 * Callers:
 *     FlpAddInterfaceComplete
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpAddSubInterfaceComplete(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Flink; // rsi
  _EX_RUNDOWN_REF_CACHE_AWARE *Blink; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  Flink = Entry[2].Linkage.Flink;
  Blink = (_EX_RUNDOWN_REF_CACHE_AWARE *)Entry[1].Linkage.Blink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  ExReInitializeRundownProtectionCacheAware(Blink);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&Flink[2].Blink, &LockHandle);
  while ( LODWORD(Flink[3].Flink) )
  {
    ;
  }
  RtlInsertEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)&Flink[10].Blink,
    Entry,
    HIDWORD(Entry[3].Linkage.Flink) | 0x80000000LL,
    0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
