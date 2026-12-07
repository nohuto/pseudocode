/*
 * XREFs of CcDeleteSectionsForPartition
 * Callers:
 *     CcExitPartition
 *     CcReapPrivateVolumeCachemap
 * Callees:
 *     CcDeleteSharedCacheMap
 *     CcScheduleLazyWriteScan
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeDelayExecutionThread
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MmGetControlAreaPartition
 */

void __fastcall CcDeleteSectionsForPartition(_QWORD **a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // r14
  char v5; // di
  __int64 v6; // r13
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // eax
  bool v13; // zf
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  _QWORD *i; // rcx
  _QWORD *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // eax
  unsigned __int64 v23; // rbx
  unsigned __int8 v24; // al
  struct _KPRCB *v25; // r10
  _DWORD *v26; // r9
  int v27; // eax
  __int64 v28; // rax
  unsigned __int64 v29; // rbx
  unsigned __int8 v30; // al
  struct _KPRCB *v31; // r10
  int v32; // eax
  _KLOCK_QUEUE_HANDLE *p_LockHandle; // rdx
  _BYTE *v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  unsigned __int64 v38; // rbx
  unsigned __int8 v39; // al
  struct _KPRCB *v40; // r10
  _DWORD *v41; // r9
  int v42; // eax
  unsigned __int64 v43; // rbx
  unsigned __int8 v44; // al
  struct _KPRCB *v45; // r10
  int v46; // eax
  unsigned __int64 v47; // rbx
  unsigned __int8 v48; // al
  struct _KPRCB *v49; // r9
  _DWORD *v50; // r8
  int v51; // eax
  _KLOCK_QUEUE_HANDLE v52; // [rsp+30h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-38h] BYREF
  __int128 Object; // [rsp+60h] [rbp-20h] BYREF
  __int128 v55; // [rsp+70h] [rbp-10h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = a2;
  memset(&v52, 0, sizeof(v52));
  memset(&LockHandle, 0, sizeof(LockHandle));
  Object = 0LL;
  v55 = 0LL;
LABEL_2:
  if ( v5 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, a2, a3, a4);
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
        v12 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v13 = (v12 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v12;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    v5 = 0;
  }
  if ( v4 )
  {
    v4 = 0;
    KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
    v5 = 1;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &v52);
  for ( i = *a1; i != a1; i = (_QWORD *)*i )
  {
    v18 = i - 17;
    if ( (i[2] & 0x800) == 0 )
    {
      if ( MmGetControlAreaPartition(*(_QWORD *)((v18[12] & 0xFFFFFFFFFFFFFFF0uLL) + 0x28)) != *(_QWORD *)(v6 + 8) )
      {
        KeBugCheckEx(0x34u, 0x377uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      if ( (_QWORD *)v18[29] == v18 + 29 )
      {
        v22 = *((_DWORD *)v18 + 38);
        if ( (v22 & 0x8000) != 0 )
        {
          *((_DWORD *)v18 + 38) = v22 & 0xFFFF7FFF;
          goto LABEL_21;
        }
        if ( (v22 & 0x20) != 0 || *((_DWORD *)v18 + 1) || *((_DWORD *)v18 + 28) )
        {
          v34 = 0LL;
          *((_DWORD *)v18 + 38) = v22 | 0x10000;
          WORD4(Object) = 0;
          *((_QWORD *)&v55 + 1) = &v55;
          *(_QWORD *)&v55 = &v55;
          BYTE10(Object) = 6;
          HIDWORD(Object) = 0;
          *(_QWORD *)&Object = v18[35];
          if ( CcEnablePerVolumeLazyWriter )
          {
            v34 = (_BYTE *)v18[75];
          }
          v18[35] = (char *)&Object + 1;
          CcScheduleLazyWriteScan((_BYTE *)v6, v34, 1, 1);
          KxReleaseQueuedSpinLock((signed __int64)&v52, v35, v36, v37);
          v38 = v52.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v39 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu && v52.OldIrql <= 0xFu && v39 >= 2u )
            {
              v40 = KeGetCurrentPrcb();
              v41 = v40->SchedulerAssist;
              v42 = ~(unsigned __int16)(-1LL << (v52.OldIrql + 1));
              v13 = (v42 & v41[5]) == 0;
              v41[5] &= v42;
              if ( v13 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v40);
              }
            }
          }
          __writecr8(v38);
          KeWaitForSingleObject((char *)&Object + 8, Executive, 0, 0, 0LL);
        }
        else
        {
          v28 = v18[75];
          if ( !v28 || *(_DWORD *)(v28 + 4) != 1 )
          {
            if ( v5 )
            {
LABEL_44:
              p_LockHandle = &LockHandle;
            }
            else
            {
              p_LockHandle = 0LL;
            }
            CcDeleteSharedCacheMap(v18, p_LockHandle, (signed __int64)&v52, 0, 0LL);
            v5 = 0;
            goto LABEL_2;
          }
          if ( v5 )
          {
            goto LABEL_44;
          }
          v4 = 1;
          KxReleaseQueuedSpinLock((signed __int64)&v52, v19, v20, v21);
          v29 = v52.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v30 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v30 <= 0xFu && v52.OldIrql <= 0xFu && v30 >= 2u )
            {
              v31 = KeGetCurrentPrcb();
              a4 = (__int64)v31->SchedulerAssist;
              a2 = -1LL << (v52.OldIrql + 1);
              v32 = ~(unsigned __int16)a2;
              v13 = (v32 & *(_DWORD *)(a4 + 20)) == 0;
              a3 = (unsigned int)v32 & *(_DWORD *)(a4 + 20);
              *(_DWORD *)(a4 + 20) = a3;
              if ( v13 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v31);
              }
            }
          }
          __writecr8(v29);
        }
      }
      else
      {
LABEL_21:
        KxReleaseQueuedSpinLock((signed __int64)&v52, v19, v20, v21);
        v23 = v52.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v24 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && v52.OldIrql <= 0xFu && v24 >= 2u )
          {
            v25 = KeGetCurrentPrcb();
            v26 = v25->SchedulerAssist;
            v27 = ~(unsigned __int16)(-1LL << (v52.OldIrql + 1));
            v13 = (v27 & v26[5]) == 0;
            v26[5] &= v27;
            if ( v13 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v25);
            }
          }
        }
        __writecr8(v23);
        KeDelayExecutionThread(0, 0, &Cc5Milliseconds);
      }
      goto LABEL_2;
    }
  }
  if ( v5 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v14, v15, v16);
    v43 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v44 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v44 <= 0xFu && LockHandle.OldIrql <= 0xFu && v44 >= 2u )
      {
        v45 = KeGetCurrentPrcb();
        v16 = (__int64)v45->SchedulerAssist;
        v14 = -1LL << (LockHandle.OldIrql + 1);
        v46 = ~(unsigned __int16)v14;
        v13 = (v46 & *(_DWORD *)(v16 + 20)) == 0;
        v15 = (unsigned int)v46 & *(_DWORD *)(v16 + 20);
        *(_DWORD *)(v16 + 20) = v15;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v45);
        }
      }
    }
    __writecr8(v43);
  }
  KxReleaseQueuedSpinLock((signed __int64)&v52, v14, v15, v16);
  v47 = v52.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v48 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v48 <= 0xFu && v52.OldIrql <= 0xFu && v48 >= 2u )
    {
      v49 = KeGetCurrentPrcb();
      v50 = v49->SchedulerAssist;
      v51 = ~(unsigned __int16)(-1LL << (v52.OldIrql + 1));
      v13 = (v51 & v50[5]) == 0;
      v50[5] &= v51;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v49);
      }
    }
  }
  __writecr8(v47);
}
