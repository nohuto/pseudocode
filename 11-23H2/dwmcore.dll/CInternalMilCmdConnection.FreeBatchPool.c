/*
 * XREFs of ?FreeBatchPool@CInternalMilCmdConnection@@AEAAXXZ
 * Callers:
 *     ??1CInternalMilCmdConnection@@UEAA@XZ
 *     ?ClearBatchCaches@CInternalMilCmdConnection@@UEAA_NK@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?FreeBlocks@CDataStreamWriter@@IEAAXPEAU_LIST_ENTRY@@@Z
 */

void __fastcall CInternalMilCmdConnection::FreeBatchPool(_SLIST_HEADER *this)
{
  CDataStreamWriter *v1; // rcx
  PSLIST_ENTRY v2; // rbx
  struct _LIST_ENTRY *v3; // rdi
  CDataStreamWriter *v4; // rcx

  v2 = InterlockedFlushSList(this + 10);
  while ( v2 )
  {
    v3 = (struct _LIST_ENTRY *)&v2[-4];
    v2 = v2->Next;
    if ( v3 )
    {
      CDataStreamWriter::FreeBlocks(v1, v3);
      operator delete(v3[2].Flink);
      CDataStreamWriter::FreeBlocks(v4, v3 + 1);
      operator delete(v3);
    }
  }
}
