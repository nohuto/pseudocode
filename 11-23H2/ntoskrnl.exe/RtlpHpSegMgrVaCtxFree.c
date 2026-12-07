/*
 * XREFs of RtlpHpSegMgrVaCtxFree
 * Callers:
 *     RtlpHpSegMgrRelease
 * Callees:
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpQueryVA
 */

unsigned __int64 __fastcall RtlpHpSegMgrVaCtxFree(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v5; // r14
  unsigned __int16 *v7; // rdi
  unsigned __int64 v8; // rbx
  KIRQL v9; // al
  __int16 *v10; // r10
  unsigned __int64 v11; // r15
  int v12; // r11d
  char v13; // al
  __int16 v14; // r9
  unsigned __int64 v15; // r8
  unsigned __int16 *v17; // rax
  unsigned __int16 *v18; // rcx
  unsigned __int16 *v19; // rax
  __int64 v20; // rdx
  struct _KTHREAD *CurrentThread; // rcx
  bool v22; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  int v25; // eax
  _DWORD *SchedulerAssist; // r8
  __int16 *v27; // [rsp+50h] [rbp+8h] BYREF

  v5 = a2 & 0xFFFFFFFFFFE00000uLL;
  v27 = 0LL;
  v7 = 0LL;
  RtlpHpQueryVA(a2 & 0xFFFFFFFFFFE00000uLL, a2, &v27, 0LL);
  v8 = (a2 - v5) / *a3;
  v9 = RtlpHpAcquireLockExclusive((LONG *)(a1 + 112), *(_DWORD *)(a1 + 40) & 1);
  v10 = v27;
  v11 = v9;
  v12 = (unsigned __int16)(v27[1] ^ (1 << v8));
  v13 = 0x200000uLL / *a3;
  v27[1] = v12;
  v14 = *v10;
  v15 = (unsigned __int64)(unsigned __int16)*v10 >> 15;
  if ( v12 == (1 << v13) - 1 )
  {
    if ( *((_QWORD *)v10 + 1) != -1LL )
    {
      if ( v14 >= 0 )
      {
        *v10 = v14 ^ (v14 ^ (v14 - 1)) & 0x7FF;
      }
      while ( 1 )
      {
        v17 = *(unsigned __int16 **)(a1 + 8 * v15 + 120);
        if ( !v17 )
        {
          break;
        }
        v18 = *(unsigned __int16 **)v17;
        *(_QWORD *)(a1 + 8 * v15 + 120) = *(_QWORD *)v17;
        if ( v17 == (unsigned __int16 *)(v10 + 4) )
        {
          goto LABEL_16;
        }
        *(_QWORD *)v17 = v7;
        v7 = v17;
      }
      v18 = 0LL;
      __int2c();
LABEL_16:
      while ( 1 )
      {
        v19 = v18;
        v18 = v7;
        if ( !v7 )
        {
          break;
        }
        v7 = *(unsigned __int16 **)v7;
        *(_QWORD *)v18 = v19;
        *(_QWORD *)(a1 + 8 * v15 + 120) = v18;
      }
    }
  }
  else
  {
    if ( ((v12 - 1) & v12) == 0 )
    {
      *((_QWORD *)v10 + 1) = *(_QWORD *)(a1 + 8 * v15 + 120);
      *(_QWORD *)(a1 + 8 * v15 + 120) = v10 + 4;
    }
    v5 = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 40) & 1) != 0 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 112));
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v11 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v25 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v22 = (v25 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v25;
        if ( v22 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v11);
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 112), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 112));
    }
    KeAbPostRelease(a1 + 112);
    CurrentThread = KeGetCurrentThread();
    v22 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v22 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(CurrentThread, v20);
    }
  }
  if ( v5 )
  {
    *a3 = 0x200000LL;
  }
  return v5;
}
