/*
 * XREFs of BgkpLockBgfxCodeSection
 * Callers:
 *     BgkInitialize
 *     BgkNotifyDisplayOwnershipChange
 *     BgkResumePrepare
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     MmLockPagableDataSection
 */

_QWORD *BgkpLockBgfxCodeSection()
{
  struct _KTHREAD *CurrentThread; // rax
  int v1; // eax
  char v2; // bl

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&qword_140C70D20, 0);
  v1 = dword_140C6AC3C;
  if ( !dword_140C6AC3C )
  {
    ImageSectionHandle = MmLockPagableDataSection(BgkpLockBgfxCodeSection);
    v1 = dword_140C6AC3C;
  }
  dword_140C6AC3C = v1 + 1;
  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C70D20, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (v2 & 2) != 0 && (v2 & 4) == 0 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C70D20);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C70D20);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
