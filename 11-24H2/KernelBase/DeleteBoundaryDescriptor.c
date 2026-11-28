/*
 * XREFs of DeleteBoundaryDescriptor @ 0x18010CC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall DeleteBoundaryDescriptor(HANDLE BoundaryDescriptor)
{
  RtlDeleteBoundaryDescriptor((POBJECT_BOUNDARY_DESCRIPTOR)BoundaryDescriptor);
}
