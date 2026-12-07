/*
 * XREFs of MmUnlockPagableImageSection
 * Callers:
 *     BgkpUnlockBgfxCodeSection
 *     ExQuerySystemLockInformation
 *     HalpPowerInitSystem
 *     IoUnregisterShutdownNotification
 *     KiStartDynamicProcessor
 *     MiApplyImageHotPatch
 *     MiShutdownSystem
 *     MmDuplicateMemory
 *     PnprUnlockPagesForReplace
 *     PopDirectedDripsNotifyAppsAndServices
 *     PopUnlockAfterSleepWorker
 *     VfClearDifWithoutReboot
 *     VfInitDifWithoutReboot
 * Callees:
 *     MiLockPagableImageSection
 */

void __stdcall MmUnlockPagableImageSection(PVOID ImageSectionHandle)
{
  MiLockPagableImageSection((ULONG_PTR)ImageSectionHandle, 0LL);
}
