/*
 * XREFs of IopCancelIrpsInFileObjectList
 * Callers:
 *     IopCancelIoFile
 *     IopCleanupProcessResources
 *     IopCloseFile
 *     IopRevokeFileObjectForProcess
 *     NtCancelIoFile
 * Callees:
 *     IoCancelIrp
 *     IoFreeIrp
 *     IopCheckListForCancelableIrp
 *     IopInterlockedAdd
 *     KeAcquireSpinLockRaiseToDpc
 *     KeDelayExecutionThread
 *     KiAcquireSpinLockInstrumented
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     KxWaitForSpinLockAndAcquire
 */

__int64 __fastcall IopCancelIrpsInFileObjectList(
        struct _FILE_OBJECT *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6)
{
  __int64 result; // rax
  LIST_ENTRY *p_IrpList; // rsi
  __int64 v8; // r10
  __int64 v9; // r11
  LIST_ENTRY *Flink; // r13
  unsigned int v12; // r14d
  KSPIN_LOCK *p_IrpListLock; // rbx
  KIRQL CurrentIrql; // bp
  _DWORD *SchedulerAssist; // r8
  __int64 v16; // r9
  bool v17; // r12
  char v18; // al
  PIRP v19; // r15
  unsigned __int8 v20; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v22; // r9
  int v23; // eax
  bool v24; // zf
  unsigned __int8 v25; // al
  struct _KPRCB *v26; // r10
  _DWORD *v27; // r9
  int v28; // eax
  int v29; // r15d
  KIRQL v30; // al
  unsigned __int8 v31; // cl
  struct _KPRCB *v32; // rax
  _DWORD *v33; // r9
  int v34; // edx
  PIRP Irp; // [rsp+30h] [rbp-68h] BYREF
  LARGE_INTEGER Interval; // [rsp+38h] [rbp-60h] BYREF
  PDRIVER_INITIALIZE DriverInit; // [rsp+40h] [rbp-58h]
  __int64 retaddr; // [rsp+98h] [rbp+0h]
  int v39; // [rsp+A0h] [rbp+8h]

  result = 0LL;
  v39 = 1;
  p_IrpList = &a1->IrpList;
  Irp = 0LL;
  v8 = a4;
  DriverInit = 0LL;
  v9 = a3;
  Flink = 0LL;
  v12 = 0;
  if ( !a1->IrpList.Flink )
  {
    return result;
  }
  p_IrpListLock = &a1->IrpListLock;
  Interval.QuadPart = -10000LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v16) = 4;
    }
    else
    {
      v16 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v16;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)p_IrpListLock);
LABEL_36:
    v9 = a3;
    v8 = a4;
    goto LABEL_5;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)p_IrpListLock, 0LL) )
  {
    KxWaitForSpinLockAndAcquire((volatile signed __int32 *)p_IrpListLock);
    goto LABEL_36;
  }
LABEL_5:
  if ( a6 )
  {
    a1->Flags |= 0x400u;
  }
  while ( p_IrpList->Flink != p_IrpList )
  {
    v17 = Flink != 0LL;
    v18 = IopCheckListForCancelableIrp(p_IrpList, a2, v9, v8, Flink, &Irp);
    v19 = Irp;
    Flink = 0LL;
    if ( Irp )
    {
      if ( !Irp->Cancel )
      {
        v12 = 1;
        Irp->Cancel = 1;
        KxReleaseSpinLock((volatile signed __int64 *)p_IrpListLock);
        if ( (_DWORD)KiIrqlFlags )
        {
          v20 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu && CurrentIrql <= 0xFu && v20 >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v22 = CurrentPrcb->SchedulerAssist;
            v23 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
            v24 = (v23 & v22[5]) == 0;
            v22[5] &= v23;
            if ( v24 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
            v19 = Irp;
          }
        }
        __writecr8(CurrentIrql);
        IoCancelIrp(v19);
        CurrentIrql = KeAcquireSpinLockRaiseToDpc(p_IrpListLock);
      }
      if ( (v19->Flags & 0x2000) != 0 )
      {
        Flink = v19->ThreadListEntry.Flink;
      }
      if ( !(unsigned int)IopInterlockedAdd((volatile signed __int64 *)&v19->Overlay, -1) )
      {
        IoFreeIrp(v19);
      }
      v8 = a4;
      v9 = a3;
      if ( Flink == p_IrpList )
      {
        if ( !a5 )
        {
          break;
        }
        v8 = a4;
        Flink = 0LL;
        v9 = a3;
      }
    }
    else
    {
      if ( !a5 )
      {
        break;
      }
      if ( v18 )
      {
        if ( !v17 )
        {
          break;
        }
        v8 = a4;
        v9 = a3;
      }
      else
      {
        DriverInit = a1->DeviceObject->DriverObject->DriverInit;
        KxReleaseSpinLock((volatile signed __int64 *)p_IrpListLock);
        if ( (_DWORD)KiIrqlFlags )
        {
          v25 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v25 <= 0xFu && CurrentIrql <= 0xFu && v25 >= 2u )
          {
            v26 = KeGetCurrentPrcb();
            v27 = v26->SchedulerAssist;
            v28 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
            v24 = (v28 & v27[5]) == 0;
            v27[5] &= v28;
            if ( v24 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v26);
            }
          }
        }
        __writecr8(CurrentIrql);
        KeDelayExecutionThread(0, 0, &Interval);
        v29 = v39;
        if ( v39 < 100 )
        {
          v39 *= 2;
          Interval.QuadPart = -20000 * v29;
        }
        v30 = KeAcquireSpinLockRaiseToDpc(p_IrpListLock);
        v8 = a4;
        CurrentIrql = v30;
        v9 = a3;
      }
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)p_IrpListLock, retaddr);
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)p_IrpListLock, 0LL);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v31 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v31 <= 0xFu && CurrentIrql <= 0xFu && v31 >= 2u )
    {
      v32 = KeGetCurrentPrcb();
      v33 = v32->SchedulerAssist;
      v34 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v24 = (v34 & v33[5]) == 0;
      v33[5] &= v34;
      if ( v24 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v32);
      }
    }
  }
  __writecr8(CurrentIrql);
  return v12;
}
