/*
 * XREFs of MiGetAwePageSize
 * Callers:
 *     MiAllocateFastAwePages
 *     MiAllocateUserPhysicalPages
 *     MiComputeAweCharges
 *     MiCreateAweInfoBitMap
 *     MiCreateUserPhysicalView
 *     MiDeleteAweInfoPages
 *     MiGetAweVadPageSize
 *     MiReferenceIncomingPhysicalPages
 *     NtFreeUserPhysicalPages
 *     NtMapUserPhysicalPages
 *     NtMapUserPhysicalPagesScatter
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetAwePageSize(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}
