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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  struct _KTHREAD *Lock; // rbx
  _EJOB *v10; // rax

  v2 = 0LL;
  v3 = 0;
  if ( *((_BYTE *)PsGetCurrentServerSiloGlobals() + 1368) )
  {
    v10 = (_EJOB *)PdcCreateWatchdogAroundClientCall(v5, v4, v6, v7);
    v2 = PsAttachSiloToCurrentThread(v10);
    v3 = 1;
  }
  Lock = MmAcquireLoadLock();
  MiUnloadSystemImage(BugCheckParameter2, -1);
  MmReleaseLoadLock((__int64)Lock);
  if ( v3 )
  {
    PsDetachSiloFromCurrentThread(v2);
  }
  return 0LL;
}
