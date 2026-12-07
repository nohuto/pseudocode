/*
 * XREFs of NtFlushProcessWriteBuffers
 * Callers:
 *     <none>
 * Callees:
 *     KeFlushProcessWriteBuffers
 */

NTSTATUS NtFlushProcessWriteBuffers(void)
{
  KeFlushProcessWriteBuffers(0);
  return 0;
}
