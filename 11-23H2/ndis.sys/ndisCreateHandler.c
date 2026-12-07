/*
 * XREFs of ?ndisCreateHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 * Callers:
 *     ?ndisCreateIrpHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 *     NdisWdfCreateIrpHandler
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisCmGetThreadSessionId@@YAKPEAU_ETHREAD@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDummyHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_OBJECT_HEADER@@PEAU_IRP@@@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     NdisMSleep
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqL
 */

__int64 __fastcall ndisCreateHandler(struct _DEVICE_OBJECT *a1, struct _NDIS_MINIPORT_BLOCK *a2, struct _IRP *a3)
{
  struct _DEVICE_OBJECT *v3; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  void *SecurityDescriptor; // r15
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  _ACCESS_STATE *v9; // rbx
  KPROCESSOR_MODE RequestorMode; // r14
  GENERIC_MAPPING *v11; // rax
  BOOLEAN v12; // r12
  signed __int32 v13; // eax
  _KTHREAD *CurrentThread; // rsi
  int *ThreadProperty; // rax
  PACCESS_TOKEN v16; // rax
  void *v17; // r14
  unsigned int CurrentProcessSessionId; // eax
  unsigned int ThreadSessionId; // esi
  int v20; // ebx
  unsigned int v21; // r14d
  KIRQL v22; // al
  struct _NDIS_IF_COMPARTMENT_BLOCK *v23; // rcx
  struct _NDIS_IF_COMPARTMENT_BLOCK *v24; // r8
  KIRQL v25; // al
  KIRQL v26; // r14
  _NDIS_IF_BLOCK *IfBlock; // rsi
  struct _NDIS_IF_COMPARTMENT_BLOCK *Compartment; // rcx
  char v29; // r14
  KIRQL v30; // al
  _NDIS_IF_BLOCK *v31; // rsi
  KIRQL v32; // r15
  ULONG_PTR MpRefCountTracker; // r8
  __int64 v34; // r10
  unsigned __int8 v35; // r9
  unsigned __int8 v36; // al
  _BYTE *v37; // rdx
  KIRQL v39; // dl
  char v40; // al
  char v41; // r12
  char v42; // r13
  KIRQL CurrentIrql; // al
  char v44; // r14
  KIRQL v45; // bl
  NDIS_REFCOUNT_HANDLE__ *RefCountTracker; // rcx
  unsigned int ReferenceCount; // ecx
  KIRQL v48; // al
  int v49; // ebx
  unsigned __int64 *p_Lock; // rcx
  _BYTE *Pool2; // rax
  _BYTE *v52; // rcx
  _IO_STACK_LOCATION *v53; // rax
  _OID_LIST *OidList; // rax
  char v55; // al
  char v56; // dl
  char v57; // cl
  PIRP v58; // rdi
  _IRP *v59; // rcx
  unsigned int NumUserOpens; // eax
  NTSTATUS v62; // ebx
  char v63; // cl
  _IRP *v64; // rcx
  KIRQL v65; // al
  __int64 v66; // rdx
  ULONG_PTR v67; // rbx
  unsigned int v68; // edx
  int v69; // ecx
  _NDIS_MINIPORT_BLOCK *Miniport; // rax
  _KEVENT *IfBlockPointerRefZeroEvent; // rcx
  char v72; // r15
  void (__fastcall **BusInterface)(_QWORD); // rcx
  PVOID v74; // r14
  KIRQL v75; // al
  KIRQL v76; // al
  KIRQL v77; // dl
  PGENERIC_MAPPING GenericMapping; // [rsp+30h] [rbp-79h]
  __int64 AccessMode; // [rsp+38h] [rbp-71h]
  char v80; // [rsp+50h] [rbp-59h]
  char v81; // [rsp+51h] [rbp-58h]
  unsigned __int8 v82; // [rsp+52h] [rbp-57h] BYREF
  char v83; // [rsp+53h] [rbp-56h]
  BOOLEAN EffectiveOnly; // [rsp+54h] [rbp-55h] BYREF
  BOOLEAN CopyOnOpen; // [rsp+55h] [rbp-54h] BYREF
  BOOLEAN v86; // [rsp+56h] [rbp-53h]
  ACCESS_MASK GrantedAccess; // [rsp+58h] [rbp-51h] BYREF
  PVOID P; // [rsp+60h] [rbp-49h]
  ACCESS_MASK AccessMask; // [rsp+68h] [rbp-41h] BYREF
  NTSTATUS AccessStatus; // [rsp+6Ch] [rbp-3Dh] BYREF
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+70h] [rbp-39h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+78h] [rbp-31h] BYREF
  PIRP Irp; // [rsp+80h] [rbp-29h]
  char v94[8]; // [rsp+88h] [rbp-21h]
  PVOID TokenInformation; // [rsp+90h] [rbp-19h] BYREF
  LARGE_INTEGER Timeout; // [rsp+98h] [rbp-11h] BYREF
  _IO_STACK_LOCATION *v97; // [rsp+A0h] [rbp-9h]
  _BYTE v98[24]; // [rsp+A8h] [rbp-1h] BYREF

  *(_QWORD *)v94 = a1;
  v3 = a1;
  Irp = a3;
  P = 0LL;
  v83 = 0;
  v81 = 0;
  v80 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xFu,
      (LPGUID)&WPP_72d2fa87a3a93fc51dc3e318202acea4_Traceguids,
      a1,
      a3);
    v3 = *(struct _DEVICE_OBJECT **)v94;
  }
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  v97 = CurrentStackLocation;
  if ( !CurrentStackLocation->FileObject )
  {
    v64 = Irp;
    Irp->IoStatus.Status = -1073741823;
    IofCompleteRequest(v64, 2);
    return 3221225473LL;
  }
  if ( a2->Header.Type != 17 )
  {
    return ndisDummyHandler(v3, &a2->Header, a3);
  }
  SecurityDescriptor = a2->SecurityDescriptor;
  AccessStatus = 0;
  Privileges = 0LL;
  GrantedAccess = 0;
  AccessMask = 0x10000000;
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
  v9 = *(_ACCESS_STATE **)(CurrentStackLocation->Parameters.WMI.ProviderId + 8);
  SeLockSubjectContext(&v9->SubjectSecurityContext);
  if ( (CurrentStackLocation->Flags & 1) != 0 )
  {
    RequestorMode = 1;
  }
  else
  {
    RequestorMode = a3->RequestorMode;
  }
  v11 = IoGetFileObjectGenericMapping();
  v12 = SeAccessCheck(
          SecurityDescriptor,
          &v9->SubjectSecurityContext,
          1u,
          AccessMask,
          0,
          &Privileges,
          v11,
          RequestorMode,
          &GrantedAccess,
          &AccessStatus);
  v86 = v12;
  if ( Privileges )
  {
    SeAppendPrivileges(v9, Privileges);
    SeFreePrivileges(Privileges);
  }
  if ( v12 )
  {
    v9->PreviouslyGrantedAccess |= GrantedAccess;
    v9->RemainingDesiredAccess &= ~(GrantedAccess | 0x2000000);
  }
  SeUnlockSubjectContext(&v9->SubjectSecurityContext);
  v13 = _InterlockedIncrement((volatile signed __int32 *)&ndisPkgs);
  if ( !ImageSectionHandle )
  {
    if ( v13 == 1 )
    {
      ImageSectionHandle = MmLockPagableDataSection(AddressWithinSection);
      MmUnlockPagableImageSection(ImageSectionHandle);
    }
    else
    {
      do
      {
        NdisMSleep(0x32u);
      }
      while ( !ImageSectionHandle );
    }
  }
  MmLockPagableSectionByHandle(ImageSectionHandle);
  CurrentThread = KeGetCurrentThread();
  memset(v98, 0, sizeof(v98));
  ThreadProperty = (int *)PsGetThreadProperty(CurrentThread, 0x6D43644EuLL, 0);
  if ( !ThreadProperty
    || (v20 = *ThreadProperty,
        *(_DWORD *)v98 = ThreadProperty[1],
        *(_DWORD *)&v98[4] = v20,
        ObfDereferenceObject(ThreadProperty),
        (v21 = v20) == 0) )
  {
    CopyOnOpen = 0;
    EffectiveOnly = 0;
    ImpersonationLevel = SecurityAnonymous;
    TokenInformation = 0LL;
    if ( KeGetCurrentIrql() >= 2u )
    {
      CurrentProcessSessionId = PsGetCurrentProcessSessionId();
    }
    else
    {
      v16 = PsReferenceImpersonationToken(CurrentThread, &CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
      v17 = v16;
      if ( v16 )
      {
        v62 = SeQueryInformationToken(v16, TokenSessionId, &TokenInformation);
        PsDereferenceImpersonationToken(v17);
        if ( v62 >= 0 )
        {
          ThreadSessionId = (unsigned int)TokenInformation;
          goto LABEL_17;
        }
      }
      CurrentProcessSessionId = PsGetThreadSessionId((__int64)CurrentThread);
    }
    ThreadSessionId = CurrentProcessSessionId;
LABEL_17:
    if ( ThreadSessionId == -1 )
    {
      ThreadSessionId = ndisCmGetThreadSessionId(KeGetCurrentThread());
    }
    if ( ThreadSessionId < dword_1C00F7620 )
    {
      v20 = 0;
      v65 = KeAcquireSpinLockRaiseToDpc(&qword_1C00F5D80);
      if ( ThreadSessionId < dword_1C00F7620 )
      {
        v20 = *((_DWORD *)qword_1C00F7628 + 6 * ThreadSessionId);
      }
      KeReleaseSpinLock(&qword_1C00F5D80, v65);
      if ( !v20 )
      {
        v20 = 1;
      }
    }
    else
    {
      v20 = 1;
    }
    *(_DWORD *)&v98[4] = v20;
    v21 = v20;
  }
  v22 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v23 = qword_1C00F5DA8;
  v24 = 0LL;
  if ( qword_1C00F5DA8 != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_1C00F5DA8 )
  {
    while ( *((_DWORD *)v23 + 4) != v21 )
    {
      if ( *((_DWORD *)v23 + 4) <= v21 )
      {
        v23 = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)v23;
        if ( v23 != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_1C00F5DA8 )
        {
          continue;
        }
      }
      goto LABEL_25;
    }
    v24 = v23;
  }
LABEL_25:
  *(_OWORD *)&v98[8] = *(_OWORD *)((char *)v24 + 1684);
  KeReleaseSpinLock(&ndisIfListLock, v22);
  v25 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  v26 = v25;
  if ( !a2->IfBlockAvailable )
  {
    KeReleaseSpinLock(&SpinLock, v25);
    goto LABEL_130;
  }
  IfBlock = a2->IfBlock;
  NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)IfBlock->MpRefCountTracker, 0x16u);
  ++IfBlock->MiniportLinkReference;
  KeReleaseSpinLock(&SpinLock, v26);
  if ( !IfBlock )
  {
LABEL_130:
    v49 = -1073741772;
    goto LABEL_131;
  }
  Compartment = IfBlock->Compartment;
  if ( v20 == *((_DWORD *)Compartment + 4) )
  {
    goto LABEL_28;
  }
  v66 = *(_QWORD *)&v98[8] - *(_QWORD *)((char *)Compartment + 1684);
  if ( *(_QWORD *)&v98[8] == *(_QWORD *)((char *)Compartment + 1684) )
  {
    v66 = *(_QWORD *)&v98[16] - *(_QWORD *)((char *)Compartment + 1692);
  }
  if ( !v66 || (*((_DWORD *)Compartment + 420) & 2) == 0 && v20 == 1 )
  {
LABEL_28:
    v29 = 1;
  }
  else
  {
    v29 = 0;
  }
  v30 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  v31 = a2->IfBlock;
  v32 = v30;
  MpRefCountTracker = (ULONG_PTR)v31->MpRefCountTracker;
  if ( MpRefCountTracker - 2 <= 1 )
  {
    goto LABEL_38;
  }
  if ( MpRefCountTracker < 2 )
  {
    ndisBugCheckEx(0x1EuLL, 3uLL, MpRefCountTracker, 0LL);
  }
  if ( *(_BYTE *)(MpRefCountTracker + 2) <= 0x16u )
  {
    ndisBugCheckEx(0x1EuLL, 2uLL, MpRefCountTracker, 0x16uLL);
  }
  if ( *(_BYTE *)(MpRefCountTracker + 1) )
  {
    if ( *(_BYTE *)(MpRefCountTracker + 1) != 1 )
    {
      goto LABEL_38;
    }
    v67 = MpRefCountTracker + 1416;
    v68 = *(_DWORD *)(MpRefCountTracker + 1472);
    v69 = (unsigned __int16)v68 >> 1;
    if ( v68 >> 17 < 0x3FFE && v69 == (v68 >> 17) + 1 )
    {
      ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(MpRefCountTracker + 1416));
      *(_DWORD *)(v67 + 56) &= 0x10001u;
      goto LABEL_38;
    }
    if ( v69 != 0 || (v68 & 1) != 0 )
    {
      ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(MpRefCountTracker + 1416), 0);
      goto LABEL_38;
    }
    goto LABEL_98;
  }
  v34 = *(_QWORD *)(MpRefCountTracker + 8);
  if ( !v34 || (v35 = *(_BYTE *)(MpRefCountTracker + 3), v36 = 0, !v35) )
  {
LABEL_37:
    if ( _bittestandreset((signed __int32 *)(MpRefCountTracker + 16), 0x16u) )
    {
      goto LABEL_38;
    }
LABEL_98:
    ndisBugCheckEx(0x1EuLL, 0LL, MpRefCountTracker, 0x16uLL);
  }
  while ( 1 )
  {
    v37 = (_BYTE *)(v34 + 2LL * v36);
    if ( *v37 == 22 )
    {
      v63 = v37[1];
      if ( v63 )
      {
        break;
      }
    }
    if ( ++v36 >= v35 )
    {
      goto LABEL_37;
    }
  }
  v37[1] = v63 - 1;
LABEL_38:
  if ( v31->MiniportLinkReference-- == 1 )
  {
    Miniport = v31->Miniport;
    if ( Miniport )
    {
      IfBlockPointerRefZeroEvent = Miniport->IfBlockPointerRefZeroEvent;
      if ( IfBlockPointerRefZeroEvent )
      {
        KeSetEvent(IfBlockPointerRefZeroEvent, 0, 0);
      }
    }
  }
  KeReleaseSpinLock(&SpinLock, v32);
  if ( !v29 )
  {
    goto LABEL_130;
  }
  v82 = KeAcquireSpinLockRaiseToDpc(&a2->Ref.SpinLock);
  v39 = v82;
  if ( v12 )
  {
    if ( a2->NumAdminOpens < 0x1000000 )
    {
      ++a2->NumAdminOpens;
      v40 = 1;
      v83 = 1;
      v41 = 0;
      goto LABEL_43;
    }
    goto LABEL_103;
  }
  NumUserOpens = a2->NumUserOpens;
  if ( NumUserOpens >= 0x1000000 )
  {
LABEL_103:
    v49 = -1073741670;
    KeReleaseSpinLock(&a2->Ref.SpinLock, v82);
LABEL_131:
    MmUnlockPagableImageSection(ImageSectionHandle);
    _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
    goto LABEL_58;
  }
  v41 = 1;
  a2->NumUserOpens = NumUserOpens + 1;
  v40 = 0;
  v81 = 1;
LABEL_43:
  v42 = v40;
  KeReleaseSpinLock(&a2->Ref.SpinLock, v39);
  if ( (a2->PnPFlags & 0x20100) != 0 )
  {
    v49 = -1073741823;
    MmUnlockPagableImageSection(ImageSectionHandle);
    _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
    v55 = 0;
    v57 = v83;
    v72 = 0;
    v56 = v81;
LABEL_119:
    v74 = P;
    if ( v57 )
    {
      v75 = KeAcquireSpinLockRaiseToDpc(&a2->Ref.SpinLock);
      --a2->NumAdminOpens;
      v82 = v75;
      KeReleaseSpinLock(&a2->Ref.SpinLock, v75);
      v55 = v80;
      v56 = v81;
    }
    if ( v56 )
    {
      v76 = KeAcquireSpinLockRaiseToDpc(&a2->Ref.SpinLock);
      --a2->NumUserOpens;
      v82 = v76;
      KeReleaseSpinLock(&a2->Ref.SpinLock, v76);
      v55 = v80;
    }
    if ( v72 )
    {
      ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a2, &v82);
      v77 = v82;
      --a2->UserModeOpenReferences;
      a2->MiniportThread = 0LL;
      KeReleaseSpinLock(&a2->Lock, v77);
      MmUnlockPagableImageSection(ImageSectionHandle);
      _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
      v55 = v80;
    }
    if ( v55 )
    {
      ndisDereferenceMiniport(a2, 0x56u);
    }
    if ( v74 )
    {
      ExFreePoolWithTag(v74, 0);
    }
    goto LABEL_58;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql >= 2u )
  {
    KeBugCheckEx(0x7Cu, 0x14uLL, CurrentIrql, 0LL, 0LL);
  }
  Timeout.QuadPart = -500000LL;
  KeWaitForSingleObject(&a2->OpenReadyEvent, Executive, 0, 0, &Timeout);
  v44 = 1;
  v80 = 1;
  v45 = KeAcquireSpinLockRaiseToDpc(&a2->Ref.SpinLock);
  if ( a2->Ref.Closing )
  {
    goto LABEL_107;
  }
  RefCountTracker = a2->RefCountTracker;
  if ( RefCountTracker )
  {
    NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)RefCountTracker, 0x56u);
  }
  ReferenceCount = a2->Ref.ReferenceCount;
  a2->Ref.ReferenceCount = ReferenceCount + 1;
  if ( ReferenceCount == -1 )
  {
    a2->Ref.ReferenceCount = -1;
LABEL_107:
    v44 = 0;
    v80 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(GenericMapping) = a2->Ref.ReferenceCount;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0xCu,
      (LPGUID)&WPP_72d2fa87a3a93fc51dc3e318202acea4_Traceguids,
      a2,
      GenericMapping);
  }
  KeReleaseSpinLock(&a2->Ref.SpinLock, v45);
  if ( !v44 )
  {
    v49 = -1073676282;
LABEL_110:
    MmUnlockPagableImageSection(ImageSectionHandle);
    _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
    v55 = v80;
    v72 = 0;
    v57 = v83;
    v56 = v81;
    goto LABEL_119;
  }
  v48 = KeAcquireSpinLockRaiseToDpc(&a2->Lock);
  v49 = 0;
  v82 = v48;
  a2->MiniportThread = 0LL;
  p_Lock = &a2->Lock;
  if ( a2->PnPDeviceState == NdisPnPDeviceQueryStopped )
  {
    v49 = -1073676282;
    KeReleaseSpinLock(p_Lock, v48);
    goto LABEL_110;
  }
  ++a2->UserModeOpenReferences;
  KeReleaseSpinLock(p_Lock, v48);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'coDN');
  P = Pool2;
  v52 = Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)Pool2 = *(_QWORD *)v94;
    Pool2[24] = v86;
    v53 = v97;
    *((_QWORD *)v52 + 1) = a2;
    *((_QWORD *)v52 + 2) = 0LL;
    v53->FileObject->FsContext = v52;
    OidList = a2->OidList;
    if ( OidList )
    {
      *((_QWORD *)v52 + 2) = OidList;
    }
    else if ( Irp->RequestorMode == 1 )
    {
      v49 = -1073741823;
    }
  }
  else
  {
    v49 = -1073741670;
  }
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  v55 = v44;
  v80 = v44;
  v56 = v41;
  v81 = v41;
  v57 = v42;
  if ( v49 < 0 )
  {
LABEL_118:
    v72 = 1;
    goto LABEL_119;
  }
  if ( (a2->PnPFlags & 0x2000) != 0 )
  {
    BusInterface = (void (__fastcall **)(_QWORD))a2->BusInterface;
    if ( BusInterface )
    {
      BusInterface[4](BusInterface[1]);
      goto LABEL_58;
    }
    v49 = -1073741823;
    v80 = v44;
    v57 = v42;
    v81 = v41;
    goto LABEL_118;
  }
LABEL_58:
  v58 = Irp;
  v59 = Irp;
  Irp->IoStatus.Status = v49;
  IofCompleteRequest(v59, 2);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(AccessMode) = v49;
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x10u,
      (LPGUID)&WPP_72d2fa87a3a93fc51dc3e318202acea4_Traceguids,
      *(_QWORD *)v94,
      v58,
      AccessMode);
  }
  return (unsigned int)v49;
}
