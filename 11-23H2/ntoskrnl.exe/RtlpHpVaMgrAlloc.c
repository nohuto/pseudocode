/*
 * XREFs of RtlpHpVaMgrAlloc
 * Callers:
 *     RtlpHpVaMgrCtxAlloc
 * Callees:
 *     __security_check_cookie
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpEnvFreeVA
 *     RtlpHpVaMgrAllocAligned
 *     RtlpHpVaMgrFree
 *     RtlpHpVaMgrRangeCreate
 *     RtlpHpVaMgrRangeFind
 *     RtlpHpVaMgrRangeSplit
 *     RtlpHpVaMgrRegionAllocate
 *     RtlRbRemoveNode
 */

__int64 __fastcall RtlpHpVaMgrAlloc(ULONG_PTR BugCheckParameter2, unsigned __int64 *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r12
  unsigned __int64 v5; // rbx
  unsigned __int64 v7; // rdx
  __int64 v8; // rsi
  char v9; // dl
  unsigned __int64 v10; // rbx
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r13
  _RTL_BALANCED_NODE *v15; // rax
  _BYTE *v16; // r15
  unsigned __int64 v17; // rsi
  __int64 v18; // rdx
  struct _KTHREAD *v19; // rcx
  bool v20; // zf
  unsigned __int64 v21; // rax
  unsigned __int8 v22; // al
  struct _KPRCB *v23; // r9
  _DWORD *v24; // r8
  int v25; // eax
  __int64 v26; // rdx
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v31; // eax
  __int64 v32; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v33; // [rsp+38h] [rbp-38h] BYREF
  __int128 v34; // [rsp+40h] [rbp-30h] BYREF
  __int64 v35; // [rsp+50h] [rbp-20h]
  unsigned __int64 v36; // [rsp+58h] [rbp-18h]

  v33 = 0LL;
  v3 = *a2;
  LODWORD(v34) = 0x100000;
  v5 = a3;
  *(_QWORD *)((char *)&v34 + 4) = 0x20000000100000LL;
  HIDWORD(v34) = 0x200000;
  v35 = 0x10000040000000LL;
  if ( !v3 )
  {
    __int2c();
  }
  v7 = *(unsigned __int8 *)(BugCheckParameter2 + 46);
  if ( v3 <= (unsigned __int64)(*(unsigned __int16 *)(BugCheckParameter2 + 40) << 20) >> 1 )
  {
    v12 = v3 >> 20;
    v13 = a3 >> 20;
    v14 = RtlpHpAcquireLockExclusive((LONG *)BugCheckParameter2, v7 & 1);
    v15 = (_RTL_BALANCED_NODE *)RtlpHpVaMgrRangeFind(BugCheckParameter2, v12, v13, &v33);
    v16 = v15;
    if ( v15 )
    {
      RtlRbRemoveNode((PRTL_RB_TREE)(BugCheckParameter2 + 8), v15);
      v17 = v33;
      if ( (_BYTE *)v33 != v16 )
      {
        *(_OWORD *)v16 = 0LL;
        *((_QWORD *)v16 + 2) = 0LL;
        *v16 = 1;
        v16[1] = *(_BYTE *)(BugCheckParameter2 + 44);
        RtlpHpVaMgrRangeSplit(BugCheckParameter2, (__int64)v16, (__int64)(v17 - (_QWORD)v16) >> 5);
        RtlpHpVaMgrFree(BugCheckParameter2, (unsigned __int64)v16);
        v16 = (_BYTE *)v17;
      }
    }
    else
    {
      if ( (*(_BYTE *)(BugCheckParameter2 + 46) & 1) != 0 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)BugCheckParameter2);
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v14 <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v31 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v14 + 1));
            v20 = (v31 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v31;
            if ( v20 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(v14);
      }
      else
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
        }
        KeAbPostRelease(BugCheckParameter2);
        CurrentThread = KeGetCurrentThread();
        v20 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v20
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery(CurrentThread, v26);
        }
      }
      v16 = RtlpHpVaMgrRegionAllocate(BugCheckParameter2);
      if ( !v16 )
      {
        return 0LL;
      }
      LOBYTE(v14) = RtlpHpAcquireLockExclusive((LONG *)BugCheckParameter2, *(_BYTE *)(BugCheckParameter2 + 46) & 1);
    }
    v8 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 24) + 8LL)
       + ((unsigned __int64)&v16[-*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 24) + 40LL)] >> *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 24) + 24LL) << 20);
    *(_OWORD *)v16 = 0LL;
    *((_QWORD *)v16 + 2) = 0LL;
    *v16 = 1;
    v16[1] = *(_BYTE *)(BugCheckParameter2 + 44);
    if ( *((_WORD *)v16 + 12) > (unsigned __int16)v12 )
    {
      v21 = RtlpHpVaMgrRangeSplit(BugCheckParameter2, (__int64)v16, (unsigned __int16)v12);
      RtlpHpVaMgrFree(BugCheckParameter2, v21);
    }
    v32 = v8;
    if ( (*(_BYTE *)(BugCheckParameter2 + 46) & 1) != 0 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)BugCheckParameter2);
      if ( (_DWORD)KiIrqlFlags )
      {
        v22 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v22 <= 0xFu && (unsigned __int8)v14 <= 0xFu && v22 >= 2u )
        {
          v23 = KeGetCurrentPrcb();
          v24 = v23->SchedulerAssist;
          v25 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v14 + 1));
          v20 = (v25 & v24[5]) == 0;
          v24[5] &= v25;
          if ( v20 )
          {
            KiRemoveSystemWorkPriorityKick(v23);
          }
          v8 = v32;
        }
      }
      __writecr8((unsigned __int8)v14);
    }
    else
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
      }
      KeAbPostRelease(BugCheckParameter2);
      v19 = KeGetCurrentThread();
      v20 = v19->SpecialApcDisable++ == -1;
      if ( v20 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v19->ApcState.ApcListHead[0].Flink != &v19->152 )
      {
        KiCheckForKernelApcDelivery(v19, v18);
      }
      return v32;
    }
  }
  else
  {
    if ( a3 <= *((unsigned int *)&v34 + (((unsigned int)v7 >> 1) & 7)) )
    {
      v5 = *((unsigned int *)&v34 + ((v7 >> 1) & 7));
    }
    v33 = v3 - ((v5 - 1) & (v5 + v3 - 1)) + v5 - 1;
    v32 = RtlpHpVaMgrAllocAligned(BugCheckParameter2, (__int64 *)&v33, v5);
    v8 = v32;
    if ( v32 )
    {
      v9 = *(_BYTE *)(BugCheckParameter2 + 44);
      v10 = v33;
      v35 = 0LL;
      v34 = 0LL;
      BYTE1(v34) = v9;
      v36 = v33 >> 20;
      LOBYTE(v34) = 5;
      if ( RtlpHpVaMgrRangeCreate(BugCheckParameter2, v32, (__int64)&v34) )
      {
        *a2 = v10;
        return v8;
      }
      RtlpHpEnvFreeVA((unsigned __int64 *)&v32, &v33, 0x8000LL);
      return 0LL;
    }
  }
  return v8;
}
