/*
 * XREFs of CcInsertPrivateVolumeCacheMap
 * Callers:
 *     CcCreatePrivateVolumeCacheMap
 * Callees:
 *     DbgPrintEx
 *     KeAcquireInStackQueuedSpinLock
 *     KeResetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

char __fastcall CcInsertPrivateVolumeCacheMap(__int64 a1, __int64 a2, _QWORD *a3)
{
  const void *v3; // r12
  char v7; // r15
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *v10; // rax
  _QWORD *i; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  unsigned __int64 OldIrql; // r14
  __int64 v15; // r14
  __int64 v16; // r8
  __int64 v17; // r9
  _QWORD *v18; // rdx
  _QWORD *v19; // rax
  unsigned __int64 v20; // r14
  const char *v21; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v26; // eax
  bool v27; // zf
  unsigned __int8 v28; // al
  struct _KPRCB *v29; // r9
  _DWORD *v30; // r8
  int v31; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp+17h] BYREF
  _KLOCK_QUEUE_HANDLE v33; // [rsp+80h] [rbp+2Fh] BYREF

  v3 = *(const void **)(a2 + 16);
  *a3 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v33, 0, sizeof(v33));
  v7 = 0;
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcInsertPrivateVolumeCacheMap: VCM:%p(vid:%2lx), DO:%p, PVCM:%p(vid:%2lx)\n",
    KeGetCurrentThread()[1].CycleTime,
    *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime,
    *(const void **)(a2 + 40),
    *(_DWORD *)(a2 + 24),
    v3,
    (const void *)a2,
    *(_DWORD *)(a2 + 24));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
  v10 = (_QWORD *)(a1 + 32);
  for ( i = *(_QWORD **)(a1 + 32); i != v10; i = (_QWORD *)*i )
  {
    v12 = i - 72;
    if ( (const void *)*(i - 70) == v3 )
    {
      ++*((_DWORD *)v12 + 1);
      *a3 = v12;
      goto LABEL_8;
    }
  }
  i = *(_QWORD **)(a1 + 40);
  v13 = (_QWORD *)(a2 + 576);
  if ( (_QWORD *)*i != v10 )
  {
    goto LABEL_30;
  }
  *v13 = v10;
  v7 = 1;
  *(_QWORD *)(a2 + 584) = i;
  *i = v13;
  *(_QWORD *)(a1 + 40) = v13;
  *(_BYTE *)(a2 + 1173) = 1;
  if ( ++*(_DWORD *)(a1 + 48) == 1 )
  {
    KeResetEvent((PRKEVENT)(a1 + 56));
  }
LABEL_8:
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)i, v8, v9);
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
      v26 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v27 = (v26 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v26;
      if ( v27 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( !v7 )
  {
    v21 = "NO";
    goto LABEL_15;
  }
  v15 = *(_QWORD *)(a2 + 40);
  if ( v15 )
  {
    KeAcquireInStackQueuedSpinLock(&CcMasterLock, &v33);
    v18 = *(_QWORD **)(v15 + 216);
    v19 = (_QWORD *)(a2 + 592);
    if ( *v18 == v15 + 208 )
    {
      *v19 = v15 + 208;
      *(_QWORD *)(a2 + 600) = v18;
      *v18 = v19;
      *(_QWORD *)(v15 + 216) = v19;
      KxReleaseQueuedSpinLock((signed __int64)&v33, (__int64)v18, v16, v17);
      v20 = v33.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v28 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && v33.OldIrql <= 0xFu && v28 >= 2u )
        {
          v29 = KeGetCurrentPrcb();
          v30 = v29->SchedulerAssist;
          v31 = ~(unsigned __int16)(-1LL << (v33.OldIrql + 1));
          v27 = (v31 & v30[5]) == 0;
          v30[5] &= v31;
          if ( v27 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v29);
          }
        }
      }
      __writecr8(v20);
      goto LABEL_14;
    }
LABEL_30:
    __fastfail(3u);
  }
LABEL_14:
  v21 = "YES";
LABEL_15:
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcInsertPrivateVolumeCacheMap: VCM:%p(vid:%2lx), DO:%p, PVCM:%p(vid:%2lx), PVCMCount:%lu, Inserted:%s\n",
    LODWORD(KeGetCurrentThread()[1].CycleTime),
    KeGetCurrentThread()[1].CurrentRunTime,
    *(const void **)(a2 + 40),
    *(_DWORD *)(a2 + 24),
    v3,
    (const void *)a2,
    *(_DWORD *)(a2 + 24),
    *(_DWORD *)(a1 + 48),
    v21);
  return v7;
}
