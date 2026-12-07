/*
 * XREFs of MiDeletePartition
 * Callers:
 *     MmCreatePartition
 *     PspTeardownPartition
 * Callees:
 *     ExFreePoolWithTag
 *     MiDeletePartitionResources
 *     MiDrainCrossPartitionUsage
 *     MiFreePartitionId
 */

void __fastcall MiDeletePartition(unsigned __int16 *P)
{
  unsigned __int16 v1; // bx

  v1 = *P;
  MiDrainCrossPartitionUsage((__int64)P);
  MiDeletePartitionResources((__int64)P);
  MiFreePartitionId(v1);
  ExFreePoolWithTag(P, 0);
}
