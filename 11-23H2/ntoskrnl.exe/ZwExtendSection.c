/*
 * XREFs of ZwExtendSection
 * Callers:
 *     CmSiExtendSection
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwExtendSection(HANDLE SectionHandle, PLARGE_INTEGER NewSectionSize)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
