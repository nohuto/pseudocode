/*
 * XREFs of KeQueryTimeIncrement
 * Callers:
 *     EtwpSendDataBlock
 *     FsRtlCancellableWaitForMultipleObjects
 *     PfTInitialize
 *     sub_140696B70
 *     sub_1409FBE50
 *     sub_140A4EBD8
 *     sub_140B53E50
 * Callees:
 *     <none>
 */

ULONG KeQueryTimeIncrement(void)
{
  return KeMaximumIncrement;
}
