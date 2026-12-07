/*
 * XREFs of MmReleaseLoadLock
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
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall MmReleaseLoadLock(__int64 a1)
{
  _QWORD *result; // rax

  if ( dword_140C659A0-- == 1 )
  {
    qword_140C65998 |= 1uLL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C65990, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C65990);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C65990);
    return KeLeaveCriticalRegionThread(a1);
  }
  return result;
}
