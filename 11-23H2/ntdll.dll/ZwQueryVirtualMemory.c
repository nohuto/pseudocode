/*
 * XREFs of ZwQueryVirtualMemory
 * Callers:
 *     LdrIsEnclaveAddress
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpCaptureCriticalThunks
 *     LdrpCheckPagesForTampering
 *     LdrpGetImageSize
 *     LdrpGetModuleInfoFromVirtualMemory
 *     LdrpIsExecutableRelocatedImage
 *     LdrpProtectAndRelocateImage
 *     LdrpResGetMappingSize
 *     LdrpTouchThreadStack
 *     LdrResSearchResource
 *     PsspCaptureAuxiliaryPages
 *     PsspQueryVmBulkMode
 *     RtlCreateHeap
 *     RtlDebugCreateHeap
 *     RtlFlushSecureMemoryCache
 *     RtlGetNonVolatileToken
 *     RtlLockCurrentThread
 *     RtlpGetImageBaseViaQueryVirtualMemory
 *     RtlpGetTargetRvaFlag
 *     RtlpHpHeapProtect
 *     RtlpHpHeapValidateProtection
 *     RtlpHpLargeAllocationProtect
 *     RtlpHpSegProtect
 *     RtlpProtectHeap
 *     RtlpScanProcessVirtualMemory
 *     RtlpUnsuppressForwardReferencingCallTarget
 *     RtlpWalkFrameChain
 *     RtlResetStackOverflow
 *     RtlUnlockCurrentThread
 *     RtlUnlockHeapManagerForCloning
 * Callees:
 *     <none>
 */

NTSTATUS ZwQueryVirtualMemory(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        MEMORY_INFORMATION_CLASS MemoryInformationClass,
        PVOID MemoryInformation,
        SIZE_T MemoryInformationLength,
        PSIZE_T ReturnLength)
{
  NTSTATUS result; // eax

  result = 35;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
