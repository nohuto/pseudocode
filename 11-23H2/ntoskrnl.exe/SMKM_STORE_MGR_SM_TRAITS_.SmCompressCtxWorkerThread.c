/*
 * XREFs of ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SmCompressContextDeleteThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_PARAMS@1@@Z
 *     ?SmCompressCtxProcessEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@PEAX2PEAU_SM_COMPRESS_ENTRY@1@@Z
 *     ?SmCompressCtxProcessReadyQueue@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@EK@Z
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeResetEvent
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxWorkerThread(PVOID StartContext)
{
  PRKEVENT v1; // rbx
  KIRQL v3; // al
  struct _LIST_ENTRY *Flink; // rdx
  unsigned __int64 v5; // rdi
  LARGE_INTEGER *Timeout; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v10; // eax
  bool v11; // zf
  unsigned __int8 v12; // al
  struct _KPRCB *v13; // r10
  _DWORD *v14; // r9
  int v15; // eax
  struct _MDL *p_Blink; // rsi
  unsigned __int64 v17; // rdi
  LIST_ENTRY *v18; // rsi
  LIST_ENTRY *p_WaitListHead; // rcx
  LIST_ENTRY *Blink; // rdx
  unsigned __int8 v21; // cl
  struct _KPRCB *v22; // r10
  _DWORD *v23; // r9
  int v24; // eax
  __int64 v25; // rdx
  KIRQL v26; // al
  unsigned __int64 Blink_high; // rdx
  PRKEVENT v28; // rcx
  PRKEVENT **v29; // rax
  unsigned __int8 v30; // al
  struct _KPRCB *v31; // r9
  _DWORD *v32; // r8
  int v33; // eax
  PRKEVENT v34; // [rsp+30h] [rbp-20h] BYREF
  PRKEVENT **v35; // [rsp+38h] [rbp-18h]
  ULONG_PTR BugCheckParameter1; // [rsp+40h] [rbp-10h]
  __int64 v37; // [rsp+80h] [rbp+30h] BYREF

  v1 = *(PRKEVENT *)StartContext;
  v37 = -50000000LL;
  BugCheckParameter1 = (ULONG_PTR)KeGetCurrentThread();
  v3 = ExAcquireSpinLockExclusive(&v1->Header.LockNV);
  ++HIDWORD(v1[3].Header.WaitListHead.Blink);
  Flink = v1[3].Header.WaitListHead.Flink;
  v5 = v3;
  if ( (PRKEVENT)Flink->Flink != &v1[3] )
  {
    goto LABEL_62;
  }
  v34 = v1 + 3;
  v35 = (PRKEVENT **)Flink;
  Flink->Flink = (struct _LIST_ENTRY *)&v34;
  v1[3].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)&v34;
  KeSetActualBasePriorityThread(BugCheckParameter1, (int)v1[5].Header.WaitListHead.Flink);
  ExReleaseSpinLockExclusiveFromDpcLevel(&v1->Header.LockNV);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v5 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v10 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
      v11 = (v10 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v10;
      if ( v11 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v5);
  KeSetEvent(*((PRKEVENT *)StartContext + 2), 0, 0);
  while ( 1 )
  {
LABEL_4:
    Timeout = (LARGE_INTEGER *)&v37;
    if ( HIDWORD(v1[3].Header.WaitListHead.Blink) <= 1 )
    {
      Timeout = 0LL;
    }
    if ( KeWaitForSingleObject(&v1[1], WrKernel, 0, 0, Timeout) != STATUS_TIMEOUT )
    {
      p_Blink = 0LL;
      LOBYTE(v17) = ExAcquireSpinLockExclusive(&v1->Header.LockNV);
      while ( 1 )
      {
        if ( HIDWORD(v1[3].Header.WaitListHead.Blink) <= LODWORD(v1[3].Header.WaitListHead.Blink) )
        {
          p_WaitListHead = &v1->Header.WaitListHead;
          Blink = v1->Header.WaitListHead.Blink;
          if ( Blink == &v1->Header.WaitListHead )
          {
            v18 = 0LL;
LABEL_32:
            KeResetEvent(v1 + 1);
            goto LABEL_33;
          }
          v18 = p_WaitListHead->Flink;
          p_WaitListHead->Flink = p_WaitListHead->Flink->Flink;
          if ( v18 == Blink )
          {
            v1->Header.WaitListHead.Blink = &v1->Header.WaitListHead;
            p_WaitListHead->Flink = 0LL;
          }
          else
          {
            --Blink->Flink;
          }
          if ( !v18 )
          {
            goto LABEL_32;
          }
        }
        else
        {
          if ( !p_Blink )
          {
            goto LABEL_48;
          }
          v18 = 0LL;
        }
LABEL_33:
        if ( !v1[1].Header.SignalState && v1->Header.WaitListHead.Blink->Flink >= (struct _LIST_ENTRY *)3 )
        {
          KeSetEvent(v1 + 1, 0, 0);
        }
        ExReleaseSpinLockExclusiveFromDpcLevel(&v1->Header.LockNV);
        if ( (_DWORD)KiIrqlFlags )
        {
          v21 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v21 >= 2u )
          {
            v22 = KeGetCurrentPrcb();
            v23 = v22->SchedulerAssist;
            v24 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
            v11 = (v24 & v23[5]) == 0;
            v23[5] &= v24;
            if ( v11 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v22);
            }
          }
        }
        __writecr8((unsigned __int8)v17);
        v25 = *((_QWORD *)StartContext + 1);
        if ( !v18 )
        {
          SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxProcessReadyQueue((__int64)v1, v25, 0xFFu, 1);
          goto LABEL_4;
        }
        p_Blink = (struct _MDL *)&v18[-5].Blink;
        SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxProcessEntry(
          (__int64)v1,
          v25,
          *((void **)StartContext + 3),
          *((void **)StartContext + 4),
          p_Blink);
        v26 = ExAcquireSpinLockExclusive(&v1->Header.LockNV);
        Blink_high = HIDWORD(v1[3].Header.WaitListHead.Blink);
        LOBYTE(v17) = v26;
        if ( LODWORD(v1[3].Header.WaitListHead.Blink) > (unsigned int)Blink_high
          && (unsigned __int64)v1->Header.WaitListHead.Blink->Flink >> 1 > Blink_high )
        {
          KeSetEvent(v1 + 2, 0, 0);
        }
      }
    }
    v17 = ExAcquireSpinLockExclusive(&v1->Header.LockNV);
    if ( HIDWORD(v1[3].Header.WaitListHead.Blink) > 1 )
    {
      break;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(&v1->Header.LockNV);
    if ( (_DWORD)KiIrqlFlags )
    {
      v12 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v12 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v12 >= 2u )
      {
        v13 = KeGetCurrentPrcb();
        v14 = v13->SchedulerAssist;
        v15 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
        v11 = (v15 & v14[5]) == 0;
        v14[5] &= v15;
        if ( v11 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v13);
        }
      }
    }
    __writecr8(v17);
  }
LABEL_48:
  if ( !v1[1].Header.SignalState
    && (v1->Header.WaitListHead.Blink != &v1->Header.WaitListHead || !LODWORD(v1[3].Header.WaitListHead.Blink)) )
  {
    KeSetEvent(v1 + 1, 0, 0);
  }
  v28 = v34;
  v29 = v35;
  if ( (PRKEVENT *)v34->Header.WaitListHead.Flink != &v34 || *v35 != &v34 )
  {
LABEL_62:
    __fastfail(3u);
  }
  *v35 = (PRKEVENT *)v34;
  v28->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v29;
  --HIDWORD(v1[3].Header.WaitListHead.Blink);
  ExReleaseSpinLockExclusiveFromDpcLevel(&v1->Header.LockNV);
  if ( (_DWORD)KiIrqlFlags )
  {
    v30 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v30 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v30 >= 2u )
    {
      v31 = KeGetCurrentPrcb();
      v32 = v31->SchedulerAssist;
      v33 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
      v11 = (v33 & v32[5]) == 0;
      v32[5] &= v33;
      if ( v11 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v31);
      }
    }
  }
  __writecr8((unsigned __int8)v17);
  SMKM_STORE_MGR<SM_TRAITS>::SmCompressContextDeleteThreadParams((_EX_RUNDOWN_REF **)StartContext);
}
