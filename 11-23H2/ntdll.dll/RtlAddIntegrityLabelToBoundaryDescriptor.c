/*
 * XREFs of RtlAddIntegrityLabelToBoundaryDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     RtlAddSIDToBoundaryDescriptorEx
 */

NTSTATUS RtlAddIntegrityLabelToBoundaryDescriptor(
        POBJECT_BOUNDARY_DESCRIPTOR *BoundaryDescriptor,
        PCSID IntegrityLabel)
{
  return RtlAddSIDToBoundaryDescriptorEx((__int64)BoundaryDescriptor, &IntegrityLabel->Revision, 1);
}
