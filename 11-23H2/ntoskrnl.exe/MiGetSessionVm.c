/*
 * XREFs of MiGetSessionVm
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiApplyRequiredSessionDriverHotPatches
 *     MiCompleteSecureDriverLoad
 *     MiCopyOnWrite
 *     MiCountSystemImageCommitment
 *     MiDeleteSessionPdes
 *     MiEmptyAccessLogs
 *     MiInitializeColorBase
 *     MiLockCode
 *     MiLockPatchIatForDV
 *     MiLockStealSystemVm
 *     MiMakeDriverPagesPrivate
 *     MiMapRetpolineStubs
 *     MiProbeAndLockPrepare
 *     MiReplaceImportEntry
 *     MiSessionInsertImage
 *     MiSessionRemoveImage
 *     MiSetSystemCodeProtection
 *     MiSystemFault
 *     MiTranslatePageForCopy
 *     MiTrimAllSystemPagableMemory
 *     MiTrimSharedPageFromViews
 *     MiUnapplyDriverHotPatch
 *     MiUnloadSystemImage
 *     MiUnmapPatchTable
 *     MiUnmapRetpolineStubs
 *     MmAddRangeToCrashDump
 *     MmCopyMemory
 *     MmPrefetchVirtualMemory
 * Callees:
 *     <none>
 */

unsigned __int64 MiGetSessionVm()
{
  unsigned __int64 result; // rax

  result = KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[25];
  if ( result )
  {
    result += 192LL;
  }
  return result;
}
