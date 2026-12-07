/*
 * XREFs of IopXxxControlFile
 * Callers:
 *     NtDeviceIoControlFile
 *     NtFsControlFile
 *     PfpPrefetchDirectoryStream
 *     PfpPrefetchEntireDirectory
 *     PfpVolumePrefetchMetadata
 *     PfSnPrefetchFileMetadata
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     AstAddBloomFilter
 *     AstTestBloomFilter
 *     EtwpTimLogMitigationForProcess
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseAccessViolation
 *     IoAllocateMdl
 *     IoGetAttachedDevice
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopCopyOffloadCapable
 *     IopDecrementCompletionContextUsageCount
 *     IopExceptionCleanupEx
 *     IopIncrementCompletionContextUsageCountAndReadData
 *     IopIsMSRC129499Enabled
 *     IopIsStandardFsctlIoControlCode
 *     IopReleaseFileObjectLock
 *     IopSetFileObjectExtensionFlag
 *     IopSynchronousServiceTail
 *     IopValidateJunctionTarget
 *     IopWaitAndAcquireFileObjectLock
 *     IoSetIoCompletionEx2
 *     IoThreadToProcess
 *     KeAbPreAcquire
 *     KeResetEvent
 *     KeSetEvent
 *     memmove
 *     memset
 *     MmIsDriverVerifying
 *     MmProbeAndLockPages
 *     MmUpdateMdlTracker
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     PsIsProcessAppContainer
 *     RtlIsSandboxedToken
 *     RtlRaiseStatus
 *     SeCaptureSubjectContextEx
 *     SeReleaseSubjectContext
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

__int64 __fastcall IopXxxControlFile(
        HANDLE Handle,
        IRP *a2,
        __int64 a3,
        __int64 a4,
        struct _IO_STATUS_BLOCK *a5,
        unsigned int a6,
        void *a7,
        int a8,
        volatile void *Address,
        int a10,
        char a11)
{
  PVOID v12; // r9
  LOCK_OPERATION v13; // r12d
  unsigned int v14; // r13d
  struct _KTHREAD *CurrentThread; // rdx
  KPROCESSOR_MODE PreviousMode; // r10
  __int64 v17; // rdx
  __int64 v18; // rdi
  char v19; // bl
  char v20; // al
  char v21; // bl
  __int64 *v22; // r8
  __int64 v23; // rcx
  unsigned int v24; // r15d
  unsigned int v25; // r14d
  int v26; // ebx
  struct _FILE_OBJECT *v27; // rsi
  _DWORD *v28; // rax
  KPROCESSOR_MODE v29; // dl
  KPROCESSOR_MODE v31; // al
  struct _KPROCESS *v32; // rax
  int v33; // eax
  char v34; // bl
  struct _KTHREAD *v35; // rax
  ULONG_PTR v36; // rax
  unsigned int v37; // ebx
  _KPROCESS *Process; // rcx
  __int16 v39; // ax
  struct _IO_STATUS_BLOCK *Status; // rcx
  struct _DEVICE_OBJECT *AttachedDevice; // rax
  unsigned __int64 v42; // rdx
  __int64 v43; // rcx
  unsigned __int64 v44; // rbx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 (__fastcall *v47)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD); // rdi
  char *v48; // rcx
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rdx
  _DWORD *v51; // rbx
  char v52; // di
  __int64 v53; // rbx
  struct _IO_STATUS_BLOCK *v54; // rcx
  int v55; // r9d
  HANDLE v56; // rdi
  ULONG *v57; // rcx
  void *v58; // rdi
  int v59; // eax
  int v60; // ecx
  PDEVICE_OBJECT v61; // rbx
  IRP *v62; // rax
  IRP *v63; // rdi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r13
  char v65; // r8
  int v66; // eax
  int v67; // eax
  SIZE_T v68; // rdx
  POOL_FLAGS v69; // rcx
  struct _IRP *Pool2; // rax
  POOL_FLAGS v71; // rcx
  struct _IRP *v72; // rax
  struct _MDL *Mdl; // rax
  unsigned __int64 v74; // rbx
  __int64 v75; // r14
  struct _IRP *MasterIrp; // rax
  KPROCESSOR_MODE v77; // [rsp+50h] [rbp-1A8h]
  unsigned __int8 v78; // [rsp+51h] [rbp-1A7h]
  BOOLEAN IsSandboxedToken; // [rsp+52h] [rbp-1A6h]
  char v80; // [rsp+53h] [rbp-1A5h]
  SIZE_T NumberOfBytes; // [rsp+58h] [rbp-1A0h] BYREF
  char v82; // [rsp+60h] [rbp-198h] BYREF
  char v83; // [rsp+61h] [rbp-197h] BYREF
  char v84; // [rsp+62h] [rbp-196h]
  SIZE_T Length; // [rsp+68h] [rbp-190h]
  BOOLEAN v86; // [rsp+70h] [rbp-188h]
  _BYTE v87[12]; // [rsp+74h] [rbp-184h]
  void *Src; // [rsp+80h] [rbp-178h]
  ULONG *p_Flags; // [rsp+88h] [rbp-170h]
  PVOID v90; // [rsp+90h] [rbp-168h]
  int v91; // [rsp+98h] [rbp-160h]
  PVOID VirtualAddress; // [rsp+A0h] [rbp-158h]
  __int128 v93; // [rsp+A8h] [rbp-150h] BYREF
  struct _IO_STATUS_BLOCK *v94; // [rsp+B8h] [rbp-140h]
  PVOID P; // [rsp+C0h] [rbp-138h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+C8h] [rbp-130h]
  PIRP Irp; // [rsp+D0h] [rbp-128h]
  unsigned int v98; // [rsp+D8h] [rbp-120h] BYREF
  PVOID Object; // [rsp+E0h] [rbp-118h] BYREF
  HANDLE Handlea; // [rsp+E8h] [rbp-110h]
  __int64 v101; // [rsp+F0h] [rbp-108h] BYREF
  PETHREAD Thread; // [rsp+F8h] [rbp-100h]
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+100h] [rbp-F8h] BYREF
  PVOID v104; // [rsp+108h] [rbp-F0h] BYREF
  __int64 v105; // [rsp+110h] [rbp-E8h] BYREF
  __int64 v106; // [rsp+118h] [rbp-E0h] BYREF
  unsigned __int64 v107; // [rsp+120h] [rbp-D8h] BYREF
  __int64 (__fastcall *v108)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD); // [rsp+128h] [rbp-D0h]
  PIO_COMPLETION_CONTEXT *p_CompletionContext; // [rsp+130h] [rbp-C8h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+138h] [rbp-C0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v111; // [rsp+160h] [rbp-98h] BYREF
  __int64 *v112; // [rsp+180h] [rbp-78h]
  __int64 v113; // [rsp+188h] [rbp-70h]
  unsigned __int64 *v114; // [rsp+190h] [rbp-68h]
  __int64 v115; // [rsp+198h] [rbp-60h]
  unsigned int *v116; // [rsp+1A0h] [rbp-58h]
  __int64 v117; // [rsp+1A8h] [rbp-50h]
  __int64 v118; // [rsp+210h] [rbp+18h]

  v118 = a3;
  Handlea = a2;
  v84 = a11;
  Irp = a2;
  v94 = a5;
  Src = a7;
  LODWORD(NumberOfBytes) = a8;
  v12 = (PVOID)Address;
  VirtualAddress = (PVOID)Address;
  LODWORD(Length) = a10;
  v13 = IoReadAccess;
  *(_DWORD *)&v87[8] = 0;
  HandleInformation = 0LL;
  v93 = 0LL;
  v14 = a6;
  *(_QWORD *)v87 = a6 & 3;
  LODWORD(p_Flags) = a6 & 3;
  CurrentThread = KeGetCurrentThread();
  Thread = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v77 = PreviousMode;
  if ( IoFsctlProcessMitigationEnabled )
  {
    if ( !PreviousMode )
    {
LABEL_29:
      v25 = NumberOfBytes;
      v24 = Length;
      goto LABEL_30;
    }
    if ( !a11 && !IopIsStandardFsctlIoControlCode(a6, (__int64)CurrentThread, a3, (__int64)Address) )
    {
      v18 = *(_QWORD *)(v17 + 184);
      v19 = *(_DWORD *)(v18 + 2928);
      v20 = v19 & 4;
      v21 = v19 & 2;
      if ( v21 || v20 )
      {
        if ( (*(_DWORD *)(v18 + 2928) & 4) != 0 )
        {
          v22 = MITIGATION_AUDIT_PROHIBIT_FSCTL_SYSTEM_CALLS;
          if ( v21 )
          {
            v22 = MITIGATION_ENFORCE_PROHIBIT_FSCTL_SYSTEM_CALLS;
          }
          EtwpTimLogMitigationForProcess(3, (v21 != 0) + 1, (const EVENT_DESCRIPTOR *)v22, v18);
          _InterlockedAnd((volatile signed __int32 *)(v18 + 2928), 0xFFFFFFFB);
          v12 = VirtualAddress;
          PreviousMode = v77;
        }
        if ( v21 )
        {
          return 3221225506LL;
        }
      }
    }
  }
  if ( !PreviousMode )
  {
    goto LABEL_29;
  }
  v23 = (__int64)v94;
  if ( (unsigned __int64)v94 >= 0x7FFFFFFF0000LL )
  {
    v23 = 0x7FFFFFFF0000LL;
  }
  *(_DWORD *)v23 = *(_DWORD *)v23;
  if ( (a6 & 3) != 0 )
  {
    v24 = Length;
  }
  else if ( v12 )
  {
    v24 = Length;
    ProbeForWrite(v12, (unsigned int)Length, 1u);
    PreviousMode = v77;
  }
  else
  {
    v24 = 0;
    LODWORD(Length) = 0;
  }
  if ( (a6 & 3) == 3 )
  {
    v25 = NumberOfBytes;
  }
  else if ( Src )
  {
    v25 = NumberOfBytes;
    if ( (_DWORD)NumberOfBytes
      && ((unsigned __int64)Src + (unsigned int)NumberOfBytes > 0x7FFFFFFF0000LL
       || (char *)Src + (unsigned int)NumberOfBytes < Src) )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
  }
  else
  {
    v25 = 0;
    LODWORD(NumberOfBytes) = 0;
  }
  v14 = a6;
LABEL_30:
  Object = 0LL;
  v26 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)IoFileObjectType, PreviousMode, &Object, &HandleInformation);
  v27 = (struct _FILE_OBJECT *)Object;
  v90 = Object;
  if ( v26 >= 0 )
  {
    v28 = (_DWORD *)*((_QWORD *)Object + 26);
    if ( v28 )
    {
      if ( (*v28 & 4) != 0 )
      {
        if ( PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process) )
        {
          ObfDereferenceObject(Object);
          if ( IopIsMSRC129499Enabled() )
          {
            v27 = 0LL;
          }
          v90 = v27;
          v26 = -1073739504;
        }
        v24 = Length;
        v25 = NumberOfBytes;
      }
    }
  }
  if ( v26 < 0 )
  {
    return (unsigned int)v26;
  }
  p_CompletionContext = &v27->CompletionContext;
  if ( v27->CompletionContext && (v118 & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    ObfDereferenceObject(v27);
    return 3221225485LL;
  }
  v29 = v77;
  if ( v77
    && (unsigned __int16)v14 >> 14
    && (((unsigned __int16)v14 >> 14) & HandleInformation.GrantedAccess) != (unsigned __int16)v14 >> 14 )
  {
    ObfDereferenceObject(v27);
    return 3221225506LL;
  }
  if ( v14 == 606820 || v14 == 623208 )
  {
    v26 = IopCopyOffloadCapable(v27, v14);
    if ( v26 < 0 )
    {
      goto LABEL_71;
    }
  }
  else
  {
    if ( v14 != 590892 )
    {
      goto LABEL_54;
    }
    v26 = IopSetFileObjectExtensionFlag((__int64)v27, 16, 1);
    if ( v26 < 0 )
    {
      ObfDereferenceObject(v27);
      return (unsigned int)v26;
    }
  }
  v29 = v77;
LABEL_54:
  if ( Handlea )
  {
    v104 = 0LL;
    v26 = ObReferenceObjectByHandle(Handlea, 2u, (POBJECT_TYPE)ExEventObjectType, v29, &v104, 0LL);
    *(_QWORD *)&v87[4] = v104;
    if ( v26 >= 0 )
    {
      KeResetEvent((PRKEVENT)v104);
      goto LABEL_57;
    }
LABEL_71:
    ObfDereferenceObject(v27);
    return (unsigned int)v26;
  }
LABEL_57:
  P = 0LL;
  IsSandboxedToken = 0;
  v80 = 0;
  v31 = v77;
  if ( v77 && (v14 == 589988 && v25 >= 4 || v14 == 590860 && v25 >= 0x24) )
  {
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    v32 = IoThreadToProcess(Thread);
    SeCaptureSubjectContextEx(Thread, v32, &SubjectContext);
    IsSandboxedToken = RtlIsSandboxedToken(&SubjectContext, v77);
    v86 = IsSandboxedToken;
    SeReleaseSubjectContext(&SubjectContext);
    if ( IsSandboxedToken )
    {
      v91 = 0;
      if ( v14 == 590860 )
      {
        v33 = *((_DWORD *)Src + 8);
      }
      else
      {
        v33 = *(_DWORD *)Src;
      }
      v91 = v33;
      if ( v33 == -1610612733 )
      {
        v80 = 1;
        v26 = IopValidateJunctionTarget(v14, Src, v25, v24, &P, (unsigned int *)&NumberOfBytes);
        v25 = NumberOfBytes;
      }
      if ( v26 < 0 )
      {
        if ( *(_QWORD *)&v87[4] )
        {
          ObfDereferenceObject(*(PVOID *)&v87[4]);
        }
        goto LABEL_71;
      }
    }
    v31 = v77;
  }
  p_Flags = &v27->Flags;
  if ( (v27->Flags & 2) != 0 )
  {
    v34 = (v27->Flags & 4) != 0;
    v35 = KeGetCurrentThread();
    --v35->KernelApcDisable;
    v36 = KeAbPreAcquire((__int64)&v27->Lock, 0LL);
    v82 = 0;
    if ( _InterlockedExchange((volatile __int32 *)&v27->Busy, 1) )
    {
      v37 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&v27->Type, v77, v34, v36, &v82);
    }
    else
    {
      if ( v36 )
      {
        *(_BYTE *)(v36 + 18) = 1;
      }
      ObfReferenceObject(v27);
      v37 = 0;
    }
    if ( v82 )
    {
      if ( *(_QWORD *)&v87[4] )
      {
        ObfDereferenceObject(*(PVOID *)&v87[4]);
      }
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
      ObfDereferenceObject(v27);
      return v37;
    }
    v78 = 1;
    v25 = NumberOfBytes;
    v24 = Length;
  }
  else
  {
    v78 = 0;
    if ( v31 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process[1].Affinity.StaticBitmap[30] )
      {
        v39 = WORD2(Process[2].Affinity.StaticBitmap[20]);
        if ( v39 == 332 || v39 == 452 )
        {
          Status = (struct _IO_STATUS_BLOCK *)(unsigned int)v94->Status;
          Status->Status = Status->Status;
          v94 = Status;
          v118 |= 1uLL;
        }
      }
      v25 = NumberOfBytes;
      v24 = Length;
    }
  }
  if ( (*p_Flags & 0x800) != 0 )
  {
    AttachedDevice = IoGetAttachedDevice(v27->DeviceObject);
  }
  else
  {
    AttachedDevice = IoGetRelatedDeviceObject(v27);
  }
  v44 = (unsigned __int64)AttachedDevice;
  DeviceObject = AttachedDevice;
  if ( a11 )
  {
    if ( AstIsActive )
    {
      if ( dword_140C038E0 )
      {
        if ( (BYTE2(AttachedDevice[-1].DeviceObjectExtension) & 2) != 0
          && !AstTestBloomFilter(v43, (unsigned __int64)AttachedDevice, v14) )
        {
          AstAddBloomFilter(v45, v44, v14);
          if ( (unsigned int)dword_140C038E0 > 5 )
          {
            if ( tlgKeywordOn((__int64)&dword_140C038E0, 0x200000000000LL) )
            {
              v106 = 0x80000000LL;
              v112 = &v106;
              v113 = 8LL;
              v107 = v44;
              v114 = &v107;
              v115 = 8LL;
              v98 = a6;
              v116 = &v98;
              v117 = 4LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_140C038E0,
                (unsigned __int8 *)byte_14002C935,
                0LL,
                0LL,
                5u,
                &v111);
            }
          }
        }
      }
    }
  }
  if ( a11 )
  {
    if ( !IsSandboxedToken )
    {
      v46 = *(_QWORD *)(*(_QWORD *)(v44 + 8) + 80LL);
      if ( v46 )
      {
        v47 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD))(v46 + 80);
        v108 = v47;
        if ( v47 )
        {
          if ( v77 && VirtualAddress )
          {
            if ( *(_DWORD *)v87 == 1 )
            {
              if ( v24 )
              {
                v48 = (char *)VirtualAddress + v24;
                if ( (unsigned __int64)v48 > 0x7FFFFFFF0000LL || v48 < VirtualAddress )
                {
                  MEMORY[0x7FFFFFFF0000] = 0;
                }
              }
            }
            else if ( *(_DWORD *)v87 == 2 && v24 )
            {
              v49 = (unsigned __int64)VirtualAddress;
              v50 = (unsigned __int64)VirtualAddress + v24 - 1;
              if ( (unsigned __int64)VirtualAddress > v50 || v50 >= 0x7FFFFFFF0000LL )
              {
                ExRaiseAccessViolation();
              }
              v42 = (v50 & 0xFFFFFFFFFFFFF000uLL) + 4096;
              do
              {
                *(_BYTE *)v49 = *(_BYTE *)v49;
                v49 = (v49 & 0xFFFFFFFFFFFFF000uLL) + 4096;
              }
              while ( v49 != v42 );
              v25 = NumberOfBytes;
              v24 = Length;
            }
          }
          if ( a6 == 589856 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(MmWriteableSharedUserData + 732));
            v25 = NumberOfBytes;
            v24 = Length;
          }
          if ( (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(*(struct _DRIVER_OBJECT **)(v44 + 8)) )
          {
            v51 = VfFastIoSnapState();
          }
          else
          {
            v51 = 0LL;
          }
          LOBYTE(v42) = 1;
          v52 = v47(v27, v42, Src, v25, VirtualAddress, v24, a6, &v93, DeviceObject);
          if ( v51 )
          {
            VfFastIoCheckState(v51, (ULONG_PTR)v108);
          }
          if ( v52 )
          {
            v53 = 0LL;
            v101 = 0LL;
            v105 = 0LL;
            v83 = 0;
            if ( (v118 & 1) != 0 )
            {
              v54 = v94;
              HIDWORD(v94->Pointer) = DWORD2(v93);
              v54->Status = v93;
            }
            else
            {
              *(_OWORD *)&v94->Status = v93;
            }
            v55 = v93;
            v56 = Handlea;
            v57 = p_Flags;
            if ( *p_CompletionContext
              && ((*p_Flags & 0x2000000) == 0 || (v93 & 0xC0000000) == 0x80000000)
              && (v93 & 0xC0000000) != 0xC0000000 )
            {
              IopIncrementCompletionContextUsageCountAndReadData((ULONG_PTR)v27, &v83, &v101, &v105);
              v55 = v93;
              v53 = v101;
              v57 = p_Flags;
            }
            if ( v56 )
            {
              if ( (*v57 & 0x8000000) == 0 || v53 && (v55 & 0xC0000000) == 0x80000000 )
              {
                v58 = *(void **)&v87[4];
                KeSetEvent(*(PRKEVENT *)&v87[4], 0, 0);
              }
              else
              {
                v58 = *(void **)&v87[4];
              }
              ObfDereferenceObject(v58);
              v55 = v93;
            }
            if ( v78 )
            {
              IopReleaseFileObjectLock((volatile __int32 *)&v27->Type);
              v55 = v93;
            }
            if ( v53 && a4 )
            {
              v59 = IoSetIoCompletionEx2(v53, v105, a4, v55, *((__int64 *)&v93 + 1), 1, 0LL);
              v60 = v93;
              if ( v59 < 0 )
              {
                v60 = -1073741670;
              }
              if ( (v60 & 0xC0000000) == 0x80000000 )
              {
                v60 = 259;
              }
              LODWORD(v93) = v60;
            }
            if ( v83 )
            {
              IopDecrementCompletionContextUsageCount((ULONG_PTR)v27);
            }
            ObfDereferenceObject(v27);
            return (unsigned int)v93;
          }
        }
      }
    }
  }
  if ( (*p_Flags & 0x4000000) == 0 )
  {
    KeResetEvent(&v27->Event);
  }
  v61 = DeviceObject;
  v62 = IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, v78 ^ 1u);
  v63 = v62;
  Irp = v62;
  if ( v62 )
  {
    v62->Tail.Overlay.OriginalFileObject = v27;
    v62->Tail.Overlay.Thread = Thread;
    v62->Tail.Overlay.AuxiliaryBuffer = 0LL;
    v62->RequestorMode = v77;
    v62->PendingReturned = 0;
    v62->Cancel = 0;
    v62->CancelRoutine = 0LL;
    v62->UserEvent = *(PKEVENT *)&v87[4];
    v62->UserIosb = v94;
    v62->Overlay.AllocationSize.QuadPart = v118;
    v62->Overlay.AsynchronousParameters.UserApcContext = (PVOID)a4;
    CurrentStackLocation = v62->Tail.Overlay.CurrentStackLocation;
    v65 = v84;
    *(_DWORD *)&CurrentStackLocation[-1].MajorFunction = (v84 != 0) + 13;
    CurrentStackLocation[-1].FileObject = v27;
    CurrentStackLocation[-1].Parameters.Read.Length = v24;
    CurrentStackLocation[-1].Parameters.Create.Options = v25;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = a6;
    v62->MdlAddress = 0LL;
    v62->AssociatedIrp.MasterIrp = 0LL;
    v66 = *(_DWORD *)v87;
    if ( (v61->Flags & 0x80000) != 0 )
    {
      if ( !IsSandboxedToken )
      {
        v66 = 3;
      }
      *(_DWORD *)v87 = v66;
    }
    if ( v66 == 2 )
    {
      goto LABEL_188;
    }
    if ( !v66 )
    {
      CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
      if ( v25 || v24 )
      {
        if ( P )
        {
          v63->AssociatedIrp.MasterIrp = (struct _IRP *)P;
        }
        else
        {
          v68 = v24;
          if ( v25 > v24 )
          {
            v68 = v25;
          }
          v69 = POOL_FLAG_USE_QUOTA|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED;
          if ( !v65 )
          {
            v69 = POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED;
          }
          Pool2 = (struct _IRP *)ExAllocatePool2(v69, v68, 'BSoI');
          v63->AssociatedIrp.MasterIrp = Pool2;
          if ( Src )
          {
            memmove(Pool2, Src, v25);
          }
        }
        v63->Flags = 48;
        v63->UserBuffer = VirtualAddress;
        if ( v24 )
        {
          v63->Flags = 112;
        }
      }
      else
      {
        v63->Flags = 0;
        v63->UserBuffer = 0LL;
      }
      if ( v25 < v24 )
      {
        memset((char *)v63->AssociatedIrp.MasterIrp + v25, 0, v24 - v25);
      }
      goto LABEL_198;
    }
    v67 = v66 - 1;
    if ( !v67 )
    {
LABEL_188:
      v63->Flags = 0;
      CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
      if ( v25 && Src )
      {
        v71 = POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED;
        if ( !v65 )
        {
          v71 = POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED;
        }
        v72 = (struct _IRP *)ExAllocatePool2(v71, v25, 'BSoI');
        v63->AssociatedIrp.MasterIrp = v72;
        memmove(v72, Src, v25);
        v63->Flags = 48;
      }
      if ( v24 )
      {
        Mdl = IoAllocateMdl(VirtualAddress, v24, 0, 1u, v63);
        v74 = (unsigned __int64)Mdl;
        v63->MdlAddress = Mdl;
        if ( !Mdl )
        {
          RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
        }
        v75 = *(unsigned int *)&CurrentStackLocation[-1].MajorFunction;
        LOBYTE(v13) = *(_DWORD *)v87 != 1;
        MmProbeAndLockPages(Mdl, v77, v13);
        if ( (MmTrackLockedPages & 1) != 0 )
        {
          MmUpdateMdlTracker(v74, (__int64)DeviceObject->DriverObject->MajorFunction[v75], (__int64)DeviceObject);
        }
      }
      v61 = DeviceObject;
    }
    else if ( v67 == 2 )
    {
      v63->Flags = 0;
      v63->UserBuffer = VirtualAddress;
      CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = (PNAMED_PIPE_CREATE_PARAMETERS)Src;
    }
LABEL_198:
    CurrentStackLocation[-1].Flags |= HandleInformation.GrantedAccess & 1 | (unsigned __int8)(2
                                                                                            * (HandleInformation.GrantedAccess & 2));
    if ( !a11 )
    {
      v63->Flags |= 0x800u;
    }
    if ( a6 == 589856 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(MmWriteableSharedUserData + 732));
    }
    if ( !IsSandboxedToken || v80 )
    {
      return IopSynchronousServiceTail(v61, v63, v27, v84 == 0, v77, v78, 2u);
    }
    MasterIrp = v63->AssociatedIrp.MasterIrp;
    if ( a6 == 590860 )
    {
      MasterIrp = (struct _IRP *)((char *)MasterIrp + 32);
    }
    if ( *(_DWORD *)&MasterIrp->Type != -1610612733 )
    {
      return IopSynchronousServiceTail(v61, v63, v27, v84 == 0, v77, v78, 2u);
    }
    IopExceptionCleanupEx((volatile __int32 *)&v27->Type, v63, *(PVOID *)&v87[4], 0LL, (*p_Flags & 2) != 0);
    return 3221225485LL;
  }
  IopAllocateIrpCleanup((volatile __int32 *)&v27->Type, *(PVOID *)&v87[4]);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return 3221225626LL;
}
