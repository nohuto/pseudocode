/*
 * XREFs of MmGetMaximumNonPagedPoolInBytes
 * Callers:
 *     EtwpGetSystemMaximumBufferCount
 *     ExEnableHandleTracing
 * Callees:
 *     <none>
 */

__int64 MmGetMaximumNonPagedPoolInBytes()
{
  return qword_140C699F0 << 12;
}
