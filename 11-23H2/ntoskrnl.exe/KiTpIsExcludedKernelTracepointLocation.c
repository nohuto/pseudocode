/*
 * XREFs of KiTpIsExcludedKernelTracepointLocation
 * Callers:
 *     KiTpIsSupportedKernelTracepointLocation
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KiTpBuildExcludedKernelTracepointBitmap
 *     RtlNumberOfSetBitsInRange
 */

__int64 __fastcall KiTpIsExcludedKernelTracepointLocation(__int64 a1)
{
  unsigned int v1; // edi
  struct _KTHREAD *CurrentThread; // rax
  RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( !KiTpExcludedRangeBitMap.Buffer )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx(&KiTpStateLock, 0);
    if ( !KiTpExcludedRangeBitMap.Buffer )
    {
      KiTpExcludedRangeBitMap = *KiTpBuildExcludedKernelTracepointBitmap(&BitMapHeader);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KiTpStateLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&KiTpStateLock);
    }
    KeAbPostRelease((ULONG_PTR)&KiTpStateLock);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( !KiTpExcludedRangeBitMap.Buffer )
    {
      return 1LL;
    }
  }
  LOBYTE(v1) = RtlNumberOfSetBitsInRange(
                 &KiTpExcludedRangeBitMap,
                 (unsigned __int64)(a1 - (_QWORD)PsNtosImageBase) >> 4,
                 ((unsigned __int64)(a1 - (_QWORD)PsNtosImageBase + 16) >> 4)
               - ((unsigned __int64)(a1 - (_QWORD)PsNtosImageBase) >> 4)) != 0;
  return v1;
}
