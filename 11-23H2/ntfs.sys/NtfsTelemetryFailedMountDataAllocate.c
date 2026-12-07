/*
 * XREFs of NtfsTelemetryFailedMountDataAllocate
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsTelemetryFailedMountDataAllocate(_RTL_AVL_TABLE *Table, CLONG ByteSize)
{
  return ExAllocatePoolWithTag(PoolType, ByteSize, 'eTtN');
}
