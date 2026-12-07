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
  PIRP v3; // rsi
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
  __int64 (__fastcall *v35)(); // rdi
  __int64 v36; // rsi
  unsigned int v37; // r13d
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
  volatile __int64 *v68; // r9
  __int64 v69; // r8
  __int64 v70; // rdi
  _DWORD *v71; // r11
  __int64 v72; // rdx
  _QWORD *v73; // rdx
  char v74; // di
  int v75; // r10d
  struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *p_ListEntry; // r15
  __int64 v77; // rcx
  _DWORD *v78; // r9
  struct _KPRCB *v79; // r12
  __int64 CurrentThread; // rsi
  char IsThreadRunning; // al
  unsigned int v82; // edi
  _QWORD *v83; // r8
  _QWORD *v84; // r12
  _QWORD *v85; // r15
  _QWORD *v86; // rax
  char v87; // si
  __int64 v88; // rdi
  char v89; // al
  int v90; // ecx
  __int64 v91; // rdx
  __int64 v92; // rax
  __int64 v93; // rsi
  __int64 v94; // rdx
  _QWORD *v95; // rcx
  char v96; // al
  __int64 v97; // rcx
  struct _KPRCB *v98; // rdx
  int v99; // edx
  struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 **v100; // rcx
  __int64 v101; // rax
  unsigned __int8 v102; // cl
  unsigned __int64 v103; // rbx
  unsigned __int8 v104; // al
  struct _KPRCB *v105; // r9
  _DWORD *v106; // r8
  int v107; // eax
  ULONG_PTR v108; // rdx
  IRP *v109; // rcx
  unsigned __int8 v110; // cl
  struct _KPRCB *v111; // r10
  _DWORD *v112; // r9
  int v113; // eax
  unsigned __int8 v114; // bl
  unsigned __int8 v115; // al
  struct _KPRCB *v116; // r9
  _DWORD *v117; // r8
  int v118; // eax
  PIRP v119; // rax
  CCHAR ApcEnvironment; // cl
  CHAR *v121; // r8
  ULONG_PTR v122; // rdx
  KIRQL v123; // di
  __int64 v124; // rdx
  PETHREAD v125; // r10
  __int64 *v126; // r8
  __int64 **v127; // rax
  LONG_PTR result; // rax
  signed __int32 v129[6]; // [rsp+8h] [rbp-99h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-59h] BYREF
  __int128 v131; // [rsp+50h] [rbp-51h] BYREF
  __int64 v132; // [rsp+60h] [rbp-41h]
  CHAR *AuxiliaryBuffer; // [rsp+68h] [rbp-39h] BYREF
  struct _KPRCB *v134; // [rsp+70h] [rbp-31h]
  __int64 v135; // [rsp+78h] [rbp-29h] BYREF
  PVOID Object; // [rsp+80h] [rbp-21h]
  __int64 v137; // [rsp+90h] [rbp-11h]
  __int64 v138; // [rsp+98h] [rbp-9h] BYREF
  __int64 v139; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v140; // [rsp+A8h] [rbp+7h] BYREF
  __int64 retaddr; // [rsp+100h] [rbp+5Fh]
  PIRP Irp; // [rsp+108h] [rbp+67h] BYREF
  int v143; // [rsp+110h] [rbp+6Fh] BYREF
  int v144; // [rsp+118h] [rbp+77h]
  int v145; // [rsp+120h] [rbp+7Fh] BYREF

  LOBYTE(v143) = a2;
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
    PoDeviceReleaseIrp((__int64)v3, CurrentStackLocation->MinorFunction, (__int64)CurrentStackLocation->DeviceObject);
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
            PoDeviceAcquireIrp((__int64)Irp, v15, (__int64)DeviceObject);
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
            PoDeviceReleaseIrp((__int64)Irp, v15, (__int64)DeviceObject);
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
        v5 = v143;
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
                      LOBYTE(v143) = 1;
                    }
                    else
                    {
                      v5 = v143;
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
  if ( ((unsigned __int8 (__fastcall *)(PIRP *, PFILE_OBJECT, _QWORD))v35)(
         &Irp,
         Irp->Tail.Overlay.OriginalFileObject,
         v5) )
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
        (__int64)Irp->Tail.Overlay.Thread,
        Irp->ApcEnvironment,
        (__int64)IopCompletePageWrite,
        0LL,
        0LL,
        0,
        0LL);
      KeInsertQueueApc(&Irp->Tail, 0LL, 0LL, v37);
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
        if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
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
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(CurrentIrql);
        KeSetEvent(Irp->UserEvent, (unsigned __int8)v143, 0);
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
      v5 = v143;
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
      v61 = !IopDoesCompletionNeedsApc((__int64)v10);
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
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
      {
        KiAcquireSpinLockInstrumented((volatile signed __int32 *)&v60[1].WaitBlockFill11[24]);
      }
      else if ( _interlockedbittestandset64(v62, 0LL) )
      {
        KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&v60[1].WaitBlockFill11[24]);
      }
      if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
      {
        KiReleaseSpinLockInstrumented((volatile signed __int64 *)&v60[1].WaitBlock[0].Thread, retaddr);
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)v62, 0LL);
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        v110 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v110 <= 0xFu && v63 <= 0xFu && v110 >= 2u )
        {
          v111 = KeGetCurrentPrcb();
          v112 = v111->SchedulerAssist;
          v113 = ~(unsigned __int16)(-1LL << (v63 + 1));
          v61 = (v113 & v112[5]) == 0;
          v112[5] &= v113;
          if ( v61 )
          {
            KiRemoveSystemWorkPriorityKick(v111);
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
        v119 = Irp;
        ApcEnvironment = Irp->ApcEnvironment;
        Irp->Tail.Apc.Type = 18;
        v119->Tail.Apc.Size = 88;
        if ( ApcEnvironment == 2 )
        {
          ApcEnvironment = v60->ApcStateIndex;
        }
        v119->Tail.Apc.ApcStateIndex = ApcEnvironment;
        v121 = AuxiliaryBuffer;
        v119->Tail.Overlay.Thread = (PETHREAD)IopCompleteRequest;
        v119->Tail.Overlay.AuxiliaryBuffer = (PCHAR)IopAbortRequest;
        v122 = BugCheckParameter2;
        v119->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink = (struct _LIST_ENTRY *)v60;
        v119->Tail.Overlay.ListEntry.Flink = 0LL;
        *(_WORD *)((char *)&v119->Tail.CompletionKey + 81) = 0;
        v119->Tail.Overlay.ListEntry.Blink = 0LL;
        v119->Tail.Apc.SpareByte0 = 0;
        KeInsertQueueApc(&Irp->Tail, v122, v121, v37);
      }
      else
      {
        v140 = 0LL;
        v139 = 1LL;
        v114 = KeGetCurrentIrql();
        __writecr8(1uLL);
        IopCompleteRequest((char **)&Irp->Tail, (__int64)&v140, &v139, &BugCheckParameter2, &AuxiliaryBuffer);
        if ( (_DWORD)KiIrqlFlags )
        {
          v115 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v115 <= 0xFu && v114 <= 0xFu && v115 >= 2u )
          {
            v116 = KeGetCurrentPrcb();
            v117 = v116->SchedulerAssist;
            v118 = ~(unsigned __int16)(-1LL << (v114 + 1));
            v61 = (v118 & v117[5]) == 0;
            v117[5] &= v118;
            if ( v61 )
            {
              KiRemoveSystemWorkPriorityKick(v116);
            }
          }
        }
        __writecr8(v114);
      }
      goto LABEL_306;
    }
    v123 = KeAcquireQueuedSpinLock(0xBuLL);
    v124 = IopDeadIrps;
    v125 = Irp->Tail.Overlay.Thread;
    if ( (__int64 *)IopDeadIrps == &IopDeadIrps )
    {
LABEL_299:
      if ( v125 )
      {
        KeInitializeApc(
          (__int64)&Irp->Tail,
          (__int64)v125,
          Irp->ApcEnvironment,
          (__int64)IopCompleteRequest,
          (__int64)IopAbortRequest,
          0LL,
          0,
          0LL);
        KeInsertQueueApc(&Irp->Tail, BugCheckParameter2, AuxiliaryBuffer, v37);
        KeReleaseQueuedSpinLock(0xBuLL, v123);
        goto LABEL_306;
      }
    }
    else
    {
      while ( 1 )
      {
        v126 = *(__int64 **)v124;
        if ( (PIRP)(v124 - 32) == Irp )
        {
          break;
        }
        v124 = *(_QWORD *)v124;
        if ( v126 == &IopDeadIrps )
        {
          goto LABEL_299;
        }
      }
      v127 = *(__int64 ***)(v124 + 8);
      if ( v126[1] != v124 || *v127 != (__int64 *)v124 )
      {
        goto LABEL_310;
      }
      *v127 = v126;
      v126[1] = (__int64)v127;
      *(_QWORD *)(v124 + 8) = v124;
      *(_QWORD *)v124 = v124;
      ObfDereferenceObject(v125);
    }
    KeReleaseQueuedSpinLock(0xBuLL, v123);
    v108 = BugCheckParameter2;
    v109 = Irp;
LABEL_305:
    IopDropIrp(v109, v108);
    goto LABEL_306;
  }
  if ( (v57 & 0x2000) == 0 )
  {
    goto LABEL_149;
  }
  v138 = 0LL;
  v135 = 0LL;
  if ( !v10->PendingReturned
    && ((v10->IoStatus.Status & 0xC0000000) == 0xC0000000
     || (*(_DWORD *)(v59 + 80) & 0x2000000) != 0 && v10->IoStatus.Status >= 0) )
  {
    goto LABEL_149;
  }
  v66 = *(__int64 **)(BugCheckParameter2 + 176);
  if ( !v66 )
  {
    if ( !IopDoesCompletionNeedsApc((__int64)v10) )
    {
      IopCompleteRequest(
        (char **)&v10->Tail,
        (__int64)&v138,
        &v135,
        (ULONG_PTR *)&v10->Tail.Overlay.OriginalFileObject,
        &v135);
      goto LABEL_306;
    }
    goto LABEL_149;
  }
  v131 = 0LL;
  v132 = 0LL;
  v67 = *v66;
  v10->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = (struct _LIST_ENTRY *)v66[1];
  v10->Tail.Overlay.PacketType = 0;
  v68 = (volatile __int64 *)(v67 + 64);
  *(_QWORD *)&v131 = 0LL;
  *((_QWORD *)&v131 + 1) = v67 + 64;
  v69 = KeGetCurrentIrql();
  __writecr8(2uLL);
  LODWORD(v70) = 4;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)v69 <= 0xFu )
  {
    v71 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( (_BYTE)v69 == 2 )
    {
      LODWORD(v72) = 4;
    }
    else
    {
      v72 = (-1LL << ((unsigned __int8)v69 + 1)) & 4;
    }
    v71[5] |= v72;
  }
  LOBYTE(v132) = v69;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v131, (volatile __int64 *)(v67 + 64));
  }
  else
  {
    v73 = (_QWORD *)_InterlockedExchange64(v68, (__int64)&v131);
    if ( v73 )
    {
      KxWaitForLockOwnerShip((__int64)&v131, v73);
    }
  }
  v10->Flags |= 0x10000u;
  if ( *(_BYTE *)(v67 + 72) )
  {
    v74 = 1;
    goto LABEL_245;
  }
  v75 = (char)v143;
  p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&v10->Tail.Overlay.ListEntry;
  v144 = (char)v143;
  v77 = KeGetCurrentIrql();
  v137 = v77;
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)v77 <= 0xFu )
  {
    v78 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( (_BYTE)v77 != 2 )
    {
      v70 = (-1LL << ((unsigned __int8)v77 + 1)) & 4;
    }
    v78[5] |= v70;
  }
  v79 = KeGetCurrentPrcb();
  v134 = v79;
  CurrentThread = (__int64)v79->CurrentThread;
  if ( (DWORD1(PerfGlobalGroupMask) & 0x1000000) != 0 )
  {
    IsThreadRunning = KeIsThreadRunning((__int64)v79->CurrentThread);
    EtwTraceEnqueueWork(CurrentThread, (__int64)&v10->Tail.Overlay.ListEntry, IsThreadRunning);
    v75 = (char)v143;
  }
  if ( v75 )
  {
    if ( (*(_BYTE *)(v67 + 1) & 2) != 0 )
    {
      v75 = 0;
    }
    v144 = v75;
  }
  v82 = 0;
  if ( _interlockedbittestandset((volatile signed __int32 *)v67, 7u) )
  {
    do
    {
      if ( (++v82 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v82);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( (*(_DWORD *)v67 & 0x80u) != 0 || _interlockedbittestandset((volatile signed __int32 *)v67, 7u) );
  }
  v83 = (_QWORD *)(v67 + 8);
  if ( (_QWORD *)*v83 != v83
    && *(_DWORD *)(v67 + 40) < *(_DWORD *)(v67 + 44)
    && (*(_QWORD *)(CurrentThread + 232) != v67 || *(_BYTE *)(CurrentThread + 643) != 15) )
  {
    v84 = (_QWORD *)*v83;
    while ( 1 )
    {
      v85 = v84;
      v84 = (_QWORD *)*v84;
      if ( *((_BYTE *)v85 + 16) != 3 )
      {
LABEL_239:
        v79 = v134;
        p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&v10->Tail.Overlay.ListEntry;
        break;
      }
      v86 = (_QWORD *)v85[1];
      if ( (_QWORD *)v84[1] != v85 || (_QWORD *)*v86 != v85 )
      {
        goto LABEL_310;
      }
      *v86 = v84;
      v87 = 0;
      v84[1] = v86;
      v88 = v85[3];
      v143 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v88 + 64), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v143);
        }
        while ( *(_QWORD *)(v88 + 64) );
      }
      if ( *(_BYTE *)(v88 + 388) == 5 )
      {
        v89 = *(_BYTE *)(v88 + 112);
        v90 = v89 & 7;
        if ( v90 == 1 || v90 == 4 )
        {
          v91 = *(_QWORD *)(v88 + 232);
          if ( v91 )
          {
            if ( (*(_BYTE *)v91 & 0x7F) == 0x15 )
            {
              v92 = (unsigned __int8)*(_DWORD *)(v88 + 540);
              *(_DWORD *)(v88 + 540) = v92;
              _InterlockedIncrement((volatile signed __int32 *)(v91 + 4 * v92 + 536));
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v91 + 40));
            }
          }
          v93 = *(_QWORD *)(v88 + 712);
          if ( v93 )
          {
            v145 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v93 + 32464), 0LL) )
            {
              do
              {
                KeYieldProcessorEx(&v145);
              }
              while ( *(_QWORD *)(v93 + 32464) );
            }
            if ( *(_QWORD *)(v88 + 712) )
            {
              v94 = *(_QWORD *)(v88 + 216);
              v95 = *(_QWORD **)(v88 + 224);
              if ( *(_QWORD *)(v94 + 8) != v88 + 216 || *v95 != v88 + 216 )
              {
                goto LABEL_310;
              }
              *v95 = v94;
              *(_QWORD *)(v94 + 8) = v95;
              *(_QWORD *)(v88 + 712) = 0LL;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v93 + 32464), 0LL);
          }
          v96 = *(_BYTE *)(v88 + 388);
          if ( v96 == 1 )
          {
            *(_DWORD *)(v88 + 116) |= 2u;
          }
          else if ( v96 == 5 )
          {
            v97 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v88 + 436);
            if ( *(_BYTE *)(v88 + 391) )
            {
              *(_QWORD *)(v88 + 1000) += v97;
            }
            else
            {
              *(_QWORD *)(v88 + 992) += v97;
            }
          }
          v98 = v134;
          *(_BYTE *)(v88 + 388) = 7;
          *(_QWORD *)(v88 + 216) = v98->DeferredReadyListHead.Next;
          v98->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v88 + 216);
          *(_QWORD *)(v88 + 200) = &v10->Tail.Overlay.ListEntry;
          *(_QWORD *)(v88 + 976) = 0LL;
          goto LABEL_236;
        }
        if ( (*(_BYTE *)(v88 + 112) & 7) == 0 )
        {
          *(_BYTE *)(v88 + 112) = v89 & 0xF8 | 2;
          *(_QWORD *)(v88 + 200) = &v10->Tail.Overlay.ListEntry;
          *(_QWORD *)(v88 + 976) = 0LL;
          *((_BYTE *)v85 + 17) = 0;
LABEL_236:
          v87 = 1;
          goto LABEL_237;
        }
        if ( v90 == 5 )
        {
          *(_BYTE *)(v88 + 112) = v89 & 0xF8 | 6;
        }
        else if ( v90 == 3 )
        {
          *((_BYTE *)v85 + 17) = 2;
        }
      }
LABEL_237:
      *(_QWORD *)(v88 + 64) = 0LL;
      ++*((_BYTE *)v85 + 17);
      if ( v87 )
      {
        LODWORD(v79) = (_DWORD)v134;
        v10->Tail.Overlay.ListEntry.Flink = 0LL;
        goto LABEL_244;
      }
      v83 = (_QWORD *)(v67 + 8);
      if ( v84 == (_QWORD *)(v67 + 8) )
      {
        goto LABEL_239;
      }
    }
  }
  v99 = *(_DWORD *)(v67 + 4);
  *(_DWORD *)(v67 + 4) = v99 + 1;
  v100 = *(struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 ***)(v67 + 32);
  if ( *v100 != (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)(v67 + 24) )
  {
    goto LABEL_310;
  }
  p_ListEntry->ListEntry.Flink = (struct _LIST_ENTRY *)(v67 + 24);
  p_ListEntry->ListEntry.Blink = (struct _LIST_ENTRY *)v100;
  *v100 = p_ListEntry;
  *(_QWORD *)(v67 + 32) = p_ListEntry;
  if ( !v99 && (_QWORD *)*v83 != v83 )
  {
    KiWakeOtherQueueWaiters((__int64)v79, v67);
  }
LABEL_244:
  _InterlockedAnd((volatile signed __int32 *)v67, 0xFFFFFF7F);
  KiExitDispatcher((_DWORD)v79, 0, 1, v144, v137);
  v74 = 0;
LABEL_245:
  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
  {
    KiReleaseQueuedSpinLockInstrumented((__int64 *)&v131, retaddr, v69, (__int64)v68);
  }
  else
  {
    _m_prefetchw(&v131);
    v101 = v131;
    if ( !(_QWORD)v131 )
    {
      if ( (__int128 *)_InterlockedCompareExchange64(
                         *((volatile signed __int64 **)&v131 + 1),
                         0LL,
                         (signed __int64)&v131) == &v131 )
      {
        goto LABEL_253;
      }
      v101 = KxWaitForLockChainValid((__int64 *)&v131);
    }
    *(_QWORD *)&v131 = 0LL;
    v102 = BYTE8(v131);
    if ( ((v102 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v101 + 8), *((__int64 *)&v131 + 1))) & 4) != 0 )
    {
      _InterlockedOr(v129, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v101 + 8) >> 5) & 0x7F], 0LL));
    }
  }
LABEL_253:
  v103 = (unsigned __int8)v132;
  if ( (_DWORD)KiIrqlFlags )
  {
    v104 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v104 <= 0xFu && (unsigned __int8)v132 <= 0xFu && v104 >= 2u )
    {
      v105 = KeGetCurrentPrcb();
      v106 = v105->SchedulerAssist;
      v107 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v132 + 1));
      v61 = (v107 & v106[5]) == 0;
      v106[5] &= v107;
      if ( v61 )
      {
        KiRemoveSystemWorkPriorityKick(v105);
      }
    }
  }
  __writecr8(v103);
  if ( v74 )
  {
    v108 = (ULONG_PTR)v10->Tail.Overlay.OriginalFileObject;
    v109 = v10;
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
