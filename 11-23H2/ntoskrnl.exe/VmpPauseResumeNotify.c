/*
 * XREFs of VmpPauseResumeNotify
 * Callers:
 *     VmPauseResumeNotify
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     KeLeaveCriticalRegionThread
 *     MiGetProcessPartition
 *     MmProcessWorkingSetControl
 *     SmStoreExistsForProcess
 */

__int64 __fastcall VmpPauseResumeNotify(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v3; // r14
  struct _KTHREAD *v6; // rax
  unsigned int v7; // eax
  int v8; // esi
  int v9; // r15d
  int i; // r15d
  bool v11; // zf
  int v12; // esi
  struct _KTHREAD *v13; // rax
  unsigned int v14; // ecx
  int v16; // [rsp+20h] [rbp-10h] BYREF
  __int64 v17; // [rsp+24h] [rbp-Ch]
  int v18; // [rsp+60h] [rbp+30h]

  CurrentThread = KeGetCurrentThread();
  v3 = (_EX_RUNDOWN_REF *)(a1 + 112);
  v18 = 4;
  --CurrentThread->KernelApcDisable;
  v6 = KeGetCurrentThread();
  --v6->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 112), 0);
  v7 = *(_DWORD *)(a1 + 120);
  if ( (v7 & 1) != 0 )
  {
    v8 = -1073740682;
    goto LABEL_31;
  }
  v9 = (v7 >> 1) & 3;
  if ( a2 )
  {
    if ( v9 >= a2 )
    {
      v8 = -1073741811;
      goto LABEL_31;
    }
  }
  else if ( !v9 )
  {
    v8 = 1075380276;
    goto LABEL_31;
  }
  *(_DWORD *)(a1 + 120) = v7 | 1;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  KeLeaveCriticalRegion();
  v17 = 0LL;
  v16 = 3;
  if ( a2 )
  {
    for ( i = v9 + 1; ; ++i )
    {
      if ( i > a2 )
      {
        v18 = a2;
        goto LABEL_28;
      }
      if ( i == 1 )
      {
        if ( *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[1].IdealProcessor[6] << 12 >> 20 > (unsigned __int64)(unsigned int)VmPauseOutswapSizeCapMB )
        {
          continue;
        }
        v17 = 0LL;
      }
      else
      {
        if ( (unsigned int)(i - 2) > 1
          || !*(_DWORD *)(MiGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process) + 1192) && i != 3 )
        {
          continue;
        }
        v11 = (*(_BYTE *)(a1 + 104) & 1) == 0;
        v12 = 3;
        LODWORD(v17) = 1;
        if ( !v11 )
        {
          v12 = 35;
        }
        HIDWORD(v17) = v12;
        if ( SmStoreExistsForProcess((__int64)KeGetCurrentThread()->ApcState.Process) )
        {
          HIDWORD(v17) = v12 | 8;
          if ( i == 3 )
          {
            HIDWORD(v17) = v12 | 0x18;
          }
        }
      }
      v8 = MmProcessWorkingSetControl((void *)0xFFFFFFFFFFFFFFFFLL, (__int64 *)&v16, 0xCu, 0);
      if ( v8 < 0 )
      {
        goto LABEL_29;
      }
    }
  }
  HIDWORD(v17) = 1;
  MmProcessWorkingSetControl((void *)0xFFFFFFFFFFFFFFFFLL, (__int64 *)&v16, 0xCu, 0);
  v18 = 0;
LABEL_28:
  v8 = 0;
LABEL_29:
  v13 = KeGetCurrentThread();
  --v13->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&v3->Count, 0);
  v14 = *(_DWORD *)(a1 + 120) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 120) = v14;
  if ( v18 != 4 )
  {
    *(_DWORD *)(a1 + 120) = v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(2 * v18)) & 6;
  }
LABEL_31:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  KeLeaveCriticalRegion();
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return (unsigned int)v8;
}
