/*
 * XREFs of RtlStringFromGUID
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringFromGUIDEx
 */

NTSTATUS RtlStringFromGUID(PGUID Guid, PUNICODE_STRING GuidString)
{
  return RtlStringFromGUIDEx(Guid, GuidString, 1u);
}
