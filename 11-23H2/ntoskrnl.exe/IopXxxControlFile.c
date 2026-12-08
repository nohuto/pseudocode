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
        LARGE_INTEGER a3,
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
  KPROCESSOR_MODE PreviousMode; // r10
  __int64 v16; // rdx
  __int64 v17; // rdi
  char v18; // bl
  char v19; // al
  char v20; // bl
  __int64 *v21; // r8
  __int64 v22; // rcx
  unsigned int v23; // r15d
  unsigned int v24; // r14d
  int v25; // ebx
  struct _FILE_OBJECT *v26; // rsi
  _DWORD *v27; // rax
  KPROCESSOR_MODE v28; // dl
  KPROCESSOR_MODE v30; // al
  struct _KPROCESS *v31; // rax
  int v32; // eax
  char v33; // bl
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR v35; // rax
  unsigned int v36; // ebx
  _KPROCESS *Process; // rcx
  __int16 v38; // ax
  struct _IO_STATUS_BLOCK *Status; // rcx
  struct _DEVICE_OBJECT *AttachedDevice; // rax
  unsigned __int64 v41; // rdx
  __int64 v42; // rcx
  unsigned __int64 v43; // rbx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 (__fastcall *v46)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD); // rdi
  char *v47; // rcx
  unsigned __int64 v48; // rcx
  unsigned __int64 v49; // rdx
  _DWORD *v50; // rbx
  char v51; // di
  __int64 v52; // rbx
  struct _IO_STATUS_BLOCK *v53; // rcx
  int v54; // r9d
  HANDLE v55; // rdi
  ULONG *v56; // rcx
  void *v57; // rdi
  int v58; // eax
  int v59; // ecx
  PDEVICE_OBJECT v60; // rbx
  IRP *v61; // rax
  IRP *v62; // rdi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r13
  char v64; // r8
  int v65; // eax
  int v66; // eax
  SIZE_T v67; // rdx
  POOL_FLAGS v68; // rcx
  struct _IRP *Pool2; // rax
  POOL_FLAGS v70; // rcx
  struct _IRP *v71; // rax
  struct _MDL *Mdl; // rax
  unsigned __int64 v73; // rbx
  __int64 v74; // r14
  struct _IRP *MasterIrp; // rax
  KPROCESSOR_MODE v76; // [rsp+50h] [rbp-1A8h]
  unsigned __int8 v77; // [rsp+51h] [rbp-1A7h]
  BOOLEAN IsSandboxedToken; // [rsp+52h] [rbp-1A6h]
  char v79; // [rsp+53h] [rbp-1A5h]
  SIZE_T NumberOfBytes; // [rsp+58h] [rbp-1A0h] BYREF
  char v81; // [rsp+60h] [rbp-198h] BYREF
  char v82; // [rsp+61h] [rbp-197h] BYREF
  char v83; // [rsp+62h] [rbp-196h]
  SIZE_T Length; // [rsp+68h] [rbp-190h]
  BOOLEAN v85; // [rsp+70h] [rbp-188h]
  _BYTE v86[12]; // [rsp+74h] [rbp-184h]
  void *Src; // [rsp+80h] [rbp-178h]
  ULONG *p_Flags; // [rsp+88h] [rbp-170h]
  PVOID v89; // [rsp+90h] [rbp-168h]
  int v90; // [rsp+98h] [rbp-160h]
  PVOID VirtualAddress; // [rsp+A0h] [rbp-158h]
  __int128 v92; // [rsp+A8h] [rbp-150h] BYREF
  struct _IO_STATUS_BLOCK *v93; // [rsp+B8h] [rbp-140h]
  PVOID P; // [rsp+C0h] [rbp-138h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+C8h] [rbp-130h]
  PIRP Irp; // [rsp+D0h] [rbp-128h]
  unsigned int v97; // [rsp+D8h] [rbp-120h] BYREF
  PVOID Object; // [rsp+E0h] [rbp-118h] BYREF
  HANDLE Handlea; // [rsp+E8h] [rbp-110h]
  __int64 v100; // [rsp+F0h] [rbp-108h] BYREF
  PETHREAD Thread; // [rsp+F8h] [rbp-100h]
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+100h] [rbp-F8h] BYREF
  PVOID v103; // [rsp+108h] [rbp-F0h] BYREF
  __int64 v104; // [rsp+110h] [rbp-E8h] BYREF
  __int64 v105; // [rsp+118h] [rbp-E0h] BYREF
  unsigned __int64 v106; // [rsp+120h] [rbp-D8h] BYREF
  __int64 (__fastcall *v107)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD); // [rsp+128h] [rbp-D0h]
  PIO_COMPLETION_CONTEXT *p_CompletionContext; // [rsp+130h] [rbp-C8h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+138h] [rbp-C0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v110; // [rsp+160h] [rbp-98h] BYREF
  __int64 *v111; // [rsp+180h] [rbp-78h]
  __int64 v112; // [rsp+188h] [rbp-70h]
  unsigned __int64 *v113; // [rsp+190h] [rbp-68h]
  __int64 v114; // [rsp+198h] [rbp-60h]
  unsigned int *v115; // [rsp+1A0h] [rbp-58h]
  __int64 v116; // [rsp+1A8h] [rbp-50h]

  Handlea = a2;
  v83 = a11;
  Irp = a2;
  v93 = a5;
  Src = a7;
  LODWORD(NumberOfBytes) = a8;
  v12 = (PVOID)Address;
  VirtualAddress = (PVOID)Address;
  LODWORD(Length) = a10;
  v13 = IoReadAccess;
  *(_DWORD *)&v86[8] = 0;
  HandleInformation = 0LL;
  v92 = 0LL;
  v14 = a6;
  *(_QWORD *)v86 = a6 & 3;
  LODWORD(p_Flags) = a6 & 3;
  Thread = KeGetCurrentThread();
  PreviousMode = Thread->PreviousMode;
  v76 = PreviousMode;
  if ( IoFsctlProcessMitigationEnabled )
  {
    if ( !PreviousMode )
    {
LABEL_29:
      v24 = NumberOfBytes;
      v23 = Length;
      goto LABEL_30;
    }
    if ( !a11 && !IopIsStandardFsctlIoControlCode(a6) )
    {
      v17 = *(_QWORD *)(v16 + 184);
      v18 = *(_DWORD *)(v17 + 2928);
      v19 = v18 & 4;
      v20 = v18 & 2;
      if ( v20 || v19 )
      {
        if ( (*(_DWORD *)(v17 + 2928) & 4) != 0 )
        {
          v21 = MITIGATION_AUDIT_PROHIBIT_FSCTL_SYSTEM_CALLS;
          if ( v20 )
          {
            v21 = MITIGATION_ENFORCE_PROHIBIT_FSCTL_SYSTEM_CALLS;
          }
          EtwpTimLogMitigationForProcess(3, (v20 != 0) + 1, (const EVENT_DESCRIPTOR *)v21, v17);
          _InterlockedAnd((volatile signed __int32 *)(v17 + 2928), 0xFFFFFFFB);
          v12 = VirtualAddress;
          PreviousMode = v76;
        }
        if ( v20 )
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
  v22 = (__int64)v93;
  if ( (unsigned __int64)v93 >= 0x7FFFFFFF0000LL )
  {
    v22 = 0x7FFFFFFF0000LL;
  }
  *(_DWORD *)v22 = *(_DWORD *)v22;
  if ( (a6 & 3) != 0 )
  {
    v23 = Length;
  }
  else if ( v12 )
  {
    v23 = Length;
    ProbeForWrite(v12, (unsigned int)Length, 1u);
    PreviousMode = v76;
  }
  else
  {
    v23 = 0;
    LODWORD(Length) = 0;
  }
  if ( (a6 & 3) == 3 )
  {
    v24 = NumberOfBytes;
  }
  else if ( Src )
  {
    v24 = NumberOfBytes;
    if ( (_DWORD)NumberOfBytes
      && ((unsigned __int64)Src + (unsigned int)NumberOfBytes > 0x7FFFFFFF0000LL
       || (char *)Src + (unsigned int)NumberOfBytes < Src) )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
  }
  else
  {
    v24 = 0;
    LODWORD(NumberOfBytes) = 0;
  }
  v14 = a6;
LABEL_30:
  Object = 0LL;
  v25 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)IoFileObjectType, PreviousMode, &Object, &HandleInformation);
  v26 = (struct _FILE_OBJECT *)Object;
  v89 = Object;
  if ( v25 >= 0 )
  {
    v27 = (_DWORD *)*((_QWORD *)Object + 26);
    if ( v27 )
    {
      if ( (*v27 & 4) != 0 )
      {
        if ( PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process) )
        {
          ObfDereferenceObject(Object);
          if ( IopIsMSRC129499Enabled() )
          {
            v26 = 0LL;
          }
          v89 = v26;
          v25 = -1073739504;
        }
        v23 = Length;
        v24 = NumberOfBytes;
      }
    }
  }
  if ( v25 < 0 )
  {
    return (unsigned int)v25;
  }
  p_CompletionContext = &v26->CompletionContext;
  if ( v26->CompletionContext && (a3.QuadPart & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    ObfDereferenceObject(v26);
    return 3221225485LL;
  }
  v28 = v76;
  if ( v76
    && (unsigned __int16)v14 >> 14
    && (((unsigned __int16)v14 >> 14) & HandleInformation.GrantedAccess) != (unsigned __int16)v14 >> 14 )
  {
    ObfDereferenceObject(v26);
    return 3221225506LL;
  }
  if ( v14 == 606820 || v14 == 623208 )
  {
    v25 = IopCopyOffloadCapable(v26, v14);
    if ( v25 < 0 )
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
    v25 = IopSetFileObjectExtensionFlag((__int64)v26, 16, 1);
    if ( v25 < 0 )
    {
      ObfDereferenceObject(v26);
      return (unsigned int)v25;
    }
  }
  v28 = v76;
LABEL_54:
  if ( Handlea )
  {
    v103 = 0LL;
    v25 = ObReferenceObjectByHandle(Handlea, 2u, (POBJECT_TYPE)ExEventObjectType, v28, &v103, 0LL);
    *(_QWORD *)&v86[4] = v103;
    if ( v25 >= 0 )
    {
      KeResetEvent((PRKEVENT)v103);
      goto LABEL_57;
    }
LABEL_71:
    ObfDereferenceObject(v26);
    return (unsigned int)v25;
  }
LABEL_57:
  P = 0LL;
  IsSandboxedToken = 0;
  v79 = 0;
  v30 = v76;
  if ( v76 && (v14 == 589988 && v24 >= 4 || v14 == 590860 && v24 >= 0x24) )
  {
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    v31 = IoThreadToProcess(Thread);
    SeCaptureSubjectContextEx(Thread, v31, &SubjectContext);
    IsSandboxedToken = RtlIsSandboxedToken(&SubjectContext, v76);
    v85 = IsSandboxedToken;
    SeReleaseSubjectContext(&SubjectContext);
    if ( IsSandboxedToken )
    {
      v90 = 0;
      if ( v14 == 590860 )
      {
        v32 = *((_DWORD *)Src + 8);
      }
      else
      {
        v32 = *(_DWORD *)Src;
      }
      v90 = v32;
      if ( v32 == -1610612733 )
      {
        v79 = 1;
        v25 = IopValidateJunctionTarget(v14, Src, v24, v23, &P, (unsigned int *)&NumberOfBytes);
        v24 = NumberOfBytes;
      }
      if ( v25 < 0 )
      {
        if ( *(_QWORD *)&v86[4] )
        {
          ObfDereferenceObject(*(PVOID *)&v86[4]);
        }
        goto LABEL_71;
      }
    }
    v30 = v76;
  }
  p_Flags = &v26->Flags;
  if ( (v26->Flags & 2) != 0 )
  {
    v33 = (v26->Flags & 4) != 0;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v35 = KeAbPreAcquire((__int64)&v26->Lock, 0LL);
    v81 = 0;
    if ( _InterlockedExchange((volatile __int32 *)&v26->Busy, 1) )
    {
      v36 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&v26->Type, v76, v33, v35, &v81);
    }
    else
    {
      if ( v35 )
      {
        *(_BYTE *)(v35 + 18) = 1;
      }
      ObfReferenceObject(v26);
      v36 = 0;
    }
    if ( v81 )
    {
      if ( *(_QWORD *)&v86[4] )
      {
        ObfDereferenceObject(*(PVOID *)&v86[4]);
      }
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
      ObfDereferenceObject(v26);
      return v36;
    }
    v77 = 1;
    v24 = NumberOfBytes;
    v23 = Length;
  }
  else
  {
    v77 = 0;
    if ( v30 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process[1].Affinity.StaticBitmap[30] )
      {
        v38 = WORD2(Process[2].Affinity.StaticBitmap[20]);
        if ( v38 == 332 || v38 == 452 )
        {
          Status = (struct _IO_STATUS_BLOCK *)(unsigned int)v93->Status;
          Status->Status = Status->Status;
          v93 = Status;
          a3.QuadPart |= 1uLL;
        }
      }
      v24 = NumberOfBytes;
      v23 = Length;
    }
  }
  if ( (*p_Flags & 0x800) != 0 )
  {
    AttachedDevice = IoGetAttachedDevice(v26->DeviceObject);
  }
  else
  {
    AttachedDevice = IoGetRelatedDeviceObject(v26);
  }
  v43 = (unsigned __int64)AttachedDevice;
  DeviceObject = AttachedDevice;
  if ( a11 )
  {
    if ( AstIsActive )
    {
      if ( dword_140C038E0 )
      {
        if ( (BYTE2(AttachedDevice[-1].DeviceObjectExtension) & 2) != 0
          && !AstTestBloomFilter(v42, (unsigned __int64)AttachedDevice, v14) )
        {
          AstAddBloomFilter(v44, v43, v14);
          if ( (unsigned int)dword_140C038E0 > 5 )
          {
            if ( tlgKeywordOn((__int64)&dword_140C038E0, 0x200000000000LL) )
            {
              v105 = 0x80000000LL;
              v111 = &v105;
              v112 = 8LL;
              v106 = v43;
              v113 = &v106;
              v114 = 8LL;
              v97 = a6;
              v115 = &v97;
              v116 = 4LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_140C038E0,
                (unsigned __int8 *)byte_14002C935,
                0LL,
                0LL,
                5u,
                &v110);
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
      v45 = *(_QWORD *)(*(_QWORD *)(v43 + 8) + 80LL);
      if ( v45 )
      {
        v46 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD))(v45 + 80);
        v107 = v46;
        if ( v46 )
        {
          if ( v76 && VirtualAddress )
          {
            if ( *(_DWORD *)v86 == 1 )
            {
              if ( v23 )
              {
                v47 = (char *)VirtualAddress + v23;
                if ( (unsigned __int64)v47 > 0x7FFFFFFF0000LL || v47 < VirtualAddress )
                {
                  MEMORY[0x7FFFFFFF0000] = 0;
                }
              }
            }
            else if ( *(_DWORD *)v86 == 2 && v23 )
            {
              v48 = (unsigned __int64)VirtualAddress;
              v49 = (unsigned __int64)VirtualAddress + v23 - 1;
              if ( (unsigned __int64)VirtualAddress > v49 || v49 >= 0x7FFFFFFF0000LL )
              {
                ExRaiseAccessViolation();
              }
              v41 = (v49 & 0xFFFFFFFFFFFFF000uLL) + 4096;
              do
              {
                *(_BYTE *)v48 = *(_BYTE *)v48;
                v48 = (v48 & 0xFFFFFFFFFFFFF000uLL) + 4096;
              }
              while ( v48 != v41 );
              v24 = NumberOfBytes;
              v23 = Length;
            }
          }
          if ( a6 == 589856 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(MmWriteableSharedUserData + 732));
            v24 = NumberOfBytes;
            v23 = Length;
          }
          if ( (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(*(struct _DRIVER_OBJECT **)(v43 + 8)) )
          {
            v50 = VfFastIoSnapState();
          }
          else
          {
            v50 = 0LL;
          }
          LOBYTE(v41) = 1;
          v51 = v46(v26, v41, Src, v24, VirtualAddress, v23, a6, &v92, DeviceObject);
          if ( v50 )
          {
            VfFastIoCheckState(v50, (ULONG_PTR)v107);
          }
          if ( v51 )
          {
            v52 = 0LL;
            v100 = 0LL;
            v104 = 0LL;
            v82 = 0;
            if ( (a3.LowPart & 1) != 0 )
            {
              v53 = v93;
              HIDWORD(v93->Pointer) = DWORD2(v92);
              v53->Status = v92;
            }
            else
            {
              *(_OWORD *)&v93->Status = v92;
            }
            v54 = v92;
            v55 = Handlea;
            v56 = p_Flags;
            if ( *p_CompletionContext
              && ((*p_Flags & 0x2000000) == 0 || (v92 & 0xC0000000) == 0x80000000)
              && (v92 & 0xC0000000) != 0xC0000000 )
            {
              IopIncrementCompletionContextUsageCountAndReadData((ULONG_PTR)v26, &v82, &v100, &v104);
              v54 = v92;
              v52 = v100;
              v56 = p_Flags;
            }
            if ( v55 )
            {
              if ( (*v56 & 0x8000000) == 0 || v52 && (v54 & 0xC0000000) == 0x80000000 )
              {
                v57 = *(void **)&v86[4];
                KeSetEvent(*(PRKEVENT *)&v86[4], 0, 0);
              }
              else
              {
                v57 = *(void **)&v86[4];
              }
              ObfDereferenceObject(v57);
              v54 = v92;
            }
            if ( v77 )
            {
              IopReleaseFileObjectLock((volatile __int32 *)&v26->Type);
              v54 = v92;
            }
            if ( v52 && a4 )
            {
              v58 = IoSetIoCompletionEx2(v52, v104, a4, v54, *((__int64 *)&v92 + 1), 1, 0LL);
              v59 = v92;
              if ( v58 < 0 )
              {
                v59 = -1073741670;
              }
              if ( (v59 & 0xC0000000) == 0x80000000 )
              {
                v59 = 259;
              }
              LODWORD(v92) = v59;
            }
            if ( v82 )
            {
              IopDecrementCompletionContextUsageCount((ULONG_PTR)v26);
            }
            ObfDereferenceObject(v26);
            return (unsigned int)v92;
          }
        }
      }
    }
  }
  if ( (*p_Flags & 0x4000000) == 0 )
  {
    KeResetEvent(&v26->Event);
  }
  v60 = DeviceObject;
  v61 = IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, v77 ^ 1u);
  v62 = v61;
  Irp = v61;
  if ( v61 )
  {
    v61->Tail.Overlay.OriginalFileObject = v26;
    v61->Tail.Overlay.Thread = Thread;
    v61->Tail.Overlay.AuxiliaryBuffer = 0LL;
    v61->RequestorMode = v76;
    v61->PendingReturned = 0;
    v61->Cancel = 0;
    v61->CancelRoutine = 0LL;
    v61->UserEvent = *(PKEVENT *)&v86[4];
    v61->UserIosb = v93;
    v61->Overlay.AllocationSize = a3;
    v61->Overlay.AsynchronousParameters.UserApcContext = (PVOID)a4;
    CurrentStackLocation = v61->Tail.Overlay.CurrentStackLocation;
    v64 = v83;
    *(_DWORD *)&CurrentStackLocation[-1].MajorFunction = (v83 != 0) + 13;
    CurrentStackLocation[-1].FileObject = v26;
    CurrentStackLocation[-1].Parameters.Read.Length = v23;
    CurrentStackLocation[-1].Parameters.Create.Options = v24;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = a6;
    v61->MdlAddress = 0LL;
    v61->AssociatedIrp.MasterIrp = 0LL;
    v65 = *(_DWORD *)v86;
    if ( (v60->Flags & 0x80000) != 0 )
    {
      if ( !IsSandboxedToken )
      {
        v65 = 3;
      }
      *(_DWORD *)v86 = v65;
    }
    if ( v65 == 2 )
    {
      goto LABEL_188;
    }
    if ( !v65 )
    {
      CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
      if ( v24 || v23 )
      {
        if ( P )
        {
          v62->AssociatedIrp.MasterIrp = (struct _IRP *)P;
        }
        else
        {
          v67 = v23;
          if ( v24 > v23 )
          {
            v67 = v24;
          }
          v68 = POOL_FLAG_USE_QUOTA|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED;
          if ( !v64 )
          {
            v68 = POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED;
          }
          Pool2 = (struct _IRP *)ExAllocatePool2(v68, v67, 'BSoI');
          v62->AssociatedIrp.MasterIrp = Pool2;
          if ( Src )
          {
            memmove(Pool2, Src, v24);
          }
        }
        v62->Flags = 48;
        v62->UserBuffer = VirtualAddress;
        if ( v23 )
        {
          v62->Flags = 112;
        }
      }
      else
      {
        v62->Flags = 0;
        v62->UserBuffer = 0LL;
      }
      if ( v24 < v23 )
      {
        memset((char *)v62->AssociatedIrp.MasterIrp + v24, 0, v23 - v24);
      }
      goto LABEL_198;
    }
    v66 = v65 - 1;
    if ( !v66 )
    {
LABEL_188:
      v62->Flags = 0;
      CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
      if ( v24 && Src )
      {
        v70 = POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED;
        if ( !v64 )
        {
          v70 = POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED;
        }
        v71 = (struct _IRP *)ExAllocatePool2(v70, v24, 'BSoI');
        v62->AssociatedIrp.MasterIrp = v71;
        memmove(v71, Src, v24);
        v62->Flags = 48;
      }
      if ( v23 )
      {
        Mdl = IoAllocateMdl(VirtualAddress, v23, 0, 1u, v62);
        v73 = (unsigned __int64)Mdl;
        v62->MdlAddress = Mdl;
        if ( !Mdl )
        {
          RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
        }
        v74 = *(unsigned int *)&CurrentStackLocation[-1].MajorFunction;
        LOBYTE(v13) = *(_DWORD *)v86 != 1;
        MmProbeAndLockPages(Mdl, v76, v13);
        if ( (MmTrackLockedPages & 1) != 0 )
        {
          MmUpdateMdlTracker(v73, (__int64)DeviceObject->DriverObject->MajorFunction[v74], (__int64)DeviceObject);
        }
      }
      v60 = DeviceObject;
    }
    else if ( v66 == 2 )
    {
      v62->Flags = 0;
      v62->UserBuffer = VirtualAddress;
      CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = (PNAMED_PIPE_CREATE_PARAMETERS)Src;
    }
LABEL_198:
    CurrentStackLocation[-1].Flags |= HandleInformation.GrantedAccess & 1 | (unsigned __int8)(2
                                                                                            * (HandleInformation.GrantedAccess & 2));
    if ( !a11 )
    {
      v62->Flags |= 0x800u;
    }
    if ( a6 == 589856 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(MmWriteableSharedUserData + 732));
    }
    if ( !IsSandboxedToken || v79 )
    {
      return IopSynchronousServiceTail(v60, v62, v26, v83 == 0, v76, v77, 2u);
    }
    MasterIrp = v62->AssociatedIrp.MasterIrp;
    if ( a6 == 590860 )
    {
      MasterIrp = (struct _IRP *)((char *)MasterIrp + 32);
    }
    if ( *(_DWORD *)&MasterIrp->Type != -1610612733 )
    {
      return IopSynchronousServiceTail(v60, v62, v26, v83 == 0, v76, v77, 2u);
    }
    IopExceptionCleanupEx((volatile __int32 *)&v26->Type, v62, *(PVOID *)&v86[4], 0LL, (*p_Flags & 2) != 0);
    return 3221225485LL;
  }
  IopAllocateIrpCleanup((volatile __int32 *)&v26->Type, *(PVOID *)&v86[4]);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return 3221225626LL;
}
