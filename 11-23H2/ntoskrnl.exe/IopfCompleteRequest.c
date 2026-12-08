/*
 * XREFs of IopfCompleteRequest
 * Callers:
 *     IofCompleteRequest
 *     IopPerfCompleteRequest
 *     IovCompleteRequest
 * Callees:
 *     _guard_dispatch_icall
 *     EtwTraceEnqueueWork
 *     ExFreePoolWithTag
 *     Feature_3391592763__private_IsEnabledDeviceUsage
 *     HvlNotifyLongSpinWait
 *     IofCompleteRequest
 *     IoFreeIrp
 *     IoFreeMdl
 *     IopCompleteRequest
 *     IopDequeueIrpFromThread
 *     IopDoesCompletionNeedsApc
 *     IopDropIrp
 *     IopFreeCopyObjectsFromIrp
 *     IopFreeIrp
 *     IopIoRingCompleteIrp
 *     IopVerifyDeviceObjectOnStack
 *     IovFreeIrpPrivate
 *     KeAcquireQueuedSpinLock
 *     KeAreAllApcsDisabled
 *     KeBugCheckEx
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     KeIsAttachedProcess
 *     KeIsThreadRunning
 *     KeReleaseQueuedSpinLock
 *     KeSetEvent
 *     KeYieldProcessorEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiAcquireSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KiWakeOtherQueueWaiters
 *     KxAcquireSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     KxWaitForSpinLockAndAcquire
 *     MmUnlockPages
 *     ObfDereferenceObject
 *     PoDeviceAcquireIrp
 *     PoDeviceReleaseIrp
 */

LONG_PTR __fastcall IopfCompleteRequest(IRP *BugCheckParameter1, unsigned __int8 a2)
{
  unsigned __int8 CurrentIrql; // bl
  IRP *v3; // rsi
  CHAR StackCount; // cl
  unsigned __int8 v5; // r15
  char CurrentLocation; // r8
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  char v8; // r13
  int Flink; // r12d
  PIRP v10; // r14
  UCHAR *p_Control; // rdi
  PIRP v12; // rcx
  struct _LIST_ENTRY *Status; // rax
  char v14; // al
  char v15; // r15
  PIRP v16; // rcx
  PDEVICE_OBJECT DeviceObject; // r14
  struct _MDL *MdlAddress; // rcx
  IRP *MasterIrp; // rdi
  struct _MDL *Next; // rbx
  unsigned __int64 Information; // rax
  unsigned __int64 v22; // rcx
  __int64 v23; // rax
  PFILE_OBJECT OriginalFileObject; // rcx
  PVPB Vpb; // rdi
  __int64 v26; // rdi
  PVPB v27; // rdi
  _QWORD *FileObjectExtension; // rax
  __int64 *v29; // rsi
  __int64 v30; // rsi
  char v31; // al
  __int64 i; // rax
  int v33; // eax
  PCHAR v34; // rcx
  char (__fastcall *v35)(__int64 *, ULONG_PTR, int); // rdi
  __int64 v36; // rsi
  int v37; // r13d
  ULONG v38; // esi
  int v39; // esi
  PIRP v40; // r15
  PETHREAD Thread; // r14
  _DWORD *SchedulerAssist; // r8
  __int64 v43; // rdi
  __int64 v44; // rax
  ULONG Flags; // eax
  __int64 p_Thread; // rdi
  struct _LIST_ENTRY *v47; // rdx
  LIST_ENTRY *p_ThreadListEntry; // rax
  struct _LIST_ENTRY *Blink; // rcx
  unsigned __int8 v50; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v52; // r8
  int v53; // eax
  __int64 v54; // rdx
  __int64 v55; // r8
  PMDL v56; // rdi
  ULONG v57; // eax
  ULONG_PTR v58; // rax
  ULONG_PTR v59; // rcx
  struct _KTHREAD *v60; // r15
  bool v61; // zf
  volatile signed __int32 *v62; // rsi
  unsigned __int8 v63; // r14
  _DWORD *v64; // r9
  __int64 v65; // rdi
  __int64 *v66; // rax
  __int64 v67; // r13
  unsigned __int8 v68; // r8
  __int64 v69; // rdi
  _DWORD *v70; // r11
  __int64 v71; // rdx
  _QWORD *v72; // rdx
  char v73; // di
  unsigned int v74; // r10d
  struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *p_ListEntry; // r15
  __int64 v76; // rcx
  _DWORD *v77; // r9
  struct _KPRCB *v78; // r12
  __int64 CurrentThread; // rsi
  char IsThreadRunning; // al
  int v81; // edi
  _QWORD *v82; // r8
  _QWORD *v83; // r12
  _QWORD *v84; // r15
  _QWORD *v85; // rax
  char v86; // si
  __int64 v87; // rdi
  char v88; // al
  int v89; // ecx
  __int64 v90; // rdx
  __int64 v91; // rax
  __int64 v92; // rsi
  __int64 v93; // rdx
  _QWORD *v94; // rcx
  char v95; // al
  __int64 v96; // rcx
  struct _KPRCB *v97; // rdx
  int v98; // edx
  struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 **v99; // rcx
  __int64 v100; // rax
  unsigned __int8 Lock; // cl
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 v103; // al
  struct _KPRCB *v104; // r9
  _DWORD *v105; // r8
  int v106; // eax
  ULONG_PTR v107; // rdx
  IRP *v108; // rcx
  unsigned __int8 v109; // cl
  struct _KPRCB *v110; // r10
  _DWORD *v111; // r9
  int v112; // eax
  unsigned __int8 v113; // bl
  unsigned __int8 v114; // al
  struct _KPRCB *v115; // r9
  _DWORD *v116; // r8
  int v117; // eax
  PIRP v118; // rax
  CCHAR ApcEnvironment; // cl
  __int64 v120; // r8
  ULONG_PTR v121; // rdx
  KIRQL v122; // di
  __int64 v123; // rdx
  struct _KTHREAD *v124; // r10
  __int64 *v125; // r8
  __int64 **v126; // rax
  LONG_PTR result; // rax
  signed __int32 v128[6]; // [rsp+8h] [rbp-99h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-59h] BYREF
  _KLOCK_QUEUE_HANDLE v130; // [rsp+50h] [rbp-51h] BYREF
  CHAR *AuxiliaryBuffer; // [rsp+68h] [rbp-39h] BYREF
  struct _KPRCB *v132; // [rsp+70h] [rbp-31h]
  __int64 v133; // [rsp+78h] [rbp-29h] BYREF
  PVOID Object; // [rsp+80h] [rbp-21h]
  __int64 v135; // [rsp+90h] [rbp-11h]
  __int64 v136; // [rsp+98h] [rbp-9h] BYREF
  __int64 v137; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v138; // [rsp+A8h] [rbp+7h] BYREF
  __int64 retaddr; // [rsp+100h] [rbp+5Fh]
  PIRP Irp; // [rsp+108h] [rbp+67h] BYREF
  int v141; // [rsp+110h] [rbp+6Fh] BYREF
  unsigned int v142; // [rsp+118h] [rbp+77h]
  int v143; // [rsp+120h] [rbp+7Fh] BYREF

  LOBYTE(v141) = a2;
  Irp = BugCheckParameter1;
  CurrentIrql = 0;
  v3 = BugCheckParameter1;
  StackCount = BugCheckParameter1->StackCount;
  v5 = a2;
  BugCheckParameter2 = 0LL;
  AuxiliaryBuffer = 0LL;
  CurrentLocation = v3->CurrentLocation;
  Object = 0LL;
  if ( CurrentLocation > (char)(StackCount + 1) || v3->Type != 6 )
  {
    KeBugCheckEx(0x44u, (ULONG_PTR)v3, 0x1348uLL, 0LL, 0LL);
  }
  CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
  if ( CurrentLocation <= StackCount && CurrentStackLocation->MajorFunction == 22 )
  {
    v8 = 1;
    PoDeviceReleaseIrp(v3, CurrentStackLocation->MinorFunction, (__int64)CurrentStackLocation->DeviceObject);
    v3 = Irp;
  }
  else
  {
    v8 = 0;
  }
  if ( (v3[1].Size & 0x200) != 0 )
  {
    Flink = (int)v3[1].ThreadListEntry.Flink;
  }
  else
  {
    Flink = 0;
  }
  ++v3->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  v10 = Irp;
  if ( Irp->CurrentLocation <= (char)(Irp->StackCount + 1) )
  {
    p_Control = &CurrentStackLocation->Control;
    while ( 1 )
    {
      v10->PendingReturned = *p_Control & 1;
      v12 = Irp;
      Status = (struct _LIST_ENTRY *)Irp->IoStatus.Status;
      if ( (int)Status < 0 && (_DWORD)Status != Flink )
      {
        *p_Control |= 2u;
        Flink = (int)Status;
        HIBYTE(v3[1].Size) |= 2u;
        v3[1].ThreadListEntry.Flink = Status;
        v12 = Irp;
      }
      v14 = *p_Control;
      if ( v12->IoStatus.Status < 0 )
      {
        if ( v14 < 0 )
        {
          goto LABEL_17;
        }
      }
      else if ( (v14 & 0x40) != 0 )
      {
        goto LABEL_17;
      }
      if ( v12->Cancel )
      {
        v14 = *p_Control;
        if ( (*p_Control & 0x20) != 0 )
        {
LABEL_17:
          v15 = *(p_Control - 2);
          *p_Control = v14 & 2;
          *((_WORD *)p_Control - 1) = 0;
          *(_QWORD *)(p_Control + 5) = 0LL;
          *(_QWORD *)(p_Control + 13) = 0LL;
          *(_QWORD *)(p_Control + 21) = 0LL;
          *(_QWORD *)(p_Control + 45) = 0LL;
          v16 = Irp;
          if ( Irp->CurrentLocation == Irp->StackCount + 1 )
          {
            DeviceObject = 0LL;
          }
          else
          {
            DeviceObject = Irp->Tail.Overlay.CurrentStackLocation->DeviceObject;
          }
          if ( v8 )
          {
            PoDeviceAcquireIrp(Irp, v15, (__int64)DeviceObject);
            v16 = Irp;
          }
          if ( (*(unsigned int (__fastcall **)(PDEVICE_OBJECT, PIRP, _QWORD))(p_Control + 53))(
                 DeviceObject,
                 v16,
                 *(_QWORD *)(p_Control + 61)) == -1073741802 )
          {
            goto LABEL_306;
          }
          if ( v8 )
          {
            PoDeviceReleaseIrp(Irp, v15, (__int64)DeviceObject);
          }
          goto LABEL_32;
        }
      }
      if ( v12->PendingReturned && v12->CurrentLocation <= v12->StackCount )
      {
        v12->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      }
      *p_Control &= 2u;
      *((_WORD *)p_Control - 1) = 0;
      *(_QWORD *)(p_Control + 5) = 0LL;
      *(_QWORD *)(p_Control + 13) = 0LL;
      *(_QWORD *)(p_Control + 21) = 0LL;
      *(_QWORD *)(p_Control + 45) = 0LL;
LABEL_32:
      p_Control += 72;
      ++Irp->CurrentLocation;
      ++Irp->Tail.Overlay.CurrentStackLocation;
      v10 = Irp;
      if ( Irp->CurrentLocation > (char)(Irp->StackCount + 1) )
      {
        v5 = v141;
        break;
      }
    }
  }
  if ( (v10->Flags & 8) != 0 )
  {
    MdlAddress = v10->MdlAddress;
    MasterIrp = v10->AssociatedIrp.MasterIrp;
    if ( MdlAddress )
    {
      do
      {
        Next = MdlAddress->Next;
        IoFreeMdl(MdlAddress);
        MdlAddress = Next;
      }
      while ( Next );
    }
    IoFreeIrp(v10);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&MasterIrp->AssociatedIrp, 0xFFFFFFFF) == 1 )
    {
      IofCompleteRequest(MasterIrp, v5);
    }
    goto LABEL_306;
  }
  if ( v10->IoStatus.Status == STATUS_REPARSE )
  {
    Information = v10->IoStatus.Information;
    if ( Information > 2 )
    {
      v22 = Information - 2684354563u;
      if ( Information - 2684354563u <= 0x16 && (v23 = 4194817LL, _bittest64(&v23, v22)) )
      {
        AuxiliaryBuffer = v10->Tail.Overlay.AuxiliaryBuffer;
        v10->Tail.Overlay.AuxiliaryBuffer = 0LL;
      }
      else
      {
        v10->IoStatus.Status = STATUS_IO_REPARSE_TAG_NOT_HANDLED;
      }
      v10 = Irp;
    }
  }
  if ( !v5 )
  {
    OriginalFileObject = v10->Tail.Overlay.OriginalFileObject;
    if ( OriginalFileObject )
    {
      if ( (v10->Flags & 0x400) == 0 )
      {
        Vpb = OriginalFileObject->Vpb;
        if ( (!Vpb || (v26 = (__int64)Vpb->DeviceObject) == 0)
          && ((OriginalFileObject->Flags & 0x800) != 0
           || (v27 = OriginalFileObject->DeviceObject->Vpb) == 0LL
           || (v26 = (__int64)v27->DeviceObject) == 0) )
        {
          v26 = (__int64)OriginalFileObject->DeviceObject;
        }
        if ( *(_QWORD *)(v26 + 24) )
        {
          FileObjectExtension = OriginalFileObject->FileObjectExtension;
          if ( FileObjectExtension )
          {
            if ( FileObjectExtension != IopRevocationExtension )
            {
              v29 = (__int64 *)FileObjectExtension[2];
              if ( v29 )
              {
                v30 = *v29;
                if ( v30 )
                {
                  v31 = IopVerifyDeviceObjectOnStack(v26, v30, 0);
                  v10 = Irp;
                  if ( v31 )
                  {
LABEL_64:
                    v33 = *(_DWORD *)(v30 + 72);
                    if ( v33 == 8 || v33 == 20 )
                    {
                      v5 = 1;
                      LOBYTE(v141) = 1;
                    }
                    else
                    {
                      v5 = v141;
                    }
                    goto LABEL_68;
                  }
                }
              }
            }
          }
          for ( i = *(_QWORD *)(v26 + 24); i; i = *(_QWORD *)(i + 24) )
          {
            v26 = i;
          }
        }
        v30 = v26;
        goto LABEL_64;
      }
    }
  }
LABEL_68:
  v34 = v10->Tail.Overlay.AuxiliaryBuffer;
  if ( v34 )
  {
    ExFreePoolWithTag(v34, 0);
    Irp->Tail.Overlay.AuxiliaryBuffer = 0LL;
    v10 = Irp;
  }
  v35 = 0LL;
  v36 = *((_QWORD *)&v10->Tail.CompletionKey + 10);
  if ( (v10->AllocationFlags & 0x80u) != 0 )
  {
    v10->AllocationFlags &= ~0x80u;
    *((_QWORD *)&v10->Tail.CompletionKey + 10) = 0LL;
    goto LABEL_72;
  }
  if ( !v36 )
  {
    goto LABEL_73;
  }
  if ( (v10->AllocationFlags & 0x80u) == 0 && (*(_BYTE *)(v36 + 2) & 0x20) != 0 )
  {
    *(_QWORD *)(v36 + 40) = 0LL;
  }
  v44 = *((_QWORD *)&v10->Tail.CompletionKey + 10);
  if ( (v10->AllocationFlags & 0x80u) == 0 && v44 && _bittest16((const signed __int16 *)(v44 + 2), 9u) )
  {
    Flags = v10->Flags;
    if ( (Flags & 0x200) != 0 )
    {
      IopFreeCopyObjectsFromIrp(v10);
      v10->PendingReturned = 1;
    }
    else if ( (Flags & 0x100) != 0 )
    {
      v35 = IopCopyCompleteReadIrp;
    }
  }
  *(_WORD *)(v36 + 2) = 0;
  if ( (v10->AllocationFlags & 0x40) != 0 )
  {
    ExFreePoolWithTag((PVOID)v36, 'XprI');
    v10->AllocationFlags &= ~0x40u;
    *((_QWORD *)&v10->Tail.CompletionKey + 10) = 0LL;
  }
  if ( !v35 )
  {
LABEL_72:
    v10 = Irp;
LABEL_73:
    v37 = v5;
    goto LABEL_74;
  }
  v37 = v5;
  if ( v35((__int64 *)&Irp, (ULONG_PTR)Irp->Tail.Overlay.OriginalFileObject, v5) )
  {
    goto LABEL_306;
  }
  v10 = Irp;
LABEL_74:
  v38 = v10->Flags;
  if ( (v38 & 0x402) != 0 )
  {
    if ( (v38 & 0x440) == 0 )
    {
      IopDequeueIrpFromThread(v10);
      KeInitializeApc(
        (__int64)&Irp->Tail,
        Irp->Tail.Overlay.Thread,
        Irp->ApcEnvironment,
        (__int64)IopCompletePageWrite,
        0LL,
        0LL,
        0,
        0LL);
      KeInsertQueueApc((__int64)&Irp->Tail, 0LL, 0LL, v37);
      goto LABEL_306;
    }
    *(_OWORD *)&v10->UserIosb->Status = *(_OWORD *)&v10->IoStatus.Status;
    v39 = v38 & 0x42;
    if ( !v39 )
    {
      goto LABEL_118;
    }
    v40 = Irp;
    Thread = Irp->Tail.Overlay.Thread;
    if ( Thread )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 2 )
        {
          LODWORD(v43) = 4;
        }
        else
        {
          v43 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v43;
      }
      p_Thread = (__int64)&Thread[1].WaitBlock[0].Thread;
      KxAcquireSpinLock((PKSPIN_LOCK)&Thread[1].WaitBlock[0].Thread);
    }
    else
    {
      p_Thread = 1496LL;
    }
    v47 = v40->ThreadListEntry.Flink;
    p_ThreadListEntry = &v40->ThreadListEntry;
    Blink = v40->ThreadListEntry.Blink;
    if ( v47->Blink == &v40->ThreadListEntry && Blink->Flink == p_ThreadListEntry )
    {
      Blink->Flink = v47;
      v47->Blink = Blink;
      v40->ThreadListEntry.Blink = &v40->ThreadListEntry;
      p_ThreadListEntry->Flink = p_ThreadListEntry;
      if ( Thread )
      {
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
        {
          KiReleaseSpinLockInstrumented((volatile signed __int64 *)p_Thread, retaddr);
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)p_Thread, 0LL);
        }
        if ( (_DWORD)KiIrqlFlags )
        {
          v50 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v50 <= 0xFu && CurrentIrql <= 0xFu && v50 >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v52 = CurrentPrcb->SchedulerAssist;
            v53 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
            v61 = (v53 & v52[5]) == 0;
            v52[5] &= v53;
            if ( v61 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(CurrentIrql);
        KeSetEvent(Irp->UserEvent, (unsigned __int8)v141, 0);
LABEL_119:
        if ( IopDispatchFreeIrp )
        {
          IovFreeIrpPrivate((ULONG_PTR)Irp);
        }
        else
        {
          IopFreeIrp((ULONG_PTR)Irp, v54, v55);
        }
        goto LABEL_306;
      }
      v5 = v141;
LABEL_118:
      KeSetEvent(Irp->UserEvent, v5, 0);
      if ( !v39 )
      {
        goto LABEL_306;
      }
      goto LABEL_119;
    }
LABEL_310:
    __fastfail(3u);
  }
  v56 = v10->MdlAddress;
  if ( v56 )
  {
    do
    {
      if ( (v56->MdlFlags & 2) != 0 )
      {
        MmUnlockPages(v56);
      }
      v56 = v56->Next;
    }
    while ( v56 );
    v10 = Irp;
  }
  if ( (v10->Flags & 0x2000) != 0 )
  {
    if ( (unsigned int)Feature_3391592763__private_IsEnabledDeviceUsage() )
    {
      v10 = Irp;
      Object = Irp->Tail.Overlay.Thread;
    }
    else
    {
      ObfDereferenceObject(Irp->Tail.Overlay.Thread);
      v10 = Irp;
    }
  }
  v57 = v10->Flags;
  if ( (v57 & 0x800) != 0 && !v10->PendingReturned )
  {
    if ( v10->IoStatus.Status == STATUS_REPARSE )
    {
      v58 = v10->IoStatus.Information;
      if ( v58 == 2684354563 || v58 == 2684354572 || v58 == 2684354585 )
      {
        v10->Tail.Overlay.AuxiliaryBuffer = AuxiliaryBuffer;
      }
    }
    goto LABEL_306;
  }
  v59 = (ULONG_PTR)v10->Tail.Overlay.OriginalFileObject;
  v60 = v10->Tail.Overlay.Thread;
  BugCheckParameter2 = v59;
  if ( (v57 & 0x200000) != 0 )
  {
    if ( (v57 & 0x2000) != 0 )
    {
      v61 = !IopDoesCompletionNeedsApc(v10);
      goto LABEL_146;
    }
    if ( !v10->Cancel )
    {
      if ( !KeAreAllApcsDisabled() && !KeIsAttachedProcess() )
      {
        v10 = Irp;
        v61 = v60 == KeGetCurrentThread();
LABEL_146:
        if ( v61 )
        {
          IopIoRingCompleteIrp(v10, BugCheckParameter2, v37);
          goto LABEL_306;
        }
        goto LABEL_149;
      }
      v10 = Irp;
    }
LABEL_149:
    if ( v60 )
    {
      v62 = (volatile signed __int32 *)&v60[1].WaitBlockFill11[24];
      v63 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v63 <= 0xFu )
      {
        v64 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v63 == 2 )
        {
          LODWORD(v65) = 4;
        }
        else
        {
          v65 = (-1LL << (v63 + 1)) & 4;
        }
        v64[5] |= v65;
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
      {
        KiAcquireSpinLockInstrumented((volatile signed __int32 *)&v60[1].WaitBlockFill11[24]);
      }
      else if ( _interlockedbittestandset64(v62, 0LL) )
      {
        KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&v60[1].WaitBlockFill11[24]);
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
      {
        KiReleaseSpinLockInstrumented((volatile signed __int64 *)&v60[1].WaitBlock[0].Thread, retaddr);
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)v62, 0LL);
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        v109 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v109 <= 0xFu && v63 <= 0xFu && v109 >= 2u )
        {
          v110 = KeGetCurrentPrcb();
          v111 = v110->SchedulerAssist;
          v112 = ~(unsigned __int16)(-1LL << (v63 + 1));
          v61 = (v112 & v111[5]) == 0;
          v111[5] &= v112;
          if ( v61 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v110);
          }
        }
      }
      __writecr8(v63);
      v10 = Irp;
    }
    if ( !v10->Cancel )
    {
      if ( v60 != KeGetCurrentThread() || KeAreAllApcsDisabled() || KeIsAttachedProcess() )
      {
        v118 = Irp;
        ApcEnvironment = Irp->ApcEnvironment;
        Irp->Tail.Apc.Type = 18;
        v118->Tail.Apc.Size = 88;
        if ( ApcEnvironment == 2 )
        {
          ApcEnvironment = v60->ApcStateIndex;
        }
        v118->Tail.Apc.ApcStateIndex = ApcEnvironment;
        v120 = (__int64)AuxiliaryBuffer;
        v118->Tail.Overlay.Thread = (PETHREAD)IopCompleteRequest;
        v118->Tail.Overlay.AuxiliaryBuffer = (PCHAR)IopAbortRequest;
        v121 = BugCheckParameter2;
        v118->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink = (struct _LIST_ENTRY *)v60;
        v118->Tail.Overlay.ListEntry.Flink = 0LL;
        *(_WORD *)((char *)&v118->Tail.CompletionKey + 81) = 0;
        v118->Tail.Overlay.ListEntry.Blink = 0LL;
        v118->Tail.Apc.SpareByte0 = 0;
        KeInsertQueueApc((__int64)&Irp->Tail, v121, v120, v37);
      }
      else
      {
        v138 = 0LL;
        v137 = 1LL;
        v113 = KeGetCurrentIrql();
        __writecr8(1uLL);
        IopCompleteRequest((char **)&Irp->Tail, (__int64)&v138, &v137, &BugCheckParameter2, &AuxiliaryBuffer);
        if ( (_DWORD)KiIrqlFlags )
        {
          v114 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v114 <= 0xFu && v113 <= 0xFu && v114 >= 2u )
          {
            v115 = KeGetCurrentPrcb();
            v116 = v115->SchedulerAssist;
            v117 = ~(unsigned __int16)(-1LL << (v113 + 1));
            v61 = (v117 & v116[5]) == 0;
            v116[5] &= v117;
            if ( v61 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v115);
            }
          }
        }
        __writecr8(v113);
      }
      goto LABEL_306;
    }
    v122 = KeAcquireQueuedSpinLock(0xBuLL);
    v123 = IopDeadIrps;
    v124 = Irp->Tail.Overlay.Thread;
    if ( (__int64 *)IopDeadIrps == &IopDeadIrps )
    {
LABEL_299:
      if ( v124 )
      {
        KeInitializeApc(
          (__int64)&Irp->Tail,
          v124,
          Irp->ApcEnvironment,
          (__int64)IopCompleteRequest,
          (__int64)IopAbortRequest,
          0LL,
          0,
          0LL);
        KeInsertQueueApc((__int64)&Irp->Tail, BugCheckParameter2, (__int64)AuxiliaryBuffer, v37);
        KeReleaseQueuedSpinLock(0xBuLL, v122);
        goto LABEL_306;
      }
    }
    else
    {
      while ( 1 )
      {
        v125 = *(__int64 **)v123;
        if ( (PIRP)(v123 - 32) == Irp )
        {
          break;
        }
        v123 = *(_QWORD *)v123;
        if ( v125 == &IopDeadIrps )
        {
          goto LABEL_299;
        }
      }
      v126 = *(__int64 ***)(v123 + 8);
      if ( v125[1] != v123 || *v126 != (__int64 *)v123 )
      {
        goto LABEL_310;
      }
      *v126 = v125;
      v125[1] = (__int64)v126;
      *(_QWORD *)(v123 + 8) = v123;
      *(_QWORD *)v123 = v123;
      ObfDereferenceObject(v124);
    }
    KeReleaseQueuedSpinLock(0xBuLL, v122);
    v107 = BugCheckParameter2;
    v108 = Irp;
LABEL_305:
    IopDropIrp(v108, v107);
    goto LABEL_306;
  }
  if ( (v57 & 0x2000) == 0 )
  {
    goto LABEL_149;
  }
  v136 = 0LL;
  v133 = 0LL;
  if ( !v10->PendingReturned
    && ((v10->IoStatus.Status & 0xC0000000) == 0xC0000000
     || (*(_DWORD *)(v59 + 80) & 0x2000000) != 0 && v10->IoStatus.Status >= 0) )
  {
    goto LABEL_149;
  }
  v66 = *(__int64 **)(BugCheckParameter2 + 176);
  if ( !v66 )
  {
    if ( !IopDoesCompletionNeedsApc(v10) )
    {
      IopCompleteRequest(
        (char **)&v10->Tail,
        (__int64)&v136,
        &v133,
        (ULONG_PTR *)&v10->Tail.Overlay.OriginalFileObject,
        &v133);
      goto LABEL_306;
    }
    goto LABEL_149;
  }
  memset(&v130, 0, sizeof(v130));
  v67 = *v66;
  v10->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = (struct _LIST_ENTRY *)v66[1];
  v10->Tail.Overlay.PacketType = 0;
  v130.LockQueue.Next = 0LL;
  v130.LockQueue.Lock = (unsigned __int64 *volatile)(v67 + 64);
  v68 = KeGetCurrentIrql();
  __writecr8(2uLL);
  LODWORD(v69) = 4;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v68 <= 0xFu )
  {
    v70 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v68 == 2 )
    {
      LODWORD(v71) = 4;
    }
    else
    {
      v71 = (-1LL << (v68 + 1)) & 4;
    }
    v70[5] |= v71;
  }
  v130.OldIrql = v68;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v130, (volatile __int64 *)(v67 + 64));
  }
  else
  {
    v72 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(v67 + 64), (__int64)&v130);
    if ( v72 )
    {
      KxWaitForLockOwnerShip(&v130, v72);
    }
  }
  v10->Flags |= 0x10000u;
  if ( *(_BYTE *)(v67 + 72) )
  {
    v73 = 1;
    goto LABEL_245;
  }
  v74 = (char)v141;
  p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&v10->Tail.Overlay.ListEntry;
  v142 = (char)v141;
  v76 = KeGetCurrentIrql();
  v135 = v76;
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)v76 <= 0xFu )
  {
    v77 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( (_BYTE)v76 != 2 )
    {
      v69 = (-1LL << ((unsigned __int8)v76 + 1)) & 4;
    }
    v77[5] |= v69;
  }
  v78 = KeGetCurrentPrcb();
  v132 = v78;
  CurrentThread = (__int64)v78->CurrentThread;
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    IsThreadRunning = KeIsThreadRunning(v78->CurrentThread);
    EtwTraceEnqueueWork(CurrentThread, (__int64)&v10->Tail.Overlay.ListEntry, IsThreadRunning);
    v74 = (char)v141;
  }
  if ( v74 )
  {
    if ( (*(_BYTE *)(v67 + 1) & 2) != 0 )
    {
      v74 = 0;
    }
    v142 = v74;
  }
  v81 = 0;
  if ( _interlockedbittestandset((volatile signed __int32 *)v67, 7u) )
  {
    do
    {
      if ( (++v81 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait();
      }
      else
      {
        _mm_pause();
      }
    }
    while ( (*(_DWORD *)v67 & 0x80u) != 0 || _interlockedbittestandset((volatile signed __int32 *)v67, 7u) );
  }
  v82 = (_QWORD *)(v67 + 8);
  if ( (_QWORD *)*v82 != v82
    && *(_DWORD *)(v67 + 40) < *(_DWORD *)(v67 + 44)
    && (*(_QWORD *)(CurrentThread + 232) != v67 || *(_BYTE *)(CurrentThread + 643) != 15) )
  {
    v83 = (_QWORD *)*v82;
    while ( 1 )
    {
      v84 = v83;
      v83 = (_QWORD *)*v83;
      if ( *((_BYTE *)v84 + 16) != 3 )
      {
LABEL_239:
        v78 = v132;
        p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&v10->Tail.Overlay.ListEntry;
        break;
      }
      v85 = (_QWORD *)v84[1];
      if ( (_QWORD *)v83[1] != v84 || (_QWORD *)*v85 != v84 )
      {
        goto LABEL_310;
      }
      *v85 = v83;
      v86 = 0;
      v83[1] = v85;
      v87 = v84[3];
      v141 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v87 + 64), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v141);
        }
        while ( *(_QWORD *)(v87 + 64) );
      }
      if ( *(_BYTE *)(v87 + 388) == 5 )
      {
        v88 = *(_BYTE *)(v87 + 112);
        v89 = v88 & 7;
        if ( v89 == 1 || v89 == 4 )
        {
          v90 = *(_QWORD *)(v87 + 232);
          if ( v90 )
          {
            if ( (*(_BYTE *)v90 & 0x7F) == 0x15 )
            {
              v91 = (unsigned __int8)*(_DWORD *)(v87 + 540);
              *(_DWORD *)(v87 + 540) = v91;
              _InterlockedIncrement((volatile signed __int32 *)(v90 + 4 * v91 + 536));
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v90 + 40));
            }
          }
          v92 = *(_QWORD *)(v87 + 712);
          if ( v92 )
          {
            v143 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v92 + 32464), 0LL) )
            {
              do
              {
                KeYieldProcessorEx(&v143);
              }
              while ( *(_QWORD *)(v92 + 32464) );
            }
            if ( *(_QWORD *)(v87 + 712) )
            {
              v93 = *(_QWORD *)(v87 + 216);
              v94 = *(_QWORD **)(v87 + 224);
              if ( *(_QWORD *)(v93 + 8) != v87 + 216 || *v94 != v87 + 216 )
              {
                goto LABEL_310;
              }
              *v94 = v93;
              *(_QWORD *)(v93 + 8) = v94;
              *(_QWORD *)(v87 + 712) = 0LL;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v92 + 32464), 0LL);
          }
          v95 = *(_BYTE *)(v87 + 388);
          if ( v95 == 1 )
          {
            *(_DWORD *)(v87 + 116) |= 2u;
          }
          else if ( v95 == 5 )
          {
            v96 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v87 + 436);
            if ( *(_BYTE *)(v87 + 391) )
            {
              *(_QWORD *)(v87 + 1000) += v96;
            }
            else
            {
              *(_QWORD *)(v87 + 992) += v96;
            }
          }
          v97 = v132;
          *(_BYTE *)(v87 + 388) = 7;
          *(_QWORD *)(v87 + 216) = v97->DeferredReadyListHead.Next;
          v97->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v87 + 216);
          *(_QWORD *)(v87 + 200) = &v10->Tail.Overlay.ListEntry;
          *(_QWORD *)(v87 + 976) = 0LL;
          goto LABEL_236;
        }
        if ( (*(_BYTE *)(v87 + 112) & 7) == 0 )
        {
          *(_BYTE *)(v87 + 112) = v88 & 0xF8 | 2;
          *(_QWORD *)(v87 + 200) = &v10->Tail.Overlay.ListEntry;
          *(_QWORD *)(v87 + 976) = 0LL;
          *((_BYTE *)v84 + 17) = 0;
LABEL_236:
          v86 = 1;
          goto LABEL_237;
        }
        if ( v89 == 5 )
        {
          *(_BYTE *)(v87 + 112) = v88 & 0xF8 | 6;
        }
        else if ( v89 == 3 )
        {
          *((_BYTE *)v84 + 17) = 2;
        }
      }
LABEL_237:
      *(_QWORD *)(v87 + 64) = 0LL;
      ++*((_BYTE *)v84 + 17);
      if ( v86 )
      {
        v78 = v132;
        v10->Tail.Overlay.ListEntry.Flink = 0LL;
        goto LABEL_244;
      }
      v82 = (_QWORD *)(v67 + 8);
      if ( v83 == (_QWORD *)(v67 + 8) )
      {
        goto LABEL_239;
      }
    }
  }
  v98 = *(_DWORD *)(v67 + 4);
  *(_DWORD *)(v67 + 4) = v98 + 1;
  v99 = *(struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 ***)(v67 + 32);
  if ( *v99 != (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)(v67 + 24) )
  {
    goto LABEL_310;
  }
  p_ListEntry->ListEntry.Flink = (struct _LIST_ENTRY *)(v67 + 24);
  p_ListEntry->ListEntry.Blink = (struct _LIST_ENTRY *)v99;
  *v99 = p_ListEntry;
  *(_QWORD *)(v67 + 32) = p_ListEntry;
  if ( !v98 && (_QWORD *)*v82 != v82 )
  {
    KiWakeOtherQueueWaiters((__int64)v78, v67);
  }
LABEL_244:
  _InterlockedAnd((volatile signed __int32 *)v67, 0xFFFFFF7F);
  KiExitDispatcher(v78, 0, (_PROCESSOR_NUMBER)1, v142, v135);
  v73 = 0;
LABEL_245:
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    KiReleaseQueuedSpinLockInstrumented(&v130, retaddr);
  }
  else
  {
    _m_prefetchw(&v130);
    v100 = (__int64)v130.LockQueue.Next;
    if ( !v130.LockQueue.Next )
    {
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)v130.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&v130) == &v130 )
      {
        goto LABEL_253;
      }
      v100 = KxWaitForLockChainValid(&v130);
    }
    v130.LockQueue.Next = 0LL;
    Lock = (unsigned __int8)v130.LockQueue.Lock;
    if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v100 + 8), (__int64)v130.LockQueue.Lock)) & 4) != 0 )
    {
      _InterlockedOr(v128, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v100 + 8) >> 5) & 0x7F], 0LL));
    }
  }
LABEL_253:
  OldIrql = v130.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v103 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v103 <= 0xFu && v130.OldIrql <= 0xFu && v103 >= 2u )
    {
      v104 = KeGetCurrentPrcb();
      v105 = v104->SchedulerAssist;
      v106 = ~(unsigned __int16)(-1LL << (v130.OldIrql + 1));
      v61 = (v106 & v105[5]) == 0;
      v105[5] &= v106;
      if ( v61 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v104);
      }
    }
  }
  __writecr8(OldIrql);
  if ( v73 )
  {
    v107 = (ULONG_PTR)v10->Tail.Overlay.OriginalFileObject;
    v108 = v10;
    goto LABEL_305;
  }
LABEL_306:
  result = Feature_3391592763__private_IsEnabledDeviceUsage();
  if ( (_DWORD)result )
  {
    result = (LONG_PTR)Object;
    if ( Object )
    {
      return ObfDereferenceObject(Object);
    }
  }
  return result;
}
