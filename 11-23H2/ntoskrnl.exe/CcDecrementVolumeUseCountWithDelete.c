/*
 * XREFs of CcDecrementVolumeUseCountWithDelete
 * Callers:
 *     CcDeletePrivateVolumeCacheMap
 *     CcDeleteSharedCacheMap
 *     CcGetDeviceGuidAsync
 *     CcQueueAsyncGetDeviceGuid
 *     CcScanLogHandleList
 * Callees:
 *     DbgPrintEx
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ObfDereferenceObject
 */

int __fastcall CcDecrementVolumeUseCountWithDelete(_DWORD *P, __int64 a2, _BYTE *a3, __int64 a4)
{
  int v6; // ebx
  int v7; // eax
  char *v8; // rax
  unsigned __int64 OldIrql; // rbx
  int v10; // ebx
  unsigned int CurrentRunTime; // eax
  int CycleTime; // r9d
  __int64 *v13; // rcx
  void *v14; // rcx
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  bool v17; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  *a3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = a2 & 1;
  if ( (a2 & 1) == 0 )
  {
    KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  }
  v7 = P[1];
  if ( !v7 )
  {
    KeBugCheckEx(0x34u, 0x645uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  LODWORD(v8) = v7 - 1;
  P[1] = (_DWORD)v8;
  if ( !(_DWORD)v8 )
  {
    v8 = (char *)(P + 4);
    *a3 = 1;
    a2 = *((_QWORD *)P + 2);
    v13 = (__int64 *)*((_QWORD *)P + 3);
    if ( *(_DWORD **)(a2 + 8) != P + 4 || (char *)*v13 != v8 )
    {
      __fastfail(3u);
    }
    *v13 = a2;
    *(_QWORD *)(a2 + 8) = v13;
    _InterlockedAdd64(&qword_140C5F968, 0xFFFFFFFFFFFFFFFFuLL);
    v14 = (void *)*((_QWORD *)P + 20);
    if ( v14 )
    {
      LODWORD(v8) = ObfDereferenceObject(v14);
      *((_QWORD *)P + 20) = 0LL;
    }
  }
  if ( !v6 )
  {
    LODWORD(v8) = (unsigned int)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, a2, (__int64)a3, a4);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      LODWORD(v8) = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && (unsigned __int8)v8 <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && (unsigned __int8)v8 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        LODWORD(v8) = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v17 = ((unsigned int)v8 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= (unsigned int)v8;
        if ( v17 )
        {
          LODWORD(v8) = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( *a3 )
    {
      v10 = P[51];
      ExFreePoolWithTag(P, 'mVcC');
      CurrentRunTime = KeGetCurrentThread()[1].CurrentRunTime;
      CycleTime = KeGetCurrentThread()[1].CycleTime;
      *a3 = 0;
      LODWORD(v8) = DbgPrintEx(
                      0x7Fu,
                      3u,
                      "[%04x:%04x]CcDecrementVolumeUseCountWithDelete: VCM:%p(vid:%2lx) Freed!\n",
                      CycleTime,
                      CurrentRunTime,
                      P,
                      v10);
    }
  }
  return (int)v8;
}
