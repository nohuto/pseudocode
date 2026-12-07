/*
 * XREFs of FsFilterCtrlFree
 * Callers:
 *     FsRtlAcquireFileExclusiveCommon
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlQueryOpen
 *     FsRtlReleaseFile
 *     FsRtlReleaseFileForCcFlush
 * Callees:
 *     FsFilterFreeCompletionStack
 */

void __fastcall FsFilterCtrlFree(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 64) & 1) != 0 )
  {
    FsFilterFreeCompletionStack(a1);
  }
}
