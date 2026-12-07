/*
 * XREFs of ViGetAdapterInformation
 * Callers:
 *     VfAllocateDomainCommonBuffer
 * Callees:
 *     ViGetAdapterInformationInternal
 */

struct _LIST_ENTRY *__fastcall ViGetAdapterInformation(ULONG_PTR a1)
{
  return ViGetAdapterInformationInternal(a1, 1);
}
