/*
 * XREFs of ?PostBatch@CConnection@DirectComposition@@QEAAXPEAVCBatch@2@0@Z
 * Callers:
 *     ?UnregisterChannel@CConnection@DirectComposition@@QEAAXPEAVCBatch@2@_N@Z
 * Callees:
 *     <none>
 */

void __fastcall DirectComposition::CConnection::PostBatch(
        _SLIST_HEADER *this,
        _SLIST_ENTRY *a2,
        struct DirectComposition::CBatch *a3)
{
  _SLIST_ENTRY *Next; // rax

  Next = a2->Next;
  *((_QWORD *)&a2[1].Next + 1) = a2->Next;
  if ( Next )
  {
    *((_QWORD *)&Next[1].Next + 1) = a3;
  }
  ExpInterlockedPushEntrySList(this + 6, a2);
  KeSetEvent(*(PRKEVENT *)(this[5].Alignment + 8), 1, 0);
}
