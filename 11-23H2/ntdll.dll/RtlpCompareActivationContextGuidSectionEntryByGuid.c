/*
 * XREFs of RtlpCompareActivationContextGuidSectionEntryByGuid
 * Callers:
 *     <none>
 * Callees:
 *     memcmp
 */

int __fastcall RtlpCompareActivationContextGuidSectionEntryByGuid(const void *a1, const void *a2)
{
  return memcmp(a1, a2, 0x10uLL);
}
