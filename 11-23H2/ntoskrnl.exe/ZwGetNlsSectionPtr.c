/*
 * XREFs of ZwGetNlsSectionPtr
 * Callers:
 *     RtlpGetNormalization
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwGetNlsSectionPtr(
        ULONG SectionType,
        ULONG SectionData,
        PVOID ContextData,
        PVOID *SectionPointer,
        PULONG SectionSize)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
