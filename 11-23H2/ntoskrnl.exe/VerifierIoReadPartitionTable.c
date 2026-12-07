/*
 * XREFs of VerifierIoReadPartitionTable
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 VerifierIoReadPartitionTable()
{
  return ((__int64 (*)(void))pXdvIoReadPartitionTable)();
}
