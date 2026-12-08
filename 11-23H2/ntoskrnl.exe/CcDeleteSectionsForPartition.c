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

void __fastcall CcDeleteSectionsForPartition(_QWORD **a1, __int64 a2)
{
  char v2; // r14
  char v3; // di
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v10; // eax
  bool v11; // zf
  _QWORD **i; // rcx
  _QWORD **v13; // rbx
  int v14; // eax
  unsigned __int64 v15; // rbx
  unsigned __int8 v16; // al
  struct _KPRCB *v17; // r10
  _DWORD *v18; // r9
  int v19; // eax
  _QWORD *v20; // rax
  unsigned __int64 v21; // rbx
  unsigned __int8 v22; // al
  struct _KPRCB *v23; // r10
  _DWORD *v24; // r9
  int v25; // eax
  _KLOCK_QUEUE_HANDLE *p_LockHandle; // rdx
  _BYTE *v27; // rdx
  unsigned __int64 v28; // rbx
  unsigned __int8 v29; // al
  struct _KPRCB *v30; // r10
  _DWORD *v31; // r9
  int v32; // eax
  unsigned __int64 v33; // rbx
  unsigned __int8 v34; // al
  struct _KPRCB *v35; // r10
  _DWORD *v36; // r9
  int v37; // eax
  unsigned __int64 v38; // rbx
  unsigned __int8 v39; // al
  struct _KPRCB *v40; // r9
  _DWORD *v41; // r8
  int v42; // eax
  _KLOCK_QUEUE_HANDLE v43; // [rsp+30h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-38h] BYREF
  __int128 Object; // [rsp+60h] [rbp-20h] BYREF
  __int128 v46; // [rsp+70h] [rbp-10h] BYREF

  v2 = 0;
  v3 = 0;
  memset(&v43, 0, sizeof(v43));
  memset(&LockHandle, 0, sizeof(LockHandle));
  Object = 0LL;
  v46 = 0LL;
LABEL_2:
  if ( v3 )
  {
    KxReleaseQueuedSpinLock(&LockHandle);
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
        v10 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v11 = (v10 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v10;
        if ( v11 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    v3 = 0;
  }
  if ( v2 )
  {
    v2 = 0;
    KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
    v3 = 1;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 768), &v43);
  for ( i = (_QWORD **)*a1; i != a1; i = (_QWORD **)*i )
  {
    v13 = i - 17;
    if ( ((_DWORD)i[2] & 0x800) == 0 )
    {
      if ( MmGetControlAreaPartition(*(PSECTION_OBJECT_POINTERS *)(((unsigned __int64)v13[12] & 0xFFFFFFFFFFFFFFF0uLL)
                                                                 + 0x28)) != *(_QWORD *)(a2 + 8) )
      {
        KeBugCheckEx(0x34u, 0x377uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      if ( v13[29] == v13 + 29 )
      {
        v14 = *((_DWORD *)v13 + 38);
        if ( (v14 & 0x8000) != 0 )
        {
          *((_DWORD *)v13 + 38) = v14 & 0xFFFF7FFF;
          goto LABEL_21;
        }
        if ( (v14 & 0x20) != 0 || *((_DWORD *)v13 + 1) || *((_DWORD *)v13 + 28) )
        {
          v27 = 0LL;
          *((_DWORD *)v13 + 38) = v14 | 0x10000;
          WORD4(Object) = 0;
          *((_QWORD *)&v46 + 1) = &v46;
          *(_QWORD *)&v46 = &v46;
          BYTE10(Object) = 6;
          HIDWORD(Object) = 0;
          *(_QWORD *)&Object = v13[35];
          if ( CcEnablePerVolumeLazyWriter )
          {
            v27 = v13[75];
          }
          v13[35] = (_QWORD *)((char *)&Object + 1);
          CcScheduleLazyWriteScan((_BYTE *)a2, v27, 1, 1);
          KxReleaseQueuedSpinLock(&v43);
          v28 = v43.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v29 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && v43.OldIrql <= 0xFu && v29 >= 2u )
            {
              v30 = KeGetCurrentPrcb();
              v31 = v30->SchedulerAssist;
              v32 = ~(unsigned __int16)(-1LL << (v43.OldIrql + 1));
              v11 = (v32 & v31[5]) == 0;
              v31[5] &= v32;
              if ( v11 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v30);
              }
            }
          }
          __writecr8(v28);
          KeWaitForSingleObject((char *)&Object + 8, Executive, 0, 0, 0LL);
        }
        else
        {
          v20 = v13[75];
          if ( !v20 || *((_DWORD *)v20 + 1) != 1 )
          {
            if ( v3 )
            {
LABEL_44:
              p_LockHandle = &LockHandle;
            }
            else
            {
              p_LockHandle = 0LL;
            }
            CcDeleteSharedCacheMap(v13, p_LockHandle, (signed __int64)&v43, 0, 0LL);
            v3 = 0;
            goto LABEL_2;
          }
          if ( v3 )
          {
            goto LABEL_44;
          }
          v2 = 1;
          KxReleaseQueuedSpinLock(&v43);
          v21 = v43.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v22 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v22 <= 0xFu && v43.OldIrql <= 0xFu && v22 >= 2u )
            {
              v23 = KeGetCurrentPrcb();
              v24 = v23->SchedulerAssist;
              v25 = ~(unsigned __int16)(-1LL << (v43.OldIrql + 1));
              v11 = (v25 & v24[5]) == 0;
              v24[5] &= v25;
              if ( v11 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v23);
              }
            }
          }
          __writecr8(v21);
        }
      }
      else
      {
LABEL_21:
        KxReleaseQueuedSpinLock(&v43);
        v15 = v43.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v16 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && v43.OldIrql <= 0xFu && v16 >= 2u )
          {
            v17 = KeGetCurrentPrcb();
            v18 = v17->SchedulerAssist;
            v19 = ~(unsigned __int16)(-1LL << (v43.OldIrql + 1));
            v11 = (v19 & v18[5]) == 0;
            v18[5] &= v19;
            if ( v11 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v17);
            }
          }
        }
        __writecr8(v15);
        KeDelayExecutionThread(0, 0, &Cc5Milliseconds);
      }
      goto LABEL_2;
    }
  }
  if ( v3 )
  {
    KxReleaseQueuedSpinLock(&LockHandle);
    v33 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v34 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v34 <= 0xFu && LockHandle.OldIrql <= 0xFu && v34 >= 2u )
      {
        v35 = KeGetCurrentPrcb();
        v36 = v35->SchedulerAssist;
        v37 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v11 = (v37 & v36[5]) == 0;
        v36[5] &= v37;
        if ( v11 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v35);
        }
      }
    }
    __writecr8(v33);
  }
  KxReleaseQueuedSpinLock(&v43);
  v38 = v43.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v39 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu && v43.OldIrql <= 0xFu && v39 >= 2u )
    {
      v40 = KeGetCurrentPrcb();
      v41 = v40->SchedulerAssist;
      v42 = ~(unsigned __int16)(-1LL << (v43.OldIrql + 1));
      v11 = (v42 & v41[5]) == 0;
      v41[5] &= v42;
      if ( v11 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v40);
      }
    }
  }
  __writecr8(v38);
}
