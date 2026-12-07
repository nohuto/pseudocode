/*
 * XREFs of BgkpUnlockBgfxCodeSection
 * Callers:
 *     BgkNotifyDisplayOwnershipChange
 *     BgkResumeFinished
 *     BgkResumePrepare
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     MmUnlockPagableImageSection
 */

_QWORD *BgkpUnlockBgfxCodeSection()
{
  struct _KTHREAD *CurrentThread; // rax
  char v1; // bl

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&qword_140C70D20, 0);
  if ( !--dword_140C6AC3C )
  {
    MmUnlockPagableImageSection(ImageSectionHandle);
    ImageSectionHandle = 0LL;
  }
  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C70D20, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (v1 & 2) != 0 && (v1 & 4) == 0 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C70D20);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C70D20);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
