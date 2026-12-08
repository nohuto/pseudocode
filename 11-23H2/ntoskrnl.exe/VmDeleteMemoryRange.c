/*
 * XREFs of VmDeleteMemoryRange
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     VmpRemoveMemoryRange
 *     VmpValidateMemoryRangeParameters
 */

__int64 __fastcall VmDeleteMemoryRange(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4)
{
  unsigned __int64 v8; // rdi
  int v9; // edi
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v11; // rsi

  v8 = KeGetCurrentThread()->ApcState.Process[2].Affinity.StaticBitmap[5];
  if ( (unsigned int)VmpValidateMemoryRangeParameters(a1, a2, a3, a4) )
  {
    return (unsigned int)-1073741811;
  }
  else if ( v8 )
  {
    CurrentThread = KeGetCurrentThread();
    v11 = (_EX_RUNDOWN_REF *)(v8 + 88);
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v8 + 88), 0);
    v9 = VmpRemoveMemoryRange((PEX_SPIN_LOCK)v8, a2 >> 12, a1 >> 12, a3, a4);
    if ( v9 >= 0 )
    {
      v9 = 0;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v11);
    }
    KeAbPostRelease((ULONG_PTR)v11);
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741688;
  }
  return (unsigned int)v9;
}
