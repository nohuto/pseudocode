/*
 * XREFs of MmLockPagableSectionByHandle
 * Callers:
 *     DifMmLockPagableSectionByHandleWrapper
 *     ExpSystemErrorHandler2
 *     ExQuerySystemLockInformation
 *     HalpPowerStateCallback
 *     HalStartDynamicProcessor
 *     IoUnregisterShutdownNotification
 *     KiInitializeMTRR
 *     MiShutdownSystem
 *     MmDuplicateMemory
 *     PopTransitionSystemPowerStateEx
 *     PoRunDownDeviceObject
 * Callees:
 *     MiLockPagableImageSection
 */

void __stdcall MmLockPagableSectionByHandle(PVOID ImageSectionHandle)
{
  MiLockPagableImageSection((ULONG_PTR)ImageSectionHandle, 1uLL);
}
