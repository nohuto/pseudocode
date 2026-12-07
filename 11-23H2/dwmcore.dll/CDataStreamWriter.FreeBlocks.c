/*
 * XREFs of ?FreeBlocks@CDataStreamWriter@@IEAAXPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ??1CRenderData@@MEAA@XZ
 *     ??_GCCommandBatch@@QEAAPEAXI@Z
 *     ?FreeBatchPool@CInternalMilCmdConnection@@AEAAXXZ
 *     ?Reset@CDataStreamWriter@@QEAAXXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall CDataStreamWriter::FreeBlocks(CDataStreamWriter *this, struct _LIST_ENTRY *a2)
{
  struct _LIST_ENTRY *Flink; // rbx
  struct _LIST_ENTRY *v4; // rcx

  Flink = a2->Flink;
  while ( Flink != a2 )
  {
    v4 = Flink;
    Flink = Flink->Flink;
    operator delete(v4);
  }
}
