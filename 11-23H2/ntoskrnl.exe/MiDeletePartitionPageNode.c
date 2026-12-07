/*
 * XREFs of MiDeletePartitionPageNode
 * Callers:
 *     MiClearRangeInPartitionTree
 *     MiDeletePartitionPageNodes
 *     MiFreePartitionTree
 *     MiHotAddPartitionMemory
 *     MiPartitionDeleteMemoryNode
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall MiDeletePartitionPageNode(PVOID *P)
{
  ExFreePoolWithTag(P[5], 0);
  ExFreePoolWithTag(P, 0);
}
