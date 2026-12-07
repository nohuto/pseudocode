/*
 * XREFs of ?CleanupEntry@FxCollectionInternal@@QEAAXPEAVFxCollectionEntry@@@Z
 * Callers:
 *     ?RemoveEntry@FxCollectionInternal@@QEAAJPEAVFxCollectionEntry@@@Z
 * Callees:
 *     ?FxPoolFree@@YAXPEAX@Z
 */

void __fastcall FxCollectionInternal::CleanupEntry(FxCollectionInternal *this, FxCollectionEntry *Entry)
{
  _LIST_ENTRY *Flink; // r8
  _LIST_ENTRY *Blink; // rax

  Flink = Entry->m_ListEntry.Flink;
  if ( Flink->Blink != &Entry->m_ListEntry || (Blink = Entry->m_ListEntry.Blink, Blink->Flink != &Entry->m_ListEntry) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  if ( Entry )
  {
    FxPoolFree(Entry);
  }
  --this->m_Count;
}
