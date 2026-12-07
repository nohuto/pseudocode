/*
 * XREFs of MmSizeOfMdl
 * Callers:
 *     ExInitializeLeapSecondData
 *     ExLockUserBuffer
 *     MiAllocatePerSessionProtos
 *     MiLoadDataIntoVsmEnclave
 *     MiQueryMemoryPhysicalContiguity
 *     MiReplaceRotateWithDemandZero
 *     MiRotateToFrameBuffer
 *     NtStartProfile
 *     PopMarkHiberPhase
 *     PspCreateSecureThread
 *     SmProcessStatsRequest
 *     VslCreateSecureSection
 *     VslObtainHotPatchUndoTable
 *     VslValidateDynamicCodePages
 * Callees:
 *     <none>
 */

SIZE_T __stdcall MmSizeOfMdl(PVOID Base, SIZE_T Length)
{
  return 8 * ((((unsigned __int16)Base & 0xFFF) + Length + 4095) >> 12) + 48;
}
