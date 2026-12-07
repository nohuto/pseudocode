/*
 * XREFs of memset_0
 * Callers:
 *     BaseFindFirstDevice
 *     RtlStringCbPrintfExW
 *     RtlStringExHandleOtherFlagsW
 *     SmExecPgmEx
 *     SmpEnableCachingOnDedicatedMemoryWorker
 *     SmpInit
 *     SmpInitializeControlBlock
 *     SmpLoadSubSystem
 *     SmpPagefileInitialize
 *     SmpRenameTargetFile
 *     SmpSaveOldPageFiles
 *     SmpStartCsr
 *     SmscpExecuteInitialCommand
 *     SmscpLoadSubSystem
 *     SmscpNotifySmOfFailure
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}
