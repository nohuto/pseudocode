/*
 * XREFs of ??_GCCommandBatch@@QEAAPEAXI@Z
 * Callers:
 *     ??1CChannel@@AEAA@XZ
 *     ?Create@CCommandBatch@@SAJIPEAPEAV1@@Z
 *     ?ReleaseCommandBatch@CChannel@@UEAAXXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?FreeBlocks@CDataStreamWriter@@IEAAXPEAU_LIST_ENTRY@@@Z
 */

struct _LIST_ENTRY *__fastcall CCommandBatch::`scalar deleting destructor'(struct _LIST_ENTRY *this)
{
  CDataStreamWriter *v2; // rcx

  CDataStreamWriter::FreeBlocks((CDataStreamWriter *)this, this);
  operator delete(this[2].Flink);
  CDataStreamWriter::FreeBlocks(v2, this + 1);
  operator delete(this);
  return this;
}
