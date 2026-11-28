/*
 * XREFs of FlpAddSubInterfaceComplete @ 0x1C008C8D4
 * Callers:
 *     FlpAddInterfaceComplete @ 0x1C008C7D0 (FlpAddInterfaceComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpAddSubInterfaceComplete(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Flink; // rsi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *Blink; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  Flink = Entry[2].Linkage.Flink;
  Blink = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)Entry[1].Linkage.Blink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  ExReInitializeRundownProtectionCacheAware(Blink);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&Flink[2].Blink, &LockHandle);
  while ( LODWORD(Flink[3].Flink) )
    ;
  RtlInsertEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)&Flink[10].Blink,
    Entry,
    HIDWORD(Entry[3].Linkage.Flink) | 0x80000000LL,
    0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
