/*
 * XREFs of EtwpMdlHashTableDeallocator
 * Callers:
 *     EtwpRegisterPartitionPages
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall EtwpMdlHashTableDeallocator(void *a1)
{
  ExFreePoolWithTag(a1, 'BwtE');
}
