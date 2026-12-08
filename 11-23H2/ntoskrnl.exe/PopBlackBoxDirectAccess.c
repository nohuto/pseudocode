/*
 * XREFs of PopBlackBoxDirectAccess
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     KiQueryUnbiasedInterruptTime
 */

__int64 __fastcall PopBlackBoxDirectAccess(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // edi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v6; // rcx
  __int64 v7; // rsi
  PVOID Pool2; // rax
  __int64 v9; // rax

  v2 = 0;
  if ( *(_OWORD *)a1 != 0LL || *(_QWORD *)(a1 + 16) || *(_DWORD *)(a1 + 24) > 0x15u || *(_DWORD *)(a1 + 28) )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx(&PopBlackBoxLock, 0);
    v7 = 104LL * *(int *)(a1 + 24);
    if ( *(_QWORD *)((char *)&PopBlackBoxEntries + v7 + 80)
      || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, ' meM'),
          (*(_QWORD *)((char *)&PopBlackBoxEntries + v7 + 80) = Pool2) != 0LL) )
    {
      *(_DWORD *)((char *)&PopBlackBoxEntries + v7 + 16) |= 2u;
      LOBYTE(v6) = 1;
      *(_QWORD *)((char *)&PopBlackBoxEntries + v7 + 72) = KiQueryUnbiasedInterruptTime(v6);
      v9 = *(_QWORD *)((char *)&PopBlackBoxEntries + v7 + 80);
      *(_QWORD *)((char *)&PopBlackBoxEntries + v7 + 88) = 4096LL;
      *(_QWORD *)((char *)&PopBlackBoxEntries + v7 + 96) = 4096LL;
      *a2 = v9;
      a2[1] = *(_QWORD *)((char *)&PopBlackBoxEntries + v7 + 88);
    }
    else
    {
      v2 = -1073741670;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopBlackBoxLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&PopBlackBoxLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopBlackBoxLock);
    KeLeaveCriticalRegion();
  }
  return v2;
}
