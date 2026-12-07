/*
 * XREFs of SeAuditHeaderRequired
 * Callers:
 *     ObpAllocateObject
 * Callees:
 *     <none>
 */

bool __fastcall SeAuditHeaderRequired(POBJECT_TYPE *a1)
{
  return a1 == IoFileObjectType && (byte_140C37482 || byte_140C37483 || byte_140C3749A || byte_140C3749B);
}
