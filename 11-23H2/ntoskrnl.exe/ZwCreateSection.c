/*
 * XREFs of ZwCreateSection
 * Callers:
 *     ApiSetpLoadSchemaImage
 *     AslpFileLargeMapCreate
 *     CmFcpManagerCreateSection
 *     CMFReadCompressedSegment
 *     CMFSystemThreadRoutine
 *     CmSiCreateSectionForFile
 *     DifZwCreateSectionWrapper
 *     ExInitializeLeapSecondData
 *     ExpGetGlobalLocaleSection
 *     ExpQueryCodeIntegrityCertificateInfo
 *     ExpQueryElamCertInfo
 *     IopIsNotNativeDriverImage
 *     KsepSdbMapToMemory
 *     LdrpMapResourceFile
 *     NtGetNlsSectionPtr
 *     PiInitializeDDB
 *     RtlFileMapMapView
 *     SepRmLsaConnectRequest
 *     SLUpdateLicenseDataInternal
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwCreateSection(
        PHANDLE SectionHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PLARGE_INTEGER MaximumSize,
        ULONG SectionPageProtection,
        ULONG AllocationAttributes,
        HANDLE FileHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
