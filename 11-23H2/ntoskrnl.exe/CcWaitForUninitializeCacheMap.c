/*
 * XREFs of CcWaitForUninitializeCacheMap
 * Callers:
 *     MiCreateImageOrDataSection
 * Callees:
 *     CcFreeWorkQueueEntry
 *     CcWriteBehind
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeLeaveCriticalRegion
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall CcWaitForUninitializeCacheMap(__int64 a1)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // r13
  char v4; // r14
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  unsigned __int8 OldIrql; // r12
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v21; // edx
  bool v22; // zf
  char *v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  _QWORD *v26; // rcx
  unsigned __int64 v27; // rax
  unsigned __int8 v28; // bl
  unsigned __int8 v29; // al
  struct _KPRCB *v30; // r9
  _DWORD *v31; // r8
  int v32; // eax
  unsigned __int8 v33; // bl
  unsigned __int8 v34; // al
  struct _KPRCB *v35; // r9
  _DWORD *v36; // r8
  int v37; // eax
  __int64 v38; // [rsp+30h] [rbp-B8h] BYREF
  __int16 Object; // [rsp+38h] [rbp-B0h] BYREF
  char v40; // [rsp+3Ah] [rbp-AEh]
  char v41; // [rsp+3Bh] [rbp-ADh]
  int v42; // [rsp+3Ch] [rbp-ACh]
  _QWORD v43[2]; // [rsp+40h] [rbp-A8h] BYREF
  _KLOCK_QUEUE_HANDLE v44; // [rsp+50h] [rbp-98h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-80h] BYREF
  __int128 v46; // [rsp+80h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE v47; // [rsp+90h] [rbp-58h] BYREF
  char v49; // [rsp+F8h] [rbp+10h]
  struct _KTHREAD *CurrentThread; // [rsp+F8h] [rbp+10h]
  char v51; // [rsp+100h] [rbp+18h]
  LARGE_INTEGER Timeout; // [rsp+108h] [rbp+20h] BYREF

  v38 = 0LL;
  v41 = 0;
  v51 = 0;
  v49 = 0;
  v2 = 0LL;
  v46 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v44, 0, sizeof(v44));
  memset(&v47, 0, sizeof(v47));
  v3 = 0LL;
  v4 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL) )
  {
    Object = 0;
    v40 = 6;
    v42 = 0;
    v43[1] = v43;
    v43[0] = v43;
    KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL);
    if ( v8 )
    {
      v3 = *(_QWORD *)(v8 + 536);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 768), &v44);
      v4 = 1;
      if ( *(_QWORD *)(v8 + 232) == v8 + 232 )
      {
        v10 = *(_DWORD *)(v8 + 152);
        if ( (v10 & 0x100) == 0 )
        {
          v51 = 1;
          *(_DWORD *)(v8 + 152) = v10 | 0x10000;
          v38 = *(_QWORD *)(v8 + 280);
          *(_QWORD *)(v8 + 280) = (char *)&v38 + 1;
          v11 = *(_DWORD *)(v8 + 152);
          if ( (v11 & 0x20) != 0 )
          {
            if ( *(_QWORD *)(v8 + 504) )
            {
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 832), &v47);
              v15 = *(_QWORD *)(v8 + 504);
              if ( v15 )
              {
                v2 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
                v16 = *(_QWORD *)(v15 & 0xFFFFFFFFFFFFFFFEuLL);
                v17 = *(_QWORD **)((v15 & 0xFFFFFFFFFFFFFFFEuLL) + 8);
                if ( *(_QWORD *)(v16 + 8) != v2 || *v17 != v2 )
                {
                  __fastfail(3u);
                }
                *v17 = v16;
                *(_QWORD *)(v16 + 8) = v17;
                *(_QWORD *)(v2 + 8) = 0LL;
                *(_QWORD *)v2 = 0LL;
                *(_QWORD *)(v8 + 504) = 0LL;
                v49 = 1;
              }
              KxReleaseQueuedSpinLock((signed __int64)&v47, v12, v13, v14);
            }
          }
          else
          {
            *(_DWORD *)(v8 + 152) = v11 | 0x20;
            v49 = 1;
          }
        }
      }
    }
    if ( v4 )
    {
      KxReleaseQueuedSpinLock((signed __int64)&v44, v5, v6, v7);
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v5, v6, v7);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v21 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v22 = (v21 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v21;
        if ( v22 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( v49 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      *((_QWORD *)&v46 + 1) = v2;
      CcWriteBehind(v8, (__int64)&v46, 0LL);
      KeLeaveCriticalRegion();
    }
    if ( v2 )
    {
      CcFreeWorkQueueEntry((PSLIST_ENTRY)v2);
    }
    if ( v51 )
    {
      Timeout.QuadPart = -6000000000LL;
      if ( KeWaitForSingleObject(&Object, Executive, 0, 0, &Timeout) == STATUS_TIMEOUT )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 768), &v44);
        v25 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL);
        if ( v25 )
        {
          v26 = (_QWORD *)(v25 + 280);
          v27 = *(_QWORD *)(v25 + 280);
          if ( v27 )
          {
            v23 = (char *)&v38 + 1;
            while ( (__int64 *)v27 != (__int64 *)((char *)&v38 + 1) )
            {
              v26 = (_QWORD *)(v27 & 0xFFFFFFFFFFFFFFFEuLL);
              v27 = *(_QWORD *)(v27 & 0xFFFFFFFFFFFFFFFEuLL);
              if ( !v27 )
              {
                goto LABEL_39;
              }
            }
            *v26 = v38;
          }
LABEL_39:
          *(_DWORD *)(v25 + 152) &= ~0x10000u;
          KxReleaseQueuedSpinLock((signed __int64)&v44, v25, (__int64)v23, v24);
          v28 = v44.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v29 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && v44.OldIrql <= 0xFu && v29 >= 2u )
            {
              v30 = KeGetCurrentPrcb();
              v31 = v30->SchedulerAssist;
              v32 = ~(unsigned __int16)(-1LL << (v44.OldIrql + 1));
              v22 = (v32 & v31[5]) == 0;
              v31[5] &= v32;
              if ( v22 )
              {
                KiRemoveSystemWorkPriorityKick(v30);
              }
            }
          }
          __writecr8(v28);
        }
        else
        {
          KxReleaseQueuedSpinLock((signed __int64)&v44, 0LL, (__int64)v23, v24);
          v33 = v44.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v34 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v34 <= 0xFu && v44.OldIrql <= 0xFu && v34 >= 2u )
            {
              v35 = KeGetCurrentPrcb();
              v36 = v35->SchedulerAssist;
              v37 = ~(unsigned __int16)(-1LL << (v44.OldIrql + 1));
              v22 = (v37 & v36[5]) == 0;
              v36[5] &= v37;
              if ( v22 )
              {
                KiRemoveSystemWorkPriorityKick(v35);
              }
            }
          }
          __writecr8(v33);
          KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        }
      }
    }
  }
}
