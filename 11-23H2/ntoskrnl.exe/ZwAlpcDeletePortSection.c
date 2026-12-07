/*
 * XREFs of ZwAlpcDeletePortSection
 * Callers:
 *     CmFcpCreateAlpcSectionView
 *     CmFcpSendFeatureUsageReportAlpcMessage
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcDeletePortSection(HANDLE PortHandle, ULONG Flags, ALPC_HANDLE SectionHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
