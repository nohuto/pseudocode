/*
 * XREFs of NtSetInformationFile
 * Callers:
 *     DifNtSetInformationFileWrapper
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     IoGetRelatedDeviceObject
 *     IopAllocateFileObjectExtension
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopCallDriverReference
 *     IopCancelAlertedRequest
 *     IopCompleteRequest
 *     IopExceptionCleanupEx
 *     IopIsMSRC129499Enabled
 *     IopOpenLinkOrRenameTarget
 *     IopReleaseFileObjectLock
 *     IopReplaceCompletionPort
 *     IopSetFileMemoryPartitionInformation
 *     IopSetFileObjectIosbRange
 *     IopTrackLink
 *     IopWaitAndAcquireFileObjectLock
 *     IopWaitForSynchronousIo
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 *     KeSetKernelStackSwapEnable
 *     KeWaitForSingleObject
 *     KeYieldProcessorEx
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     memmove
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObject
 *     ObReferenceObjectByHandle
 *     PsIsProcessAppContainer
 *     RtlIsSandboxedToken
 *     RtlRaiseStatus
 *     SeCaptureSubjectContextEx
 *     SeReleaseSubjectContext
 *     SeSinglePrivilegeCheck
 */

NTSTATUS __stdcall NtSetInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass)
{
  struct _KTHREAD *CurrentThread; // r11
  KPROCESSOR_MODE PreviousMode; // si
  FILE_INFORMATION_CLASS v8; // r14d
  ULONG v9; // eax
  __int64 v10; // rcx
  _KPROCESS *Process; // rax
  __int16 v12; // ax
  __int64 v13; // rax
  char *v14; // rcx
  ACCESS_MASK v15; // edi
  BOOLEAN IsSandboxedToken; // bl
  char *v17; // rcx
  NTSTATUS v19; // edi
  struct _FILE_OBJECT *v20; // rbx
  _DWORD *v21; // rax
  ULONG *p_Flags; // r15
  PDEVICE_OBJECT RelatedDeviceObject; // r13
  struct _DEVICE_OBJECT *AttachedDevice; // rax
  char v25; // si
  struct _KTHREAD *v26; // rax
  ULONG_PTR v27; // r9
  LARGE_INTEGER v28; // rax
  int SectorSize; // ecx
  struct _KTHREAD *v30; // rcx
  PVOID v31; // rcx
  unsigned __int8 CurrentIrql; // si
  _DWORD *SchedulerAssist; // r9
  int v34; // r8d
  unsigned __int8 v35; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v37; // r9
  int v38; // eax
  _KEVENT *p_Event; // rax
  IRP *v40; // rax
  __int64 v41; // rsi
  PIO_STATUS_BLOCK v42; // rcx
  __int128 *v43; // rdx
  __int64 v44; // r15
  int *Pool2; // r12
  PIRP v46; // rcx
  struct _LIST_ENTRY *v47; // r13
  unsigned __int8 v48; // r12
  _DWORD *v49; // r8
  __int64 v50; // r9
  volatile signed __int64 *p_Blink; // rbx
  LIST_ENTRY *p_ThreadListEntry; // rcx
  struct _LIST_ENTRY *Flink; // rax
  unsigned __int8 v54; // cl
  struct _KPRCB *v55; // r10
  _DWORD *v56; // r9
  int v57; // eax
  struct _KTHREAD *v58; // rax
  int *v59; // r9
  int v60; // r8d
  _DWORD *v61; // rdx
  int v62; // ecx
  unsigned int v63; // ecx
  char v64; // r14
  unsigned __int64 v65; // rax
  __int64 v66; // rcx
  __int64 v67; // r8
  ULONG v68; // ecx
  char v69; // al
  int v70; // eax
  __int64 v71; // rcx
  __int64 v72; // r12
  _QWORD *v73; // rbx
  void *v74; // rcx
  _QWORD *v75; // rdi
  volatile signed __int64 *v76; // r15
  unsigned __int64 v77; // r14
  unsigned __int8 v78; // al
  struct _KPRCB *v79; // r10
  _DWORD *v80; // r9
  int v81; // eax
  unsigned __int8 v82; // al
  struct _KPRCB *v83; // r10
  _DWORD *v84; // r9
  int v85; // eax
  __int64 v86; // r14
  PVOID v87; // rbx
  void *v88; // rcx
  _DWORD *v89; // r8
  _DWORD *v90; // rdx
  int v91; // ecx
  KPROCESSOR_MODE v92; // bl
  NTSTATUS v93; // eax
  _DWORD *v94; // rbx
  _DWORD *v95; // rax
  bool v96; // zf
  NTSTATUS v97; // eax
  BOOLEAN v98; // al
  unsigned __int8 v99; // bl
  unsigned __int8 v100; // al
  struct _KPRCB *v101; // r9
  _DWORD *v102; // r8
  int v103; // eax
  char v104; // [rsp+30h] [rbp-108h]
  char v105; // [rsp+31h] [rbp-107h]
  BOOLEAN v106; // [rsp+32h] [rbp-106h]
  char v107; // [rsp+33h] [rbp-105h]
  PVOID v108; // [rsp+38h] [rbp-100h] BYREF
  char v109; // [rsp+40h] [rbp-F8h] BYREF
  char v110; // [rsp+41h] [rbp-F7h]
  __int64 v111; // [rsp+48h] [rbp-F0h]
  PDEVICE_OBJECT DeviceObject; // [rsp+50h] [rbp-E8h]
  PIRP Irp; // [rsp+58h] [rbp-E0h]
  PVOID v114; // [rsp+60h] [rbp-D8h] BYREF
  __int128 v115; // [rsp+68h] [rbp-D0h] BYREF
  char *v116; // [rsp+78h] [rbp-C0h]
  int v117; // [rsp+80h] [rbp-B8h] BYREF
  PVOID Object; // [rsp+88h] [rbp-B0h] BYREF
  struct _KTHREAD *v119; // [rsp+90h] [rbp-A8h]
  PVOID v120; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v121; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v122; // [rsp+A8h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp-88h] BYREF
  __int128 v124; // [rsp+B8h] [rbp-80h] BYREF
  PIO_STATUS_BLOCK *v125; // [rsp+C8h] [rbp-70h]
  __int64 v126; // [rsp+D0h] [rbp-68h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+D8h] [rbp-60h] BYREF
  LARGE_INTEGER v128; // [rsp+F8h] [rbp-40h]
  __int64 retaddr; // [rsp+138h] [rbp+0h]

  v115 = 0LL;
  v116 = 0LL;
  v124 = 0LL;
  Handle = 0LL;
  v106 = 0;
  v107 = 0;
  v110 = 0;
  CurrentThread = KeGetCurrentThread();
  v119 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v104 = PreviousMode;
  if ( PreviousMode )
  {
    v8 = FileInformationClass;
    if ( (unsigned int)FileInformationClass >= (FileRenameInformationExBypassAccessCheck|FileModeInformation) )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    v9 = *((unsigned __int8 *)IopSetOperationLength + (int)FileInformationClass);
    if ( !(_BYTE)v9 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    if ( Length < v9 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    v10 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)IoStatusBlock < 0x7FFFFFFF0000LL )
    {
      v10 = (__int64)IoStatusBlock;
    }
    *(_DWORD *)v10 = *(_DWORD *)v10;
    Process = CurrentThread->ApcState.Process;
    if ( Process[1].Affinity.StaticBitmap[30]
      && ((v12 = WORD2(Process[2].Affinity.StaticBitmap[20]), v12 == 332) || v12 == 452) )
    {
      if ( Length )
      {
        v13 = 0LL;
        if ( Length != 1 )
        {
          v13 = 3LL;
        }
        if ( (v13 & (unsigned __int64)FileInformation) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v14 = (char *)FileInformation + Length;
        if ( (unsigned __int64)v14 > 0x7FFFFFFF0000LL || v14 < FileInformation )
        {
          MEMORY[0x7FFFFFFF0000] = 0;
        }
      }
    }
    else if ( Length )
    {
      if ( ((*((unsigned __int8 *)IopQuerySetAlignmentRequirement + (int)FileInformationClass) - 1LL) & (unsigned __int64)FileInformation) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v17 = (char *)FileInformation + Length;
      if ( (unsigned __int64)v17 > 0x7FFFFFFF0000LL || v17 < FileInformation )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    v15 = IopSetOperationAccess[FileInformationClass];
    if ( FileInformationClass == FileLinkInformation || FileInformationClass == FileLinkInformationEx )
    {
      memset(&SubjectContext, 0, sizeof(SubjectContext));
      SeCaptureSubjectContextEx(CurrentThread, CurrentThread->Process, &SubjectContext);
      IsSandboxedToken = RtlIsSandboxedToken(&SubjectContext, PreviousMode);
      SeReleaseSubjectContext(&SubjectContext);
      if ( IsSandboxedToken )
      {
        v15 |= 0x100u;
      }
    }
  }
  else
  {
    v8 = FileInformationClass;
    switch ( FileInformationClass )
    {
      case FileRenameInformationBypassAccessCheck:
        v8 = FileRenameInformation;
        v107 = 1;
        break;
      case FileRenameInformationExBypassAccessCheck:
        v8 = FileRenameInformationEx;
        v107 = 1;
        break;
      case FileLinkInformationBypassAccessCheck:
        v8 = FileLinkInformation;
        v107 = 1;
        break;
      case FileLinkInformationExBypassAccessCheck:
        v8 = FileLinkInformationEx;
        v107 = 1;
        break;
      case FileCaseSensitiveInformationForceAccessCheck:
        v8 = FileCaseSensitiveInformation;
        v110 = 1;
        break;
    }
    v15 = IopSetOperationAccess[v8];
  }
  Object = 0LL;
  v19 = ObReferenceObjectByHandle(FileHandle, v15, (POBJECT_TYPE)IoFileObjectType, PreviousMode, &Object, 0LL);
  v20 = (struct _FILE_OBJECT *)Object;
  v108 = Object;
  if ( v19 >= 0 )
  {
    v21 = (_DWORD *)*((_QWORD *)Object + 26);
    if ( v21 )
    {
      if ( (*v21 & 4) != 0 )
      {
        if ( PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process) )
        {
          ObfDereferenceObject(Object);
          v20 = (struct _FILE_OBJECT *)v108;
          if ( IopIsMSRC129499Enabled() )
          {
            v20 = 0LL;
          }
          v108 = v20;
          v19 = STATUS_FILE_HANDLE_REVOKED;
        }
        else
        {
          v20 = (struct _FILE_OBJECT *)v108;
        }
      }
    }
  }
  if ( v19 < 0 )
  {
    return v19;
  }
  p_Flags = &v20->Flags;
  if ( (v20->Flags & 0x800) != 0 )
  {
    RelatedDeviceObject = v20->DeviceObject;
    DeviceObject = RelatedDeviceObject;
    AttachedDevice = RelatedDeviceObject->AttachedDevice;
    if ( AttachedDevice )
    {
      do
      {
        DeviceObject = AttachedDevice;
        AttachedDevice = AttachedDevice->AttachedDevice;
      }
      while ( AttachedDevice );
      RelatedDeviceObject = DeviceObject;
    }
  }
  else
  {
    RelatedDeviceObject = IoGetRelatedDeviceObject(v20);
    DeviceObject = RelatedDeviceObject;
  }
  if ( (*p_Flags & 2) != 0 )
  {
    v25 = (*p_Flags & 4) != 0;
    v26 = KeGetCurrentThread();
    --v26->KernelApcDisable;
    v27 = KeAbPreAcquire((__int64)v108 + 128, 0LL);
    v109 = 0;
    if ( _InterlockedExchange((volatile __int32 *)v108 + 29, 1) )
    {
      v20 = (struct _FILE_OBJECT *)v108;
      v19 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)v108, v104, v25, v27, &v109);
    }
    else
    {
      if ( v27 )
      {
        *(_BYTE *)(v27 + 18) = 1;
      }
      v20 = (struct _FILE_OBJECT *)v108;
      ObfReferenceObject(v108);
      v19 = 0;
    }
    LODWORD(v111) = v19;
    if ( v109 )
    {
      goto LABEL_102;
    }
    if ( v8 == FilePositionInformation )
    {
      if ( Length < 8 )
      {
        IopReleaseFileObjectLock((volatile __int32 *)&v20->Type);
        ObfDereferenceObjectWithTag(v20, 'tlfD');
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v28 = *(LARGE_INTEGER *)FileInformation;
      v128 = *(LARGE_INTEGER *)FileInformation;
      if ( (*p_Flags & 8) != 0
        && (SectorSize = RelatedDeviceObject->SectorSize, (_WORD)SectorSize)
        && ((SectorSize - 1) & v28.LowPart) != 0
        || v28.HighPart < 0 )
      {
        v19 = STATUS_INVALID_PARAMETER;
      }
      else
      {
        v20->CurrentByteOffset = v28;
        IoStatusBlock->Status = 0;
        IoStatusBlock->Information = 0LL;
      }
      v30 = KeGetCurrentThread();
      v30->OtherTransferCount += Length;
      __addgsqword(0x2EF8u, Length);
      IopReleaseFileObjectLock((volatile __int32 *)v108);
      v31 = v108;
      goto LABEL_270;
    }
    v105 = 1;
  }
  else
  {
    LOWORD(v115) = 1;
    BYTE2(v115) = 6;
    DWORD1(v115) = 0;
    v116 = (char *)&v115 + 8;
    *((_QWORD *)&v115 + 1) = (char *)&v115 + 8;
    v105 = 0;
  }
  if ( (*p_Flags & 0x4000000) != 0 )
  {
    v111 = 4LL;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      v34 = SchedulerAssist[5];
      v111 = 4LL;
      if ( CurrentIrql == 2 )
      {
        SchedulerAssist[5] = v34 | 4;
      }
      else
      {
        SchedulerAssist[5] = (-1 << (CurrentIrql + 1)) & 4 | v34;
      }
    }
    else
    {
      v111 = 4LL;
    }
    v117 = 0;
    while ( _interlockedbittestandset(&v20->Event.Header.Lock, 7u) )
    {
      do
      {
        KeYieldProcessorEx(&v117);
      }
      while ( (v20->Event.Header.Lock & 0x80u) != 0 );
    }
    v20->Event.Header.SignalState = 0;
    _InterlockedAnd(&v20->Event.Header.Lock, 0xFFFFFF7F);
    if ( (_DWORD)KiIrqlFlags )
    {
      v35 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v35 <= 0xFu && CurrentIrql <= 0xFu && v35 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v37 = CurrentPrcb->SchedulerAssist;
        v38 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v96 = (v38 & v37[5]) == 0;
        v37[5] &= v38;
        if ( v96 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
    v20 = (struct _FILE_OBJECT *)v108;
  }
  if ( v8 != FileTrackingInformation )
  {
    v40 = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, v105 ^ 1u);
    v41 = (__int64)v40;
    Irp = v40;
    if ( !v40 )
    {
      IopAllocateIrpCleanup((volatile __int32 *)&v20->Type, 0LL);
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    v40->Tail.Overlay.OriginalFileObject = v20;
    v40->Tail.Overlay.Thread = v119;
    v40->RequestorMode = v104;
    if ( v105 )
    {
      v40->AllocationFlags |= 2u;
      v42 = IoStatusBlock;
      v43 = 0LL;
    }
    else
    {
      if ( v104 == 1 )
      {
        v106 = KeSetKernelStackSwapEnable(0);
      }
      *(_DWORD *)(v41 + 16) = 4;
      v42 = (PIO_STATUS_BLOCK)&v124;
      v43 = &v115;
    }
    v119 = (struct _KTHREAD *)(v41 + 80);
    v125 = (PIO_STATUS_BLOCK *)(v41 + 72);
    *(_QWORD *)(v41 + 80) = v43;
    *(_QWORD *)(v41 + 72) = v42;
    *(_QWORD *)(v41 + 88) = 0LL;
    v44 = *(_QWORD *)(v41 + 184);
    *(_BYTE *)(v44 - 72) = 6;
    *(_QWORD *)(v44 - 24) = v20;
    *(_QWORD *)(v41 + 24) = 0LL;
    *(_QWORD *)(v41 + 8) = 0LL;
    Pool2 = (int *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, Length, 'BSoI');
    *(_QWORD *)(v41 + 24) = Pool2;
    memmove(Pool2, FileInformation, Length);
    if ( ((unsigned int)(v8 - 19) <= 1 || v8 == FilePositionInformation) && Pool2[1] < 0 )
    {
      RtlRaiseStatus(STATUS_INVALID_PARAMETER);
    }
    *(_DWORD *)(v41 + 16) |= 0x830u;
    *(_DWORD *)(v44 - 64) = Length;
    *(_DWORD *)(v44 - 56) = v8;
    if ( v107 || v110 )
    {
      *(_BYTE *)(v44 - 70) |= 1u;
    }
    v46 = *(PIRP *)(v41 + 152);
    Irp = v46;
    v47 = (struct _LIST_ENTRY *)(v41 + 32);
    v48 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v48 <= 0xFu )
    {
      v49 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v48 == 2 )
      {
        LODWORD(v50) = v111;
      }
      else
      {
        v50 = (-1LL << (v48 + 1)) & 4;
        v46 = Irp;
      }
      v49[5] |= v50;
    }
    p_Blink = (volatile signed __int64 *)&v46[7].ThreadListEntry.Blink;
    KxAcquireSpinLock((PKSPIN_LOCK)&v46[7].ThreadListEntry.Blink);
    p_ThreadListEntry = &Irp[6].ThreadListEntry;
    Flink = Irp[6].ThreadListEntry.Flink;
    if ( Flink->Blink != &Irp[6].ThreadListEntry )
    {
      __fastfail(3u);
    }
    v47->Flink = Flink;
    *(_QWORD *)(v41 + 40) = p_ThreadListEntry;
    Flink->Blink = v47;
    p_ThreadListEntry->Flink = v47;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      KiReleaseSpinLockInstrumented(p_Blink, retaddr);
    }
    else
    {
      _InterlockedAnd64(p_Blink, 0LL);
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v54 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v54 <= 0xFu && v48 <= 0xFu && v54 >= 2u )
      {
        v55 = KeGetCurrentPrcb();
        v56 = v55->SchedulerAssist;
        v57 = ~(unsigned __int16)(-1LL << (v48 + 1));
        v96 = (v57 & v56[5]) == 0;
        v56[5] &= v57;
        if ( v96 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v55);
        }
      }
    }
    __writecr8(v48);
    v58 = KeGetCurrentThread();
    ++v58->OtherOperationCount;
    __incgsdword(0x2EE4u);
    if ( v8 == FileModeInformation )
    {
      v59 = *(int **)(v41 + 24);
      v60 = *v59;
      if ( (*v59 & 0xFFFFFFC9) == 0
        && ((v60 & 0x30) == 0 || (*((_DWORD *)v108 + 20) & 2) != 0)
        && ((v60 & 0x30) != 0 || (*((_DWORD *)v108 + 20) & 2) == 0)
        && (*v59 & 0x30) != 0x30 )
      {
        v61 = v108;
        v62 = *((_DWORD *)v108 + 20);
        if ( (v62 & 8) == 0 )
        {
          if ( (v60 & 2) != 0 )
          {
            v62 |= 0x10u;
          }
          else
          {
            v62 &= ~0x10u;
          }
          *((_DWORD *)v108 + 20) = v62;
        }
        if ( (*v59 & 4) != 0 )
        {
          v63 = v62 | 0x20;
        }
        else
        {
          v63 = v62 & 0xFFFFFFDF;
        }
        v61[20] = v63;
        if ( (v63 & 2) != 0 )
        {
          if ( (*v59 & 0x10) != 0 )
          {
            v61[20] = v63 | 4;
            v19 = 0;
            *(_DWORD *)(v41 + 48) = 0;
            *(_QWORD *)(v41 + 56) = 0LL;
            v64 = v105;
LABEL_246:
            v92 = v104;
LABEL_247:
            if ( v19 == STATUS_PENDING )
            {
              if ( !v64 )
              {
                v97 = KeWaitForSingleObject(&v115, Executive, v92, 0, 0LL);
                if ( v97 == STATUS_ALERTED || v97 == STATUS_USER_APC )
                {
                  IopCancelAlertedRequest(&v115, (PIRP)v41);
                }
                v19 = v124;
                *(_OWORD *)&IoStatusBlock->Status = v124;
                v98 = v106;
                goto LABEL_266;
              }
              v19 = IopWaitForSynchronousIo((IRP *)v41, (struct _FILE_OBJECT *)v108, v92);
            }
            else
            {
              v126 = 0LL;
              v122 = 0LL;
              if ( !v64 )
              {
                *(_QWORD *)&v119->Header.Lock = 0LL;
              }
              *v125 = IoStatusBlock;
              v99 = KeGetCurrentIrql();
              __writecr8(1uLL);
              IopCompleteRequest((char **)(v41 + 120), (__int64)&v126, &v122, (ULONG_PTR *)&v108, &v122);
              if ( (_DWORD)KiIrqlFlags )
              {
                v100 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v100 <= 0xFu && v99 <= 0xFu && v100 >= 2u )
                {
                  v101 = KeGetCurrentPrcb();
                  v102 = v101->SchedulerAssist;
                  v103 = ~(unsigned __int16)(-1LL << (v99 + 1));
                  v96 = (v103 & v102[5]) == 0;
                  v102[5] &= v103;
                  if ( v96 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)v101);
                  }
                }
              }
              __writecr8(v99);
              if ( !v64 )
              {
                goto LABEL_265;
              }
            }
            IopReleaseFileObjectLock((volatile __int32 *)v108);
LABEL_265:
            v98 = v106;
LABEL_266:
            if ( v98 )
            {
              KeSetKernelStackSwapEnable(1u);
            }
            if ( Handle )
            {
              ObCloseHandle(Handle, 0);
            }
            return v19;
          }
          v61[20] = v63 & 0xFFFFFFFB;
        }
        v19 = 0;
        *(_DWORD *)(v41 + 48) = 0;
        *(_QWORD *)(v41 + 56) = 0LL;
        v64 = v105;
        goto LABEL_246;
      }
      goto LABEL_155;
    }
    v65 = (unsigned int)(v8 - 10);
    if ( (unsigned int)v65 <= 0x3E && (v66 = 0x4080000000200003LL, _bittest64(&v66, v65)) )
    {
      v67 = *(_QWORD *)(v41 + 24);
      v68 = *(_DWORD *)(v67 + 16);
      if ( !v68 || (v68 & 1) != 0 || Length - 20 < v68 )
      {
        v19 = STATUS_INVALID_PARAMETER;
        *(_DWORD *)(v41 + 48) = -1073741811;
        v64 = v105;
        goto LABEL_246;
      }
      if ( v8 == FileMoveClusterInformation )
      {
        *(_DWORD *)(v44 - 40) = *(_DWORD *)v67;
      }
      else
      {
        if ( v8 == FileRenameInformationEx || v8 == FileLinkInformationEx )
        {
          v69 = *(_BYTE *)v67 & 1;
        }
        else
        {
          v69 = *(_BYTE *)v67;
        }
        *(_BYTE *)(v44 - 40) = v69;
      }
      if ( *(_WORD *)(v67 + 20) == 92 || *(_QWORD *)(v67 + 8) )
      {
        v70 = IopOpenLinkOrRenameTarget(&Handle, (IRP *)v41, v67, (struct _FILE_OBJECT *)v108);
        v19 = v70;
        v64 = v105;
        if ( v70 < 0 )
        {
          *(_DWORD *)(v41 + 48) = v70;
          goto LABEL_246;
        }
LABEL_245:
        v19 = IopCallDriverReference(DeviceObject, (PIRP)v41, v64, v108, 2);
        goto LABEL_246;
      }
    }
    else
    {
      if ( v8 == FileShortNameInformation )
      {
        v71 = *(_QWORD *)(v41 + 24);
        v64 = v105;
        if ( Length - 4 < *(_DWORD *)v71 )
        {
          v19 = STATUS_INVALID_PARAMETER;
          *(_DWORD *)(v41 + 48) = -1073741811;
          goto LABEL_246;
        }
        if ( *(_WORD *)(v71 + 4) == 92 )
        {
          v19 = STATUS_INVALID_PARAMETER;
          *(_DWORD *)(v41 + 48) = -1073741811;
          goto LABEL_246;
        }
        goto LABEL_245;
      }
      if ( v8 != FileDispositionInformation && v8 != FileDispositionInformationEx )
      {
        switch ( v8 )
        {
          case FileCompletionInformation:
            v72 = *(_QWORD *)(v41 + 24);
            v73 = v108;
            if ( !*((_QWORD *)v108 + 22) && (*((_DWORD *)v108 + 20) & 2) == 0 )
            {
              v74 = *(void **)v72;
              v114 = 0LL;
              v19 = ObReferenceObjectByHandle(v74, 2u, IoCompletionObjectType, v104, &v114, 0LL);
              if ( v19 >= 0 )
              {
                v75 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'cCoI');
                if ( v75 )
                {
                  v76 = (volatile signed __int64 *)((char *)v108 + 184);
                  v77 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v108 + 23);
                  if ( *((_QWORD *)v108 + 22) )
                  {
                    KxReleaseSpinLock(v76);
                    if ( (_DWORD)KiIrqlFlags )
                    {
                      v82 = KeGetCurrentIrql();
                      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                        && v82 <= 0xFu
                        && (unsigned __int8)v77 <= 0xFu
                        && v82 >= 2u )
                      {
                        v83 = KeGetCurrentPrcb();
                        v84 = v83->SchedulerAssist;
                        v85 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v77 + 1));
                        v96 = (v85 & v84[5]) == 0;
                        v84[5] &= v85;
                        if ( v96 )
                        {
                          KiRemoveSystemWorkPriorityKick((__int64)v83);
                        }
                      }
                    }
                    __writecr8(v77);
                    ExFreePoolWithTag(v75, 0);
                    ObfDereferenceObjectWithTag(v114, 'tlfD');
                    v19 = STATUS_PORT_ALREADY_SET;
                    *(_DWORD *)(v41 + 48) = -1073741752;
                    *(_QWORD *)(v41 + 56) = 0LL;
                    v64 = v105;
                  }
                  else
                  {
                    *((_DWORD *)v108 + 20) &= ~0x400u;
                    *v75 = v114;
                    v75[1] = *(_QWORD *)(v72 + 8);
                    v73[22] = v75;
                    v19 = 0;
                    KxReleaseSpinLock(v76);
                    if ( (_DWORD)KiIrqlFlags )
                    {
                      v78 = KeGetCurrentIrql();
                      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                        && v78 <= 0xFu
                        && (unsigned __int8)v77 <= 0xFu
                        && v78 >= 2u )
                      {
                        v79 = KeGetCurrentPrcb();
                        v80 = v79->SchedulerAssist;
                        v81 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v77 + 1));
                        v96 = (v81 & v80[5]) == 0;
                        v80[5] &= v81;
                        if ( v96 )
                        {
                          KiRemoveSystemWorkPriorityKick((__int64)v79);
                        }
                      }
                    }
                    __writecr8(v77);
                    *(_DWORD *)(v41 + 48) = 0;
                    *(_QWORD *)(v41 + 56) = 0LL;
                    v64 = v105;
                  }
                }
                else
                {
                  ObfDereferenceObjectWithTag(v114, 'tlfD');
                  v19 = STATUS_INSUFFICIENT_RESOURCES;
                  *(_DWORD *)(v41 + 48) = -1073741670;
                  *(_QWORD *)(v41 + 56) = 0LL;
                  v64 = v105;
                }
                goto LABEL_246;
              }
              goto LABEL_156;
            }
LABEL_155:
            v19 = STATUS_INVALID_PARAMETER;
LABEL_156:
            *(_DWORD *)(v41 + 48) = v19;
            *(_QWORD *)(v41 + 56) = 0LL;
            v64 = v105;
            goto LABEL_246;
          case FileReplaceCompletionInformation:
            v86 = *(_QWORD *)(v41 + 24);
            v87 = 0LL;
            if ( !*((_QWORD *)v108 + 22) )
            {
              v19 = STATUS_INVALID_PARAMETER;
              *(_DWORD *)(v41 + 48) = -1073741811;
              *(_QWORD *)(v41 + 56) = 0LL;
              v64 = v105;
              goto LABEL_246;
            }
            v88 = *(void **)v86;
            if ( *(_QWORD *)v86 )
            {
              v120 = 0LL;
              v19 = ObReferenceObjectByHandle(v88, 2u, IoCompletionObjectType, v104, &v120, 0LL);
              v87 = v120;
            }
            if ( v19 >= 0 )
            {
              v19 = IopReplaceCompletionPort((__int64)v108, v87, *(_QWORD *)(v86 + 8));
              if ( v87 )
              {
                ObfDereferenceObjectWithTag(v87, 'tlfD');
                *(_DWORD *)(v41 + 48) = v19;
                *(_QWORD *)(v41 + 56) = 0LL;
                v64 = v105;
                goto LABEL_246;
              }
            }
            goto LABEL_156;
          case FileIoCompletionNotificationInformation:
            v89 = *(_DWORD **)(v41 + 24);
            v90 = v108;
            v91 = *((_DWORD *)v108 + 20);
            if ( (v91 & 2) != 0 )
            {
              v19 = STATUS_INVALID_PARAMETER;
              *(_DWORD *)(v41 + 48) = -1073741811;
              *(_QWORD *)(v41 + 56) = 0LL;
              v64 = v105;
            }
            else
            {
              v19 = 0;
              if ( (*v89 & 1) != 0 )
              {
                v91 |= 0x2000000u;
                *((_DWORD *)v108 + 20) = v91;
              }
              if ( (*v89 & 2) != 0 )
              {
                v91 |= 0x4000000u;
                v90[20] = v91;
              }
              if ( (*v89 & 4) != 0 )
              {
                v90[20] = v91 | 0x8000000;
              }
              *(_DWORD *)(v41 + 48) = 0;
              *(_QWORD *)(v41 + 56) = 0LL;
              v64 = v105;
            }
            goto LABEL_246;
          case FileIoStatusBlockRangeInformation:
            v92 = v104;
            if ( !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, v104) )
            {
              v19 = STATUS_PRIVILEGE_NOT_HELD;
              *(_DWORD *)(v41 + 48) = -1073741727;
              *(_QWORD *)(v41 + 56) = 0LL;
              v64 = v105;
              goto LABEL_247;
            }
            if ( (*((_DWORD *)v108 + 20) & 2) != 0 )
            {
              v19 = STATUS_INVALID_PARAMETER;
              *(_DWORD *)(v41 + 48) = -1073741811;
              *(_QWORD *)(v41 + 56) = 0LL;
              v64 = v105;
              goto LABEL_247;
            }
            v93 = IopSetFileObjectIosbRange((__int64)v108, v41);
            break;
          case FileIoPriorityHintInformation:
            v121 = 0LL;
            v94 = *(_DWORD **)(v41 + 24);
            if ( *v94 > 2u )
            {
              v19 = STATUS_INVALID_PARAMETER;
            }
            else
            {
              v19 = IopAllocateFileObjectExtension((PFILE_OBJECT)v108, &v121);
              if ( v19 >= 0 )
              {
                *(_DWORD *)(v121 + 88) = *v94 + 1;
                *(_DWORD *)(v41 + 48) = v19;
                *(_QWORD *)(v41 + 56) = 0LL;
                v64 = v105;
                goto LABEL_246;
              }
            }
            *(_DWORD *)(v41 + 48) = v19;
            *(_QWORD *)(v41 + 56) = 0LL;
            v64 = v105;
            goto LABEL_246;
          case FileMemoryPartitionInformation:
            v92 = v104;
            if ( v104 )
            {
              v19 = STATUS_ACCESS_DENIED;
              *(_DWORD *)(v41 + 48) = -1073741790;
              *(_QWORD *)(v41 + 56) = 0LL;
              v64 = v105;
              goto LABEL_247;
            }
            v93 = IopSetFileMemoryPartitionInformation((__int64)v108, *(_QWORD *)(v41 + 24), Length);
            break;
          default:
            goto LABEL_244;
        }
        v19 = v93;
        *(_DWORD *)(v41 + 48) = v93;
        *(_QWORD *)(v41 + 56) = 0LL;
        v64 = v105;
        goto LABEL_247;
      }
      v95 = *(_DWORD **)(v41 + 24);
      if ( v8 == FileDispositionInformationEx )
      {
        v96 = (*v95 & 1) == 0;
      }
      else
      {
        v96 = *(_BYTE *)v95 == 0;
      }
      if ( !v96 )
      {
        *(_QWORD *)(v44 - 40) = FileHandle;
      }
    }
LABEL_244:
    v64 = v105;
    goto LABEL_245;
  }
  if ( Length >= 0x10 )
  {
    p_Event = &v20->Event;
    if ( !v105 )
    {
      p_Event = (_KEVENT *)&v115;
    }
    v19 = IopTrackLink(v20, (__int64)&v124, FileInformation, Length, p_Event, v104);
    LODWORD(v111) = v19;
    if ( v19 >= 0 )
    {
      IoStatusBlock->Information = 0LL;
      IoStatusBlock->Status = v19;
    }
  }
  else
  {
    v19 = STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( v105 )
  {
    IopReleaseFileObjectLock((volatile __int32 *)&v20->Type);
  }
LABEL_102:
  v31 = v20;
LABEL_270:
  ObfDereferenceObjectWithTag(v31, 'tlfD');
  return v19;
}
