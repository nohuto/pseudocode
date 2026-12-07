/*
 * XREFs of RtlpHpSegMgrVaCtxAlloc
 * Callers:
 *     RtlpHpSegMgrReserve
 * Callees:
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpHpAcquireLockExclusive
 */

unsigned __int64 __fastcall RtlpHpSegMgrVaCtxAlloc(__int64 a1, int a2, char a3)
{
  __int64 v3; // rbx
  _QWORD **v4; // r15
  _QWORD **v5; // rsi
  LONG *v8; // rdi
  KIRQL v9; // al
  _QWORD *v10; // r14
  unsigned __int64 v11; // rbp
  unsigned int v12; // ecx
  unsigned int v13; // eax
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v17; // rdx
  struct _KTHREAD *v18; // rcx
  bool v19; // zf
  unsigned __int8 v20; // al
  struct _KPRCB *v21; // r10
  _DWORD *v22; // r9
  int v23; // edx
  __int64 v24; // rdx
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v29; // edx
  unsigned int v30; // [rsp+60h] [rbp+8h]

  v3 = 0LL;
  v4 = (_QWORD **)(a1 + 120);
  v5 = (_QWORD **)(a1 + 128);
  if ( *(_QWORD *)(a1 + 120) || *v5 )
  {
    v8 = (LONG *)(a1 + 112);
    v9 = RtlpHpAcquireLockExclusive((LONG *)(a1 + 112), *(_DWORD *)(a1 + 40) & 1);
    v10 = *v5;
    v11 = v9;
    if ( *v5 || (a3 & 2) == 0 && (v10 = *v4, v5 = v4, *v4) )
    {
      v12 = *((unsigned __int16 *)v10 - 3);
      _BitScanForward(&v13, v12);
      v14 = v12 ^ (1 << v13);
      v30 = v13;
      *((_WORD *)v10 - 3) = v14;
      if ( !(_WORD)v14 )
      {
        if ( *v5 )
        {
          *v5 = (_QWORD *)**v5;
        }
        *v10 = 0LL;
      }
      if ( (*(_DWORD *)(a1 + 40) & 1) != 0 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v8);
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v11 <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v29 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
            v19 = (v29 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v29;
            if ( v19 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(v11);
      }
      else
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)v8);
        }
        KeAbPostRelease((ULONG_PTR)v8);
        CurrentThread = KeGetCurrentThread();
        v19 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v19
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery(CurrentThread, v24);
        }
      }
      v15 = qword_140C71AA0[6 * *((unsigned __int8 *)v10 - 15)];
      return (((unsigned __int64)v10 - *(_QWORD *)(v15 + 40) - 16) >> *(_DWORD *)(v15 + 24) << 20)
           + *(_QWORD *)(v15 + 8)
           + a2 * v30;
    }
    else if ( (*(_DWORD *)(a1 + 40) & 1) != 0 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v8);
      if ( (_DWORD)KiIrqlFlags )
      {
        v20 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu && (unsigned __int8)v11 <= 0xFu && v20 >= 2u )
        {
          v21 = KeGetCurrentPrcb();
          v22 = v21->SchedulerAssist;
          v23 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
          v19 = (v23 & v22[5]) == 0;
          v22[5] &= v23;
          if ( v19 )
          {
            KiRemoveSystemWorkPriorityKick(v21);
          }
        }
      }
      __writecr8(v11);
    }
    else
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v8);
      }
      KeAbPostRelease((ULONG_PTR)v8);
      v18 = KeGetCurrentThread();
      v19 = v18->SpecialApcDisable++ == -1;
      if ( v19 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v18->ApcState.ApcListHead[0].Flink != &v18->152 )
      {
        KiCheckForKernelApcDelivery(v18, v17);
      }
    }
  }
  return v3;
}
