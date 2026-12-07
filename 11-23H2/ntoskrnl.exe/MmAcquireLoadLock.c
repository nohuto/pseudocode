/*
 * XREFs of MmAcquireLoadLock
 * Callers:
 *     IopLoadDriver
 *     MiFlushDeferredRetpolineImageLoadEvents
 *     MiFlushStrongCodeDriverLoadFailures
 *     MiInitializeLoadedModuleList
 *     MiInitializeRetpoline
 *     MiLoadHotPatch
 *     MiLogHotPatchRundown
 *     MiObtainSectionForDriver
 *     MiQueryProcessActivePatches
 *     MiReloadBootLoadedDrivers
 *     MiSessionUnloadAllImages
 *     MiShutdownSystem
 *     MiUnloadHotPatch
 *     MmAddVerifierSpecialThunks
 *     MmAddVerifierThunks
 *     MmApplyVerifierToRunningImage
 *     MmBackSystemImageWithPagefile
 *     MmChangeImageProtection
 *     MmDiscardDriverSection
 *     MmEnableOrDisableVerifierForDriver
 *     MmEnumerateSystemImages
 *     MmFreeBootDriverInitializationCode
 *     MmLoadSystemImageEx
 *     MmLockRegistryRecoverySections
 *     MmMarkHypercallPageRetpolineBit
 *     MmProtectDriverSection
 *     MmReapplyBootPatchImports
 *     MmRegisterHotPatches
 *     MmUnloadSystemImage
 *     MmWriteSystemImageTracepoint
 *     VfAddVerifierEntry
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

struct _KTHREAD *MmAcquireLoadLock()
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v1; // rax
  __int64 v2; // rdi

  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread == (struct _KTHREAD *)qword_140C65998 )
  {
    ++dword_140C659A0;
  }
  else
  {
    --CurrentThread->KernelApcDisable;
    v1 = KeAbPreAcquire(&qword_140C65990, 0LL, 0LL);
    v2 = v1;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140C65990, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140C65990, v1, &qword_140C65990);
    }
    if ( v2 )
    {
      *(_BYTE *)(v2 + 18) = 1;
    }
    qword_140C65998 = (__int64)CurrentThread;
    dword_140C659A0 = 1;
  }
  return CurrentThread;
}
