/*
 * XREFs of MmUnloadSystemImage
 * Callers:
 *     IopDeleteDriver
 *     IopLoadDriver
 *     MiApplyHotPatchToLoadedDriver
 *     MiLoadImportDll
 *     MiMapAndApplyPatchInSession
 *     MiSessionUnloadAllImages
 *     NtSetSystemInformation
 *     PnpReplacePartitionUnit
 *     PnprLoadPluginDriver
 * Callees:
 *     MiUnloadSystemImage
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     PdcCreateWatchdogAroundClientCall
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall MmUnloadSystemImage(ULONG_PTR BugCheckParameter2)
{
  _EJOB *v2; // rdi
  char v3; // si
  struct _KTHREAD *Lock; // rbx
  _EJOB *v6; // rax

  v2 = 0LL;
  v3 = 0;
  if ( *((_BYTE *)PsGetCurrentServerSiloGlobals() + 1368) )
  {
    v6 = (_EJOB *)PdcCreateWatchdogAroundClientCall();
    v2 = PsAttachSiloToCurrentThread(v6);
    v3 = 1;
  }
  Lock = MmAcquireLoadLock();
  MiUnloadSystemImage(BugCheckParameter2);
  MmReleaseLoadLock((__int64)Lock);
  if ( v3 )
  {
    PsDetachSiloFromCurrentThread(v2);
  }
  return 0LL;
}
