/*
 * XREFs of CcSetLogHandleForFile
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __stdcall CcSetLogHandleForFile(PFILE_OBJECT FileObject, PVOID LogHandle, PFLUSH_TO_LSN FlushToLsnRoutine)
{
  char *SharedCacheMap; // rbx
  _QWORD *v6; // rdi
  __int64 **v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  bool v10; // zf
  PVOID *v11; // rcx
  PVOID *v12; // rcx
  __int64 *v13; // rax
  __int64 v14; // rax
  __int64 *v15; // rcx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v20; // eax
  _KLOCK_QUEUE_HANDLE v21; // [rsp+30h] [rbp-28h] BYREF

  memset(&v21, 0, sizeof(v21));
  SharedCacheMap = (char *)FileObject->SectionObjectPointer->SharedCacheMap;
  if ( !*((_DWORD *)SharedCacheMap + 1) )
  {
    KeBugCheckEx(0x34u, 0x27BuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  if ( (*((_DWORD *)SharedCacheMap + 38) & 0x1000000) != 0 )
  {
    KeBugCheckEx(0x34u, 0x281uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v6 = (_QWORD *)*((_QWORD *)SharedCacheMap + 67);
  KeAcquireInStackQueuedSpinLock(v6 + 96, &v21);
  v10 = *((_QWORD *)SharedCacheMap + 31) == 0LL;
  *((_QWORD *)SharedCacheMap + 32) = FlushToLsnRoutine;
  if ( !v10 )
  {
    v7 = (__int64 **)*((_QWORD *)SharedCacheMap + 15);
    v11 = (PVOID *)*((_QWORD *)SharedCacheMap + 16);
    if ( v7[1] != (__int64 *)(SharedCacheMap + 120) || *v11 != SharedCacheMap + 120 )
    {
      goto LABEL_28;
    }
    v10 = CcEnablePerVolumeLazyWriter == 0;
    *v11 = v7;
    v7[1] = (__int64 *)v11;
    if ( !v10 )
    {
      v7 = (__int64 **)*((_QWORD *)SharedCacheMap + 73);
      v12 = (PVOID *)*((_QWORD *)SharedCacheMap + 74);
      if ( v7[1] != (__int64 *)(SharedCacheMap + 584) || *v12 != SharedCacheMap + 584 )
      {
        goto LABEL_28;
      }
      *v12 = v7;
      v7[1] = (__int64 *)v12;
    }
  }
  if ( LogHandle )
  {
    *((_DWORD *)SharedCacheMap + 38) |= 0x2000000u;
    v13 = (__int64 *)(SharedCacheMap + 120);
    if ( !*((_DWORD *)SharedCacheMap + 28) )
    {
      v7 = (__int64 **)v6[81];
      if ( *v7 != v6 + 80 )
      {
        goto LABEL_28;
      }
      v10 = CcEnablePerVolumeLazyWriter == 0;
      *v13 = (__int64)(v6 + 80);
      *((_QWORD *)SharedCacheMap + 16) = v7;
      *v7 = v13;
      v6[81] = v13;
      if ( v10 )
      {
        goto LABEL_17;
      }
      v14 = *((_QWORD *)SharedCacheMap + 75) + 624LL;
      goto LABEL_15;
    }
    v7 = (__int64 **)v6[89];
    if ( *v7 != v6 + 88 )
    {
      goto LABEL_28;
    }
    v10 = CcEnablePerVolumeLazyWriter == 0;
    *v13 = (__int64)(v6 + 88);
    *((_QWORD *)SharedCacheMap + 16) = v7;
    *v7 = v13;
    v6[89] = v13;
    if ( !v10 )
    {
      v14 = *((_QWORD *)SharedCacheMap + 75) + 688LL;
LABEL_15:
      v7 = *(__int64 ***)(v14 + 8);
      v15 = (__int64 *)(SharedCacheMap + 584);
      if ( *v7 == (__int64 *)v14 )
      {
        *v15 = v14;
        *((_QWORD *)SharedCacheMap + 74) = v7;
        *v7 = v15;
        *(_QWORD *)(v14 + 8) = v15;
        goto LABEL_17;
      }
LABEL_28:
      __fastfail(3u);
    }
  }
LABEL_17:
  *((_QWORD *)SharedCacheMap + 31) = LogHandle;
  KxReleaseQueuedSpinLock((signed __int64)&v21, (__int64)v7, v8, v9);
  OldIrql = v21.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v21.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v20 = ~(unsigned __int16)(-1LL << (v21.OldIrql + 1));
      v10 = (v20 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v20;
      if ( v10 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
