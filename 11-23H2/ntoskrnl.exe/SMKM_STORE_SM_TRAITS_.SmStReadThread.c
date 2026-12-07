/*
 * XREFs of ?SmStReadThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SmStDirectReadComplete@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@J@Z
 *     ?SmStDirectReadIssue@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@PEAX@Z
 *     ?StAcquireReadContext@?$ST_STORE@USM_TRAITS@@@@SAPEAXPEAU1@@Z
 *     ?StReleaseReadContext@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAX@Z
 *     KeAcquireSpinLockRaiseToDpc
 *     KeResetEvent
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     SmFpAllocate
 *     SmFpFree
 */

void __fastcall SMKM_STORE<SM_TRAITS>::SmStReadThread(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // r13
  __int64 v4; // rbp
  PSLIST_ENTRY Context; // r15
  NTSTATUS v6; // eax
  __int128 **v7; // rdi
  KIRQL v8; // al
  __int64 *v9; // rdx
  unsigned __int64 v10; // rbx
  __int128 *v11; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // eax
  bool v16; // zf
  struct _MDL *v17; // rbx
  int Issue; // eax
  PVOID Object[2]; // [rsp+40h] [rbp-38h] BYREF

  v1 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 6728LL);
  v4 = *(_QWORD *)a1 + 6488LL;
  KeSetActualBasePriorityThread((ULONG_PTR)KeGetCurrentThread(), 12);
  Context = ST_STORE<SM_TRAITS>::StAcquireReadContext(v1);
  *(_DWORD *)(a1 + 32) = Context == 0LL ? 0xC000009A : 0;
  KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
  if ( Context )
  {
    Object[0] = (PVOID)(v1 + 6520);
    Object[1] = (PVOID)(v1 + 6496);
    do
    {
      while ( 1 )
      {
        v6 = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, 0LL);
        if ( v6 )
        {
          break;
        }
        KeResetEvent((PRKEVENT)Object[0]);
        v7 = (__int128 **)(v1 + 6544);
        while ( 1 )
        {
          v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 6560));
          v9 = *(__int64 **)(v4 + 64);
          v10 = v8;
          if ( v9 == (__int64 *)v7 )
          {
            v11 = 0LL;
          }
          else
          {
            v11 = *v7;
            *v7 = (__int128 *)(*(_QWORD *)*v7 & 0xFFFFFFFFFFFFFFF8uLL);
            if ( v11 == (__int128 *)v9 )
            {
              *v7 = 0LL;
              *(_QWORD *)(v4 + 64) = v4 + 56;
            }
            else
            {
              *v9 = *v9 & 7 | (8 * (((unsigned __int64)*v9 >> 3) - 1));
            }
          }
          KxReleaseSpinLock((volatile signed __int64 *)(v1 + 6560));
          if ( (_DWORD)KiIrqlFlags )
          {
            CurrentIrql = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
              && CurrentIrql <= 0xFu
              && (unsigned __int8)v10 <= 0xFu
              && CurrentIrql >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v15 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v10 + 1));
              v16 = (v15 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v15;
              if ( v16 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
              }
            }
          }
          __writecr8(v10);
          if ( !v11 )
          {
            break;
          }
          v17 = (struct _MDL *)SmFpAllocate((LONG *)(v3 + 2840), 3, (struct _KTHREAD *)(v1 + 6488), 0LL, 1);
          Issue = SMKM_STORE<SM_TRAITS>::SmStDirectReadIssue(v1, (__int64)v11, (__int64)Context);
          SMKM_STORE<SM_TRAITS>::SmStDirectReadComplete(v1, v11, Issue);
          SmFpFree(v3 + 2840, 3, v1 + 6488, v17);
        }
      }
    }
    while ( v6 != STATUS_WAIT_1 );
  }
  if ( Context )
  {
    ST_STORE<SM_TRAITS>::StReleaseReadContext(v1, (__int64)Context);
  }
}
