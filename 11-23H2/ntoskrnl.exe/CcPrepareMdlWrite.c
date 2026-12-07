/*
 * XREFs of CcPrepareMdlWrite
 * Callers:
 *     FsRtlPrepareMdlWriteDev
 * Callees:
 *     CcForceWriteThrough
 *     CcGetVirtualAddress
 *     CcMapAndRead
 *     CcSetDirtyInMask
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     IoFreeMdl
 *     IopAllocateMdl
 *     KeAcquireInStackQueuedSpinLock
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiProbeAndLockPages
 *     MmUnlockPages
 *     RtlRaiseStatus
 */

void __stdcall CcPrepareMdlWrite(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        PMDL *MdlChain,
        PIO_STATUS_BLOCK IoStatus)
{
  ULONG v5; // edi
  ULONG v7; // r15d
  char *SharedCacheMap; // r14
  LONGLONG QuadPart; // rbx
  LONGLONG v10; // rsi
  LONGLONG v11; // r13
  LONGLONG v12; // rcx
  unsigned int v13; // r15d
  int v14; // edi
  __int64 v15; // rbx
  __int64 v16; // r9
  char v17; // bl
  unsigned __int64 v18; // rbx
  _KEVENT *v19; // rcx
  PMDL v20; // rcx
  struct _MDL *Next; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned __int8 OldIrql; // bl
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v30; // eax
  bool v31; // zf
  ULONG v32; // [rsp+30h] [rbp-C8h] BYREF
  int v33; // [rsp+34h] [rbp-C4h]
  int v34; // [rsp+38h] [rbp-C0h]
  int v35; // [rsp+40h] [rbp-B8h]
  unsigned __int64 v36; // [rsp+48h] [rbp-B0h]
  struct _MDL *Mdl; // [rsp+50h] [rbp-A8h]
  unsigned __int64 *v38; // [rsp+58h] [rbp-A0h] BYREF
  LONGLONG v39; // [rsp+60h] [rbp-98h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-90h] BYREF
  LONGLONG v41; // [rsp+80h] [rbp-78h]
  unsigned __int64 VirtualAddress; // [rsp+88h] [rbp-70h]
  PMDL i; // [rsp+90h] [rbp-68h]
  struct _KTHREAD *CurrentThread; // [rsp+98h] [rbp-60h]
  struct _KTHREAD *v45; // [rsp+A0h] [rbp-58h]
  struct _KTHREAD *v46; // [rsp+A8h] [rbp-50h]
  ULONG v47; // [rsp+110h] [rbp+18h]

  v47 = Length;
  v5 = Length;
  Mdl = 0LL;
  v36 = 0LL;
  v34 = 0;
  v7 = 0;
  v35 = 0;
  v38 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  SharedCacheMap = (char *)FileObject->SectionObjectPointer->SharedCacheMap;
  if ( (FileObject->Flags & 0x10) == 0
    && CcForceWriteThrough((unsigned __int64)FileObject, Length, (__int64)SharedCacheMap, 0) )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  QuadPart = FileOffset->QuadPart;
  v39 = QuadPart;
  v10 = QuadPart;
  v11 = QuadPart;
  while ( v5 )
  {
    v32 = 0;
    v41 = 0LL;
    VirtualAddress = CcGetVirtualAddress((__int64)SharedCacheMap, QuadPart, &v38, &v32, 0, 0);
    v12 = v10;
    v13 = v32;
    if ( v32 > v5 )
    {
      v13 = v5;
      v32 = v5;
      v12 = v11;
    }
    v10 = v12 + v13;
    v41 = v10;
    v14 = 2;
    v33 = 2;
    if ( (QuadPart & 0xFFF) == 0 )
    {
      if ( v13 >= 0x1000 )
      {
        v14 = 3;
      }
      v33 = v14;
    }
    if ( (v10 & 0xFFF) == 0 )
    {
      v14 |= 4u;
      v33 = v14;
    }
    v36 = QuadPart & 0xFFFFFFFFFFFFF000uLL;
    ExAcquireFastMutex((PFAST_MUTEX)(SharedCacheMap + 288));
    v36 = *((_QWORD *)SharedCacheMap + 6) - v36;
    v15 = v36;
    ExReleaseFastMutex((PFAST_MUTEX)(SharedCacheMap + 288));
    if ( v15 <= 0 )
    {
      v14 |= 7u;
      goto LABEL_17;
    }
    if ( !HIDWORD(v36) && (unsigned int)v15 <= 0x1000 )
    {
      v14 |= 6u;
LABEL_17:
      v33 = v14;
    }
    CcMapAndRead(v13, v14, 1, VirtualAddress);
    Mdl = (struct _MDL *)IopAllocateMdl(VirtualAddress, v13, 0, v16, 0LL, 0);
    if ( !Mdl )
    {
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    CurrentThread = KeGetCurrentThread();
    v17 = BYTE5(CurrentThread[1].Queue) + 2;
    v34 = BYTE5(CurrentThread[1].Queue) + 2;
    v45 = CurrentThread;
    BYTE5(CurrentThread[1].Queue) = 1;
    MiProbeAndLockPages((__int64)Mdl, 0, 1);
    v46 = KeGetCurrentThread();
    BYTE5(v46[1].Queue) = v17 - 2;
    v34 = 0;
    ExAcquireFastMutex((PFAST_MUTEX)(SharedCacheMap + 288));
    if ( v10 > *((_QWORD *)SharedCacheMap + 6) )
    {
      *((_QWORD *)SharedCacheMap + 6) = v10;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(SharedCacheMap + 288));
    v18 = v38[1];
    if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)v38 + 4) )
    {
      v19 = *(_KEVENT **)(v18 + 192);
      if ( v19 )
      {
        KeSetEvent(v19, 0, 0);
      }
      _InterlockedAdd((volatile signed __int32 *)(v18 + 552), 0xFFFFFFFF);
    }
    v38 = 0LL;
    v20 = *MdlChain;
    if ( *MdlChain )
    {
      for ( i = *MdlChain; ; i = Next )
      {
        Next = v20->Next;
        if ( !v20->Next )
        {
          break;
        }
        v20 = v20->Next;
      }
      v20->Next = Mdl;
    }
    else
    {
      *MdlChain = Mdl;
    }
    Mdl = 0LL;
    QuadPart = v10;
    v39 = v10;
    v11 = v10;
    v7 = v32 + v35;
    v35 += v32;
    v5 = v47 - v32;
    v47 -= v32;
  }
  v22 = *((_QWORD *)SharedCacheMap + 67);
  IoStatus->Status = 0;
  IoStatus->Information = v7;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v22 + 768), &LockHandle);
  ++*((_DWORD *)SharedCacheMap + 1);
  ++*((_DWORD *)SharedCacheMap + 136);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v23, v24, v25);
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
      v30 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v31 = (v30 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v30;
      if ( v31 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
