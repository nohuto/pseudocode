/*
 * XREFs of RtlEncodeSystemPointer
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID RtlEncodeSystemPointer(PVOID Ptr)
{
  return (PVOID)__ROR8__((unsigned __int64)Ptr ^ SharedUserData.Cookie, SharedUserData.Cookie & 0x3F);
}
