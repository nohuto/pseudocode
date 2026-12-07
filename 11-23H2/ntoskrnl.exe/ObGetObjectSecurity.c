/*
 * XREFs of ObGetObjectSecurity
 * Callers:
 *     DifObGetObjectSecurityWrapper
 *     SepSetProcessTrustLabelAceForToken
 * Callees:
 *     ObpGetObjectSecurity
 */

NTSTATUS __stdcall ObGetObjectSecurity(
        PVOID Object,
        PSECURITY_DESCRIPTOR *SecurityDescriptor,
        PBOOLEAN MemoryAllocated)
{
  return ObpGetObjectSecurity((__int64)Object, SecurityDescriptor, MemoryAllocated, 0);
}
