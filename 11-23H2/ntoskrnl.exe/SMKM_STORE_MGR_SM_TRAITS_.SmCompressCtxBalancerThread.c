/*
 * XREFs of ?SmCompressCtxBalancerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SmCompressContextDeleteThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_PARAMS@1@@Z
 *     ?SmCompressCtxCreateThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@K@Z
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeResetEvent
 *     KeSetActualBasePriorityThread
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxBalancerThread(_EX_RUNDOWN_REF **P)
{
  _EX_RUNDOWN_REF *v1; // rdi
  unsigned __int64 v3; // rbx
  unsigned int Count; // ecx
  unsigned __int64 Ptr_high; // rax
  unsigned __int8 v6; // al
  struct _KPRCB *v7; // r10
  _DWORD *v8; // r9
  int v9; // eax
  bool v10; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // eax
  unsigned __int8 v15; // al
  struct _KPRCB *v16; // r9
  int v17; // eax
  _DWORD *v18; // r8

  v1 = *P;
  KeSetActualBasePriorityThread((ULONG_PTR)KeGetCurrentThread(), 25);
  while ( 1 )
  {
    KeWaitForSingleObject(&v1[6], WrKernel, 0, 0, 0LL);
    v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)v1);
    KeResetEvent((PRKEVENT)&v1[6]);
    Count = v1[11].Count;
    if ( !Count )
    {
      break;
    }
    Ptr_high = HIDWORD(v1[11].Ptr);
    if ( Count <= (unsigned int)Ptr_high || *(_QWORD *)v1[2].Count >> 1 <= Ptr_high )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)v1);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v3 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v14 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
          v10 = (v14 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v14;
          if ( v10 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v3);
    }
    else
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)v1);
      if ( (_DWORD)KiIrqlFlags )
      {
        v6 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v6 <= 0xFu && (unsigned __int8)v3 <= 0xFu && v6 >= 2u )
        {
          v7 = KeGetCurrentPrcb();
          v8 = v7->SchedulerAssist;
          v9 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
          v10 = (v9 & v8[5]) == 0;
          v8[5] &= v9;
          if ( v10 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v7);
          }
        }
      }
      __writecr8(v3);
      SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCreateThread(v1, (__int64)P[1], 1);
    }
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)v1);
  if ( (_DWORD)KiIrqlFlags )
  {
    v15 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v15 <= 0xFu && (unsigned __int8)v3 <= 0xFu && v15 >= 2u )
    {
      v16 = KeGetCurrentPrcb();
      v17 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
      v18 = v16->SchedulerAssist;
      v10 = (v17 & v18[5]) == 0;
      v18[5] &= v17;
      if ( v10 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v16);
      }
    }
  }
  __writecr8(v3);
  SMKM_STORE_MGR<SM_TRAITS>::SmCompressContextDeleteThreadParams(P);
}
