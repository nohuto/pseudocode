/*
 * XREFs of IopParseDevice
 * Callers:
 *     IopParseFile
 *     ObpLookupObjectName
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmSiFreeMemory
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     FsRtlAllocateExtraCreateParameterFromLookasideList
 *     FsRtlFreeExtraCreateParameter
 *     IoCancelFileOpen
 *     IofCallDriver
 *     IoFreeIrp
 *     IoGetAttachedDevice
 *     IoGetIrpExtraCreateParameter
 *     IoGetRelatedDeviceObject
 *     IoGetSilo
 *     IopAllocateIrpExReturn
 *     IopAllocRealFileObject
 *     IopAllowRemoteDASD
 *     IopCancelAlertedRequest
 *     IopCheckAndUpdateStopOnSymlinkEcp
 *     IopCheckDeviceAndDriver
 *     IopCheckSessionDeviceAccess
 *     IopCheckTopDeviceHint
 *     IopCheckVpbMounted
 *     IopCloseFile
 *     IopCreateSecurityCheck
 *     IopDecrementDeviceObjectRef
 *     IopDeleteFileObjectExtension
 *     IopDequeueIrpFromThread
 *     IopDereferenceVpbAndFree
 *     IopGetDevicePDO
 *     IopGetFileObjectExtension
 *     IopGetNetworkOpenInformation
 *     IopGetSetSpecificExtension
 *     IopIncrementVpbRefCount
 *     IopQueryInformation
 *     IopQueryXxxInformation
 *     IopQueueThreadIrp
 *     IopRetrieveTransactionParameters
 *     IopSetFileObjectExtensionFlag
 *     IopSymlinkCreateECP
 *     IopSymlinkEnforceEnabledTypes
 *     IopSymlinkFreeRelatedMountPointChain
 *     IopSymlinkGetECP
 *     IopSymlinkInitializeSymlinkInfo
 *     IopSymlinkProcessReparse
 *     IopSymlinkRemoveECP
 *     IopSymlinkSetFoExtension
 *     IopSymlinkUpdateECP
 *     IoSetActivityIdThread
 *     KeBugCheckEx
 *     KeInitializeEvent
 *     KeLeaveCriticalRegionThread
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     memmove
 *     memset
 *     MmIsDriverVerifying
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObfReferenceObjectWithTag
 *     PsAcquireSiloHardReference
 *     PsGetCurrentProcessSessionId
 *     PsGetCurrentServerSilo
 *     PsGetParentSilo
 *     PsGetServerSiloServiceSessionId
 *     PsIsHostSilo
 *     PsIsServerSilo
 *     PsReleaseSiloHardReference
 *     RtlCopyUnicodeString
 *     RtlEqualUnicodeString
 *     RtlGetActiveConsoleId
 *     RtlInitUnicodeString
 *     SeAccessCheck
 *     SeAppendPrivileges
 *     SeFastTraverseCheck
 *     SeIsAppContainerOrIdentifyLevelContext
 *     SeLockSubjectContext
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SepPrivilegeCheck
 *     SeTokenIsAdmin
 *     SeUnlockSubjectContext
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

int __fastcall IopParseDevice(
        struct _DEVICE_OBJECT *BugCheckParameter2,
        POBJECT_TYPE *a2,
        struct _ACCESS_STATE *a3,
        char a4,
        int a5,
        UNICODE_STRING *a6,
        const UNICODE_STRING *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        PFILE_OBJECT *a11)
{
  PDEVICE_OBJECT v11; // rbx
  __int64 v12; // r12
  __int64 v13; // r9
  __int64 v14; // rdx
  ULONG_PTR v15; // rdi
  unsigned __int64 DeviceType; // rcx
  int result; // eax
  char v18; // dl
  bool v19; // al
  __int64 v20; // rax
  _QWORD *v21; // rax
  ULONG_PTR v22; // rbx
  ULONG_PTR v23; // r8
  ULONG_PTR v24; // r9
  void *v25; // r10
  _QWORD *v26; // rcx
  _QWORD *v27; // rdx
  void *v28; // r11
  _EJOB *CurrentServerSilo; // rax
  ULONG ServerSiloServiceSessionId; // ebx
  struct _DEVICE_OBJECT *DevicePDO; // rax
  struct _DEVICE_OBJECT *v32; // rbx
  PACCESS_STATE v33; // r10
  signed int RemainingDesiredAccess; // eax
  int OriginalDesiredAccess; // eax
  ACCESS_MASK v36; // esi
  char v37; // r11
  char v38; // r14
  int v39; // edx
  char v40; // r12
  char v41; // r15
  ULONG Flags; // ecx
  int v43; // ebx
  unsigned int v44; // edi
  __int64 ClientToken; // rcx
  char v46; // al
  int v47; // edi
  __int64 PrimaryToken; // rcx
  bool v49; // zf
  char v50; // dl
  __int64 v51; // rcx
  int v52; // r9d
  int v53; // edi
  struct _DEVICE_OBJECT *v54; // r14
  int v55; // eax
  ULONG ActiveConsoleId; // ebx
  _EJOB *v57; // rax
  ULONG v58; // ebx
  bool v59; // di
  PACCESS_STATE v60; // r15
  SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // rbx
  PACCESS_TOKEN v62; // rcx
  int v63; // ecx
  PSECURITY_DESCRIPTOR *p_SecurityDescriptor; // rdi
  BOOLEAN v65; // al
  ACCESS_MASK v66; // eax
  struct _ACCESS_STATE *v67; // r15
  char v68; // al
  char v69; // di
  UNICODE_STRING *v70; // r15
  unsigned __int16 Length; // r8
  __int64 v72; // rbx
  __int64 v73; // rdx
  PDEVICE_OBJECT AttachedDevice; // rdi
  int v75; // r9d
  PDEVICE_OBJECT v76; // rcx
  int v77; // r9d
  __int64 v78; // rax
  ULONG Characteristics; // ecx
  struct _ACCESS_STATE *v80; // r15
  int v81; // eax
  IRP *Irp; // rax
  __int64 v83; // r13
  char v84; // dl
  __int64 v85; // r14
  int v86; // eax
  char v87; // al
  PFILE_OBJECT v88; // r15
  _QWORD *v89; // rbx
  unsigned __int64 v90; // rax
  __int64 v91; // rcx
  _EJOB *v92; // rax
  _EJOB *Silo; // rbx
  NTSTATUS SetSpecificExtension; // eax
  _DWORD *v95; // rdi
  __int64 v96; // rax
  int v97; // edx
  unsigned __int16 v98; // ax
  wchar_t *Pool2; // rax
  wchar_t *Buffer; // rcx
  unsigned __int16 v101; // ax
  wchar_t *v102; // rax
  PVOID v103; // rsi
  _ECP_LIST *v104; // rcx
  NTSTATUS v105; // eax
  __int16 *v106; // rdx
  __int64 v107; // rax
  NTSTATUS updated; // eax
  KEVENT *p_Event; // rsi
  _QWORD *v110; // r14
  char v111; // dl
  _BYTE *v112; // rax
  const GUID *v114; // rbx
  NTSTATUS v115; // edi
  unsigned __int8 v116; // al
  int v117; // edx
  BOOLEAN v118; // di
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v120; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v123; // eax
  unsigned __int8 v124; // cl
  struct _KPRCB *v125; // r10
  _DWORD *v126; // r9
  int v127; // eax
  NTSTATUS v128; // eax
  struct _ECP_LIST *v129; // rcx
  int v130; // edi
  char v131; // r12
  _ECP_LIST *v132; // rax
  int *v133; // rbx
  __int64 v134; // rcx
  __int64 v135; // rcx
  char v136; // al
  int v137; // r8d
  int v138; // ecx
  int v139; // ecx
  __int64 v140; // rax
  _WORD *v141; // rbx
  NTSTATUS v142; // edi
  ULONG_PTR v143; // rsi
  __int64 RelatedFileObject; // rcx
  __int64 FileObjectExtension; // rsi
  FSRTL_ALLOCATE_ECP_FLAGS v146; // r8d
  int v147; // ecx
  unsigned int v148; // r14d
  ULONG_PTR v149; // rax
  __int64 v150; // r13
  unsigned __int64 v151; // rcx
  __int64 v152; // rax
  PUNICODE_STRING v153; // rcx
  wchar_t *v154; // rdi
  wchar_t *v155; // rcx
  __int64 v156; // rax
  _QWORD *v157; // r14
  ULONG_PTR v158; // rdx
  PFILE_OBJECT v159; // rcx
  PFILE_OBJECT v160; // rbx
  PVOID v161; // rcx
  int v162; // ecx
  void *v163; // rcx
  __int64 v164; // r8
  int v165; // ecx
  unsigned __int64 v166; // rax
  __int64 v167; // r10
  unsigned int v168; // ecx
  PACCESS_STATE v169; // r15
  __int64 v170; // rbx
  __int64 v171; // rdx
  PDEVICE_OBJECT RelatedDeviceObject; // rdi
  ULONG_PTR Vpb; // rcx
  __int64 v174; // rbx
  struct _FILE_OBJECT *v175; // rax
  NTSTATUS XxxInformation; // eax
  char v177; // si
  struct _DRIVER_OBJECT *DriverObject; // rcx
  PFAST_IO_DISPATCH FastIoDispatch; // rax
  _DWORD *v180; // r14
  PFILE_OBJECT *FastIoQueryBasicInfo; // rbx
  struct _IRP *v182; // rbx
  __int64 (__fastcall *FastIoQueryNetworkOpenInfo)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // r14
  _DWORD *v184; // rbx
  NTSTATUS v185; // eax
  int GrantedAccess; // [rsp+40h] [rbp-198h]
  NTSTATUS AccessStatus; // [rsp+60h] [rbp-178h] BYREF
  char v188; // [rsp+64h] [rbp-174h]
  int v189; // [rsp+68h] [rbp-170h]
  char v190; // [rsp+6Ch] [rbp-16Ch] BYREF
  char v191; // [rsp+6Dh] [rbp-16Bh] BYREF
  char v192[2]; // [rsp+6Eh] [rbp-16Ah] BYREF
  ACCESS_MASK DesiredAccess[2]; // [rsp+70h] [rbp-168h] BYREF
  PACCESS_STATE AccessState; // [rsp+78h] [rbp-160h]
  PVOID Object; // [rsp+80h] [rbp-158h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-150h] BYREF
  int v197; // [rsp+90h] [rbp-148h]
  ACCESS_MASK v198; // [rsp+94h] [rbp-144h] BYREF
  PUNICODE_STRING AbsoluteObjectName; // [rsp+98h] [rbp-140h]
  PCUNICODE_STRING SourceString; // [rsp+A0h] [rbp-138h]
  PPRIVILEGE_SET v201; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v202; // [rsp+B0h] [rbp-128h]
  __int64 v203; // [rsp+B8h] [rbp-120h]
  struct _KTHREAD *CurrentThread; // [rsp+C0h] [rbp-118h]
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+C8h] [rbp-110h] BYREF
  char v206; // [rsp+D0h] [rbp-108h]
  _DWORD Size[3]; // [rsp+D4h] [rbp-104h] BYREF
  PVOID EcpContext; // [rsp+E0h] [rbp-F8h] BYREF
  PVOID P; // [rsp+E8h] [rbp-F0h]
  __int64 v210; // [rsp+F0h] [rbp-E8h]
  int v211; // [rsp+F8h] [rbp-E0h]
  PFILE_OBJECT *v212; // [rsp+100h] [rbp-D8h]
  ULONG_PTR BugCheckParameter4[2]; // [rsp+108h] [rbp-D0h] BYREF
  _DWORD *v214; // [rsp+118h] [rbp-C0h] BYREF
  _QWORD *v215; // [rsp+120h] [rbp-B8h]
  UNICODE_STRING ObjectTypeName; // [rsp+128h] [rbp-B0h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+138h] [rbp-A0h]
  _DWORD *v218; // [rsp+140h] [rbp-98h]
  __int128 v219; // [rsp+148h] [rbp-90h] BYREF
  __int64 v220; // [rsp+158h] [rbp-80h]
  _BYTE *v221; // [rsp+160h] [rbp-78h]
  _DWORD *v222; // [rsp+168h] [rbp-70h]
  __int64 v223; // [rsp+170h] [rbp-68h]
  struct _PRIVILEGE_SET Privileges; // [rsp+178h] [rbp-60h] BYREF
  GUID ActivityId; // [rsp+190h] [rbp-48h] BYREF

  v188 = a4;
  AccessState = a3;
  v11 = BugCheckParameter2;
  DeviceObject = BugCheckParameter2;
  AbsoluteObjectName = a6;
  SourceString = a7;
  v12 = a8;
  v202 = a8;
  v223 = a8;
  v210 = a10;
  v212 = a11;
  v198 = 0;
  AccessStatus = 0;
  *(_OWORD *)BugCheckParameter4 = 0LL;
  v219 = 0LL;
  v220 = 0LL;
  v211 = 0;
  LOBYTE(v197) = 0;
  memset(Size, 0, sizeof(Size));
  ObjectTypeName = 0LL;
  v201 = 0LL;
  P = 0LL;
  ExtraCreateParameter = 0LL;
  if ( a2 != IoFileObjectType )
  {
    return -1073741788;
  }
  CurrentThread = KeGetCurrentThread();
  LOBYTE(v189) = 4;
  RtlInitUnicodeString(&ObjectTypeName, L"File");
  *a11 = 0LL;
  FileObject = 0LL;
  if ( !a8 )
  {
    return -1073741788;
  }
  while ( 1 )
  {
    v13 = 0x60010000110040LL;
    v14 = 0x1080020004LL;
    if ( *(_WORD *)v12 != 8 || *(_WORD *)(v12 + 2) != 224 )
    {
      return -1073741788;
    }
    v15 = (ULONG_PTR)v11;
    Object = v11;
    v218 = (_DWORD *)(v12 + 32);
    if ( *(_DWORD *)(v12 + 32) == 1 )
    {
      *(_DWORD *)(v12 + 32) = -1096154543;
      *(_QWORD *)(v12 + 40) = v11;
      *(_DWORD *)(v12 + 16) = 0;
      ObfReferenceObject(v11);
      return 0;
    }
    if ( (*(_DWORD *)(v12 + 152) & 0x10) != 0 )
    {
      DeviceType = v11->DeviceType;
      if ( *(_QWORD *)(v12 + 24) == 2684354563LL )
      {
        if ( (_DWORD)DeviceType != 7 && ((unsigned int)DeviceType > 0x24 || !_bittest64(&v14, DeviceType)) )
        {
          goto LABEL_11;
        }
      }
      else
      {
        v18 = (_DWORD)DeviceType == 7 || (unsigned int)DeviceType <= 0x24 && _bittest64(&v14, DeviceType);
        v19 = (unsigned int)DeviceType <= 0x36 && _bittest64(&v13, DeviceType);
        if ( !v18 && !v19 )
        {
LABEL_11:
          *(_DWORD *)(v12 + 16) = -1073741192;
          return -1073741192;
        }
        result = IopSymlinkEnforceEnabledTypes(*(_BYTE *)(v12 + 152) & 8, v18, *(_ECP_LIST **)(v12 + 168));
        AccessStatus = result;
        if ( result < 0 )
        {
          goto LABEL_419;
        }
      }
    }
    v20 = *(_QWORD *)(v12 + 40);
    if ( v20 )
    {
      v15 = *(_QWORD *)(v20 + 8);
      Object = (PVOID)v15;
    }
    if ( *(_DWORD *)(v15 + 72) == 7 )
    {
      v21 = (_QWORD *)v15;
      v22 = v15;
      v23 = v15;
      v24 = v15;
      v25 = (void *)v15;
      do
      {
        v26 = (_QWORD *)v23;
        v27 = (_QWORD *)v24;
        v28 = v25;
        if ( v21[7] )
        {
          break;
        }
        v21 = *(_QWORD **)(v22 + 24);
        *(_QWORD *)DesiredAccess = v21;
        v22 = (ULONG_PTR)v21;
        v23 = (ULONG_PTR)v21;
        v26 = v21;
        v24 = (ULONG_PTR)v21;
        v27 = v21;
        v25 = v21;
        v28 = v21;
      }
      while ( v21 );
      if ( v26 && v27 != (_QWORD *)v15 )
      {
        *(_DWORD *)(v12 + 152) |= 2u;
        v15 = (ULONG_PTR)v28;
        Object = v28;
      }
    }
    result = IopCheckDeviceAndDriver(v12, v15);
    AccessStatus = result;
    if ( result < 0 )
    {
      goto LABEL_419;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v15 + 312) + 32LL) & 0x400) != 0 && !*(_QWORD *)(v12 + 40) )
    {
      CurrentServerSilo = PsGetCurrentServerSilo();
      ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(CurrentServerSilo);
      if ( ServerSiloServiceSessionId != (unsigned int)PsGetCurrentProcessSessionId()
        || IopSessionZeroAccessCheckEnabled && (*(_DWORD *)(v12 + 64) & 0x40000) == 0 )
      {
        DevicePDO = (struct _DEVICE_OBJECT *)IopGetDevicePDO(v15);
        v32 = DevicePDO;
        if ( DevicePDO )
        {
          if ( !IopCheckSessionDeviceAccess(DevicePDO) )
          {
            ObfDereferenceObject(v32);
            IopDecrementDeviceObjectRef(v15, 0, 0);
            *(_DWORD *)(v12 + 16) = -1073741790;
            return -1073741790;
          }
          ObfDereferenceObject(v32);
        }
      }
    }
    v33 = AccessState;
    RemainingDesiredAccess = AccessState->RemainingDesiredAccess;
    if ( RemainingDesiredAccess < 0 )
    {
      RemainingDesiredAccess |= *((_DWORD *)IoFileObjectType + 19);
    }
    if ( (RemainingDesiredAccess & 0x40000000) != 0 )
    {
      RemainingDesiredAccess |= *((_DWORD *)IoFileObjectType + 20);
    }
    if ( (RemainingDesiredAccess & 0x20000000) != 0 )
    {
      RemainingDesiredAccess |= *((_DWORD *)IoFileObjectType + 21);
    }
    if ( (RemainingDesiredAccess & 0x10000000) != 0 )
    {
      RemainingDesiredAccess |= *((_DWORD *)IoFileObjectType + 22);
    }
    AccessState->RemainingDesiredAccess = RemainingDesiredAccess & 0xFFFFFFF;
    OriginalDesiredAccess = v33->OriginalDesiredAccess;
    if ( OriginalDesiredAccess < 0 )
    {
      OriginalDesiredAccess |= *((_DWORD *)IoFileObjectType + 19);
    }
    if ( (OriginalDesiredAccess & 0x40000000) != 0 )
    {
      OriginalDesiredAccess |= *((_DWORD *)IoFileObjectType + 20);
    }
    if ( (OriginalDesiredAccess & 0x20000000) != 0 )
    {
      OriginalDesiredAccess |= *((_DWORD *)IoFileObjectType + 21);
    }
    if ( (OriginalDesiredAccess & 0x10000000) != 0 )
    {
      OriginalDesiredAccess |= *((_DWORD *)IoFileObjectType + 22);
    }
    v33->OriginalDesiredAccess = OriginalDesiredAccess & 0xFFFFFFF;
    *(_OWORD *)((char *)v33->AuxData + 8) = *(_OWORD *)((char *)IoFileObjectType + 76);
    v36 = v33->RemainingDesiredAccess;
    DesiredAccess[0] = v36;
    v37 = v188;
    v38 = v188 || (*(_DWORD *)(v12 + 84) & 1) != 0;
    v39 = *(_DWORD *)(v12 + 88);
    memset(&Privileges, 0, sizeof(Privileges));
    v40 = 0;
    v41 = 0;
    Flags = v33->Flags;
    if ( (Flags & 0x100) != 0 )
    {
      v12 = v202;
      goto LABEL_92;
    }
    if ( (*(_DWORD *)(v202 + 64) & 0x4000) == 0 )
    {
      v12 = v202;
      goto LABEL_92;
    }
    v33->Flags = Flags | 0x100;
    v43 = v36 | 0x11F01BF;
    if ( (v36 & 0x2000000) == 0 )
    {
      v43 = v36;
    }
    if ( ((v39 - 1) & 0xFFFFFFF9) != 0 || v39 == 7 )
    {
      v41 = 1;
      v44 = v43;
      goto LABEL_77;
    }
    v44 = v43;
    if ( (v43 & 0x11200A9) != 0 )
    {
      Privileges.PrivilegeCount = 1;
      Privileges.Control = 1;
      Privileges.Privilege[0].Luid = SeBackupPrivilege;
      Privileges.Privilege[0].Attributes = 0;
      if ( !v38 )
      {
        goto LABEL_75;
      }
      ClientToken = (__int64)v33->SubjectSecurityContext.ClientToken;
      if ( ClientToken )
      {
        if ( v33->SubjectSecurityContext.ImpersonationLevel < SecurityImpersonation )
        {
          goto LABEL_76;
        }
      }
      else
      {
        ClientToken = (__int64)v33->SubjectSecurityContext.PrimaryToken;
      }
      v46 = SepPrivilegeCheck(ClientToken, (__int64)Privileges.Privilege, 1u, 1, v38);
      v33 = AccessState;
      if ( v46 )
      {
LABEL_75:
        v40 = 1;
        SeAppendPrivileges(v33, &Privileges);
        v33 = AccessState;
        AccessState->PreviouslyGrantedAccess |= v43 & 0x11200A9;
        v33->RemainingDesiredAccess &= 0xFEEDFF56;
        v44 = v43 & 0xFEEDFF56;
        v33->Flags |= 2u;
      }
    }
LABEL_76:
    v36 = DesiredAccess[0];
LABEL_77:
    v47 = v44 & 0x11F0116;
    if ( v47 || v41 )
    {
      Privileges.PrivilegeCount = 1;
      Privileges.Control = 1;
      Privileges.Privilege[0].Luid = SeRestorePrivilege;
      Privileges.Privilege[0].Attributes = 0;
      if ( !v38 )
      {
        goto LABEL_85;
      }
      PrimaryToken = (__int64)v33->SubjectSecurityContext.ClientToken;
      if ( PrimaryToken )
      {
        if ( v33->SubjectSecurityContext.ImpersonationLevel < SecurityImpersonation )
        {
          goto LABEL_88;
        }
      }
      else
      {
        PrimaryToken = (__int64)v33->SubjectSecurityContext.PrimaryToken;
      }
      if ( !SepPrivilegeCheck(PrimaryToken, (__int64)Privileges.Privilege, 1u, 1, v38) )
      {
        v33 = AccessState;
      }
      else
      {
LABEL_85:
        v40 = 1;
        SeAppendPrivileges(AccessState, &Privileges);
        v33 = AccessState;
        AccessState->PreviouslyGrantedAccess |= v47;
        v33->RemainingDesiredAccess &= 0xFEE0FEE9;
        v33->Flags |= 4u;
      }
    }
LABEL_88:
    v37 = v188;
    v49 = v40 == 0;
    v12 = v202;
    if ( v49 )
    {
      *(_DWORD *)(v202 + 64) &= ~0x4000u;
    }
LABEL_92:
    v50 = *(_BYTE *)(v12 + 136);
    if ( v50 && !SourceString->Length || (v33->Flags & 0x100) != 0 )
    {
      v36 |= v33->PreviouslyGrantedAccess;
    }
    v51 = *(_QWORD *)(v12 + 40);
    LOBYTE(v52) = v197;
    if ( v51 && (*(_DWORD *)(v51 + 80) & 0x400000) != 0 )
    {
      v52 = (unsigned __int8)v197;
      if ( !SourceString->Length )
      {
        v52 = 1;
      }
      v197 = v52;
    }
    if ( !v37 && (*(_DWORD *)(v12 + 84) & 1) == 0 || v51 && !(_BYTE)v52 )
    {
      v54 = (struct _DEVICE_OBJECT *)Object;
      v53 = v189;
      goto LABEL_140;
    }
    v53 = v189;
    v54 = (struct _DEVICE_OBJECT *)Object;
    if ( !v50 )
    {
      LOBYTE(v53) = v189 & 0xDF;
      v189 = v53;
      v55 = *((_DWORD *)Object + 13);
      if ( !SourceString->Length )
      {
        v59 = 0;
        if ( (v55 & 0x40001) != 0 && (v36 & 0xFFEDFF7F) != 0 )
        {
          ActiveConsoleId = RtlGetActiveConsoleId();
          if ( ActiveConsoleId != (unsigned int)PsGetCurrentProcessSessionId() )
          {
            v57 = PsGetCurrentServerSilo();
            v58 = PsGetServerSiloServiceSessionId(v57);
            if ( v58 != (unsigned int)PsGetCurrentProcessSessionId() && !IopAllowRemoteDASD() )
            {
              v59 = 1;
            }
          }
        }
        v201 = 0LL;
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceSharedLite(&IopSecurityResource, 1u);
        v60 = AccessState;
        p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
        SeLockSubjectContext(&AccessState->SubjectSecurityContext);
        LOBYTE(v189) = v189 | 0x20;
        if ( !v59 )
        {
          goto LABEL_119;
        }
        v62 = p_SubjectSecurityContext->ClientToken;
        if ( !p_SubjectSecurityContext->ClientToken )
        {
          v62 = v60->SubjectSecurityContext.PrimaryToken;
        }
        if ( SeTokenIsAdmin(v62) )
        {
LABEL_119:
          p_SecurityDescriptor = &v54->SecurityDescriptor;
          v65 = SeAccessCheck(
                  v54->SecurityDescriptor,
                  p_SubjectSecurityContext,
                  (v189 & 0x20) != 0,
                  v36,
                  0,
                  &v201,
                  (PGENERIC_MAPPING)((char *)IoFileObjectType + 76),
                  1,
                  &v198,
                  &AccessStatus);
          v63 = v189;
          LOBYTE(v63) = (v189 ^ v65) & 1 ^ v189;
          v189 = v63;
          if ( v201 )
          {
            SeAppendPrivileges(v60, v201);
            CmSiFreeMemory(v201);
            LOBYTE(v63) = v189;
          }
          if ( (v63 & 1) != 0 )
          {
            v66 = v198;
            v60->PreviouslyGrantedAccess |= v198;
            v60->RemainingDesiredAccess &= ~(v66 | 0x2000000);
            *(_BYTE *)(v12 + 136) = 1;
          }
        }
        else
        {
          v63 = v189;
          LOBYTE(v63) = v189 & 0xFE;
          v189 = v63;
          AccessStatus = STATUS_ACCESS_DENIED;
          p_SecurityDescriptor = &v54->SecurityDescriptor;
        }
        SeOpenObjectAuditAlarmWithTransaction(
          &ObjectTypeName,
          v54,
          AbsoluteObjectName,
          *p_SecurityDescriptor,
          v60,
          0,
          v63 & 1,
          1,
          0LL,
          &v60->GenerateOnClose);
        ExReleaseResourceLite(&IopSecurityResource);
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        v53 = v189;
        goto LABEL_136;
      }
      if ( (v55 & 0x20100) == 0x20000 || !v37 )
      {
        p_SubjectSecurityContext = &v33->SubjectSecurityContext;
      }
      else
      {
        v190 = 0;
        p_SubjectSecurityContext = &v33->SubjectSecurityContext;
        SeIsAppContainerOrIdentifyLevelContext(&v33->SubjectSecurityContext, &v190);
        if ( v190 )
        {
          LOBYTE(v53) = (v53 ^ IopCreateSecurityCheck(
                                 (__int64)v54,
                                 0LL,
                                 AccessState,
                                 v36 | 0x20,
                                 1,
                                 v201,
                                 &v198,
                                 AbsoluteObjectName,
                                 &ObjectTypeName,
                                 (__int64)CurrentThread,
                                 0)) & 1 ^ v53;
LABEL_136:
          if ( (v53 & 0x20) != 0 )
          {
            SeUnlockSubjectContext(p_SubjectSecurityContext);
          }
          if ( (v53 & 1) == 0 )
          {
            goto LABEL_188;
          }
          v33 = AccessState;
          v37 = v188;
          goto LABEL_140;
        }
        v33 = AccessState;
      }
      if ( (v33->Flags & 1) != 0 )
      {
        LOBYTE(v53) = v53 | 1;
      }
      else
      {
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceSharedLite(&IopSecurityResource, 1u);
        v67 = AccessState;
        LOBYTE(v53) = (v53 ^ SeFastTraverseCheck((__int64)v54->SecurityDescriptor, (__int64)AccessState, 32)) & 1 ^ v53;
        if ( (v53 & 1) == 0 )
        {
          v201 = 0LL;
          SeLockSubjectContext(p_SubjectSecurityContext);
          LOBYTE(v53) = ((v53 | 0x20) ^ SeAccessCheck(
                                          v54->SecurityDescriptor,
                                          p_SubjectSecurityContext,
                                          1u,
                                          0x20u,
                                          0,
                                          &v201,
                                          (PGENERIC_MAPPING)((char *)IoFileObjectType + 76),
                                          1,
                                          &v198,
                                          &AccessStatus)) & 1 ^ (v53 | 0x20);
          if ( v201 )
          {
            SeAppendPrivileges(v67, v201);
            CmSiFreeMemory(v201);
          }
        }
        ExReleaseResourceLite(&IopSecurityResource);
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
      }
      goto LABEL_136;
    }
LABEL_140:
    v68 = *(_BYTE *)(v12 + 137) || *(_BYTE *)(v12 + 138) ? 64 : 0;
    v69 = v68 | v53 & 0xBF;
    v70 = (UNICODE_STRING *)SourceString;
    Length = SourceString->Length;
    if ( SourceString->Length || *(_QWORD *)(v12 + 40) || (v36 & 0xFEE1FF7F) != 0 || (v69 & 0x40) != 0 )
    {
      LOBYTE(v53) = v69 & 0xF7;
    }
    else
    {
      LOBYTE(v53) = v69 | 8;
    }
    v189 = v53;
    v72 = 0LL;
    v203 = 0LL;
    v73 = *(_QWORD *)(v12 + 40);
    if ( !v73 || (*(_DWORD *)(v73 + 80) & 0x800) != 0 )
    {
      AttachedDevice = v54;
      *(_QWORD *)DesiredAccess = v54;
      v76 = v54;
      v77 = v189;
      if ( v54->Vpb && (v189 & 8) == 0 )
      {
        if ( (v54->Characteristics & 0x100) != 0
          && (v54->DeviceObjectExtension->ExtensionFlags & 0x800) == 0
          && (v37 || (*(_DWORD *)(v12 + 84) & 1) != 0)
          && (v73 || Length)
          && !(_BYTE)v197 )
        {
          v201 = 0LL;
          if ( !IopCreateSecurityCheck(
                  (__int64)v54,
                  v54,
                  v33,
                  v36,
                  *(_DWORD *)(v12 + 88),
                  0LL,
                  &v198,
                  AbsoluteObjectName,
                  &ObjectTypeName,
                  (__int64)CurrentThread,
                  0) )
          {
            goto LABEL_188;
          }
        }
        v78 = IopCheckVpbMounted(v12, (ULONG_PTR)v54, v70, &AccessStatus);
        v72 = v78;
        v203 = v78;
        if ( !v78 )
        {
          return AccessStatus;
        }
        AttachedDevice = *(PDEVICE_OBJECT *)(v78 + 8);
        *(_QWORD *)DesiredAccess = AttachedDevice;
        v76 = AttachedDevice;
        v77 = v189;
      }
      if ( (*(_DWORD *)(v12 + 152) & 1) != 0 )
      {
        LOBYTE(v77) = v77 | 2;
        v189 = v77;
      }
      else if ( v76->AttachedDevice )
      {
        AttachedDevice = IoGetAttachedDevice(AttachedDevice);
        *(_QWORD *)DesiredAccess = AttachedDevice;
      }
    }
    else
    {
      AttachedDevice = DeviceObject;
      *(_QWORD *)DesiredAccess = DeviceObject;
      if ( *(_QWORD *)(v73 + 16) )
      {
        v72 = *(_QWORD *)(v73 + 16);
        v203 = v72;
        if ( (v54->Characteristics & 0x100) != 0
          && (v54->DeviceObjectExtension->ExtensionFlags & 0x800) == 0
          && (v37 || (*(_DWORD *)(v12 + 84) & 1) != 0)
          && !(_BYTE)v197 )
        {
          v201 = 0LL;
          if ( !IopCreateSecurityCheck(
                  (__int64)v54,
                  v54,
                  v33,
                  v36,
                  *(_DWORD *)(v12 + 88),
                  0LL,
                  &v198,
                  AbsoluteObjectName,
                  &ObjectTypeName,
                  (__int64)CurrentThread,
                  0) )
          {
            goto LABEL_188;
          }
        }
        IopIncrementVpbRefCount(v72, 1);
      }
      if ( (*(_DWORD *)(v12 + 152) & 1) != 0 )
      {
        if ( v72 )
        {
          AttachedDevice = *(PDEVICE_OBJECT *)(v72 + 8);
          *(_QWORD *)DesiredAccess = AttachedDevice;
        }
        v75 = v189;
        LOBYTE(v75) = v189 | 2;
        v189 = v75;
      }
    }
    Characteristics = v54->Characteristics;
    if ( (Characteristics & 0x40001) == 0 || (v54->Flags & 0x600100) != 0 )
    {
      v80 = AccessState;
    }
    else
    {
      v80 = AccessState;
      if ( (Characteristics & 0x100) == 0 )
      {
        v191 = 0;
        SeIsAppContainerOrIdentifyLevelContext(&AccessState->SubjectSecurityContext, &v191);
        if ( v191 )
        {
          if ( !v72 )
          {
            goto LABEL_188;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v72 + 8) + 48LL) & 0x20000) == 0 )
          {
            IopDereferenceVpbAndFree(v72);
LABEL_188:
            IopDecrementDeviceObjectRef((ULONG_PTR)v54, 0, 0);
            return -1073741790;
          }
        }
      }
    }
    if ( (v189 & 2) != 0 )
    {
      break;
    }
LABEL_193:
    v81 = *(_DWORD *)(v12 + 152);
    if ( (v81 & 0x10) != 0 )
    {
      *(_DWORD *)(v12 + 152) = v81 & 0xFFFFFFEF;
    }
    if ( ((AttachedDevice->Characteristics & 0x100) != 0
       || IopRequireDeviceAccessCheck && (v54->Characteristics & 0x100000) != 0)
      && (v188 || (*(_DWORD *)(v12 + 84) & 1) != 0)
      && (*(_QWORD *)(v12 + 40) || SourceString->Length)
      && !(_BYTE)v197 )
    {
      v201 = 0LL;
      if ( !IopCreateSecurityCheck(
              (__int64)v54,
              AttachedDevice,
              v80,
              v36,
              *(_DWORD *)(v12 + 88),
              0LL,
              &v198,
              AbsoluteObjectName,
              &ObjectTypeName,
              (__int64)CurrentThread,
              1) )
      {
        IopDecrementDeviceObjectRef((ULONG_PTR)v54, 0, 0);
        if ( v72 )
        {
          IopDereferenceVpbAndFree(v72);
        }
        return -1073741790;
      }
    }
    Irp = IopAllocateIrpExReturn((__int64)AttachedDevice, AttachedDevice->StackSize, 0);
    v83 = (__int64)Irp;
    if ( !Irp )
    {
      IopDecrementDeviceObjectRef((ULONG_PTR)v54, 0, 0);
      if ( v72 )
      {
        IopDereferenceVpbAndFree(v72);
      }
      return -1073741670;
    }
    Irp->Tail.Overlay.Thread = CurrentThread;
    v84 = v188;
    Irp->RequestorMode = v188;
    Irp->Flags = 2180;
    *(_QWORD *)&v219 = a9;
    *((_QWORD *)&v219 + 1) = v80;
    LODWORD(v220) = v36;
    HIDWORD(v220) = *(_DWORD *)(v12 + 64);
    v85 = (__int64)&Irp->Tail.Overlay.CurrentStackLocation[-1];
    v221 = (_BYTE *)v85;
    *(_BYTE *)(v85 + 3) = 0;
    v86 = *(_DWORD *)(v12 + 120);
    if ( v86 )
    {
      if ( v86 == 1 )
      {
        *(_BYTE *)v85 = 1;
      }
      else
      {
        *(_BYTE *)v85 = 19;
      }
      *(_QWORD *)(v85 + 32) = *(_QWORD *)(v12 + 128);
    }
    else
    {
      *(_BYTE *)v85 = 0;
      *(_DWORD *)(v85 + 32) = *(_DWORD *)(v12 + 80);
      v87 = *(_BYTE *)(v12 + 84);
      *(_BYTE *)(v85 + 2) = v87;
      if ( (a5 & 0x40) == 0 )
      {
        *(_BYTE *)(v85 + 2) = v87 | 0x80;
      }
    }
    *(_QWORD *)(v83 + 88) = *(_QWORD *)(v12 + 56);
    *(_QWORD *)(v83 + 24) = *(_QWORD *)(v12 + 72);
    *(_DWORD *)(v85 + 16) = (*(_DWORD *)(v12 + 88) << 24) | *(_DWORD *)(v12 + 64) & 0xFFFFFF;
    *(_WORD *)(v85 + 24) = *(_WORD *)(v12 + 68);
    *(_WORD *)(v85 + 26) = *(_WORD *)(v12 + 70);
    *(_QWORD *)(v85 + 8) = &v219;
    *(_QWORD *)(v83 + 112) = *(_QWORD *)(v12 + 168);
    *(_QWORD *)(v83 + 72) = BugCheckParameter4;
    *(_QWORD *)(v83 + 8) = 0LL;
    *(_BYTE *)(v83 + 65) = 0;
    *(_BYTE *)(v83 + 68) = 0;
    *(_QWORD *)(v83 + 80) = 0LL;
    *(_QWORD *)(v83 + 104) = 0LL;
    *(_QWORD *)(v83 + 160) = 0LL;
    if ( *(_BYTE *)(v12 + 137) )
    {
      v89 = *(_QWORD **)(v12 + 144);
      memset(v89, 0, 0x110uLL);
      v88 = (PFILE_OBJECT)(v89 + 6);
      FileObject = (PFILE_OBJECT)(v89 + 6);
      *((_BYTE *)v89 + 24) = ObHeaderCookie ^ *((_BYTE *)IoFileObjectType + 40) ^ BYTE1(v89);
      *v89 = 1LL;
      if ( (a5 & 0x40) == 0 )
      {
        *((_DWORD *)v89 + 32) |= 0x20000u;
      }
      v88->Type = 5;
      *((_WORD *)v89 + 25) = 216;
      v89[14] = *(_QWORD *)(v12 + 40);
      v89[7] = Object;
      if ( (*(_DWORD *)(v12 + 152) & 0x20) != 0 )
      {
        if ( v188 )
        {
          if ( (AttachedDevice->Flags & 0x40000) != 0
            || (v90 = AttachedDevice->DeviceType, (_DWORD)v90 == 8)
            || (unsigned int)v90 <= 0x35 && (v91 = 0x20000100100008LL, _bittest64(&v91, v90)) )
          {
            AccessStatus = IopRetrieveTransactionParameters((__int64)AttachedDevice, v12, v36, (__int64)(v89 + 6));
            if ( AccessStatus < 0 )
            {
LABEL_420:
              IoFreeIrp((PIRP)v83);
              IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
              if ( v203 )
              {
                IopDereferenceVpbAndFree(v203);
                result = AccessStatus;
                *(_DWORD *)(v12 + 16) = AccessStatus;
                return result;
              }
LABEL_418:
              result = AccessStatus;
LABEL_419:
              *(_DWORD *)(v12 + 16) = result;
              return result;
            }
          }
        }
      }
      if ( !PsIsHostSilo(*(PESILO *)(v210 + 8))
        || v89[14] && (v92 = IoGetSilo((PFILE_OBJECT)v89[14]), !PsIsHostSilo(v92)) )
      {
        v214 = 0LL;
        if ( v89[14] && PsIsServerSilo(*(_QWORD *)(v210 + 8)) )
        {
          Silo = IoGetSilo((PFILE_OBJECT)v89[14]);
        }
        else
        {
          Silo = *(_EJOB **)(v210 + 8);
        }
        if ( !PsIsHostSilo(Silo) )
        {
          AccessStatus = PsAcquireSiloHardReference(Silo);
          if ( AccessStatus < 0 )
          {
            goto LABEL_420;
          }
          SetSpecificExtension = IopGetSetSpecificExtension((__int64)v88, 7u, 0x10u, 1, &v214, 0LL);
          AccessStatus = SetSpecificExtension;
          if ( SetSpecificExtension < 0 )
          {
            PsReleaseSiloHardReference(Silo);
            SetSpecificExtension = AccessStatus;
          }
          v95 = v214;
          if ( SetSpecificExtension < 0 )
          {
            goto LABEL_420;
          }
          *v214 = 16;
          *((_QWORD *)v95 + 1) = Silo;
          v95[1] |= 1u;
          ObfReferenceObjectWithTag(Silo, 'pSoI');
        }
        AttachedDevice = *(PDEVICE_OBJECT *)DesiredAccess;
      }
    }
    else
    {
      AccessStatus = IopAllocRealFileObject(
                       (__int64)&FileObject,
                       (__int64)AttachedDevice,
                       (__int64)Object,
                       a5,
                       v84,
                       v12,
                       v210,
                       0,
                       v36);
      if ( AccessStatus < 0 )
      {
        IoFreeIrp((PIRP)v83);
        IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
        if ( v72 )
        {
          IopDereferenceVpbAndFree(v72);
        }
        v159 = FileObject;
        if ( FileObject )
        {
          FileObject->DeviceObject = 0LL;
          ObfDereferenceObject(v159);
        }
        goto LABEL_418;
      }
      v88 = FileObject;
    }
    if ( (v189 & 8) != 0 )
    {
      v88->Flags |= 0x800u;
    }
    v96 = *(_QWORD *)(v12 + 216);
    if ( (v96 & 1) != 0 )
    {
      v97 = 32;
LABEL_244:
      IopSetFileObjectExtensionFlag((__int64)v88, v97, 1);
      goto LABEL_245;
    }
    if ( (v96 & 2) != 0 )
    {
      v97 = 64;
      goto LABEL_244;
    }
LABEL_245:
    *(_QWORD *)(v83 + 192) = v88;
    *(_QWORD *)(v85 + 48) = v88;
    v98 = SourceString->Length;
    if ( SourceString->Length )
    {
      if ( v98 >= 0x38u )
      {
        if ( v98 >= 0x78u )
        {
          if ( v98 < 0xF8u )
          {
            v98 = 248;
          }
        }
        else
        {
          v98 = 120;
        }
      }
      else
      {
        v98 = 56;
      }
      v88->FileName.MaximumLength = v98;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v98, 'mNoI');
      v88->FileName.Buffer = Pool2;
      if ( !Pool2 )
      {
        IoFreeIrp((PIRP)v83);
        IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
        if ( v203 )
        {
          IopDereferenceVpbAndFree(v203);
        }
        v88->DeviceObject = 0LL;
        if ( !*(_BYTE *)(v12 + 137) )
        {
          ObfDereferenceObject(v88);
          return -1073741670;
        }
        if ( v88->FileObjectExtension )
        {
          IopDeleteFileObjectExtension(v88);
          return -1073741670;
        }
        return -1073741670;
      }
    }
    RtlCopyUnicodeString(&v88->FileName, SourceString);
    if ( *(_BYTE *)(v12 + 137) )
    {
      v192[0] = 0;
      AccessStatus = IopQueryInformation(v12, AttachedDevice, v83, v85, v192);
      if ( AccessStatus < 0 || v192[0] )
      {
        v162 = *(_DWORD *)(v83 + 48);
        *(_DWORD *)(v12 + 16) = v162;
        *(_QWORD *)(v12 + 24) = *(_QWORD *)(v83 + 56);
        if ( v162 == 260 )
        {
          v163 = *(void **)(v83 + 160);
          if ( v163 )
          {
            ExFreePoolWithTag(v163, 0);
            *(_QWORD *)(v83 + 160) = 0LL;
            *(_QWORD *)(v12 + 40) = 0LL;
          }
        }
        if ( v88->FileName.Length )
        {
          ExFreePoolWithTag(v88->FileName.Buffer, 0);
        }
        if ( v88->FileObjectExtension )
        {
          IopDeleteFileObjectExtension(v88);
        }
        v161 = Object;
        goto LABEL_446;
      }
      if ( !RtlEqualUnicodeString(&v88->FileName, SourceString, 0) )
      {
        Buffer = v88->FileName.Buffer;
        if ( Buffer )
        {
          ExFreePoolWithTag(Buffer, 0);
          RtlInitUnicodeString(&v88->FileName, 0LL);
        }
        v101 = SourceString->Length;
        if ( SourceString->Length )
        {
          if ( v101 >= 0x38u )
          {
            if ( v101 >= 0x78u )
            {
              if ( v101 < 0xF8u )
              {
                v101 = 248;
              }
            }
            else
            {
              v101 = 120;
            }
          }
          else
          {
            v101 = 56;
          }
          v88->FileName.MaximumLength = v101;
          v102 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v101, 'mNoI');
          v88->FileName.Buffer = v102;
          if ( !v102 )
          {
            if ( v88->FileObjectExtension )
            {
              IopDeleteFileObjectExtension(v88);
            }
            IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
            if ( v203 )
            {
              IopDereferenceVpbAndFree(v203);
            }
            IoFreeIrp((PIRP)v83);
            return -1073741670;
          }
          RtlCopyUnicodeString(&v88->FileName, SourceString);
        }
      }
      GrantedAccess = v36;
      v103 = Object;
      AccessStatus = IopAllocRealFileObject(
                       (__int64)&FileObject,
                       (__int64)AttachedDevice,
                       (__int64)Object,
                       a5,
                       v188,
                       v12,
                       v210,
                       1,
                       GrantedAccess);
      if ( AccessStatus < 0 )
      {
        v160 = FileObject;
        if ( FileObject->FileName.Length )
        {
          ExFreePoolWithTag(FileObject->FileName.Buffer, 0);
        }
        if ( v160->FileObjectExtension )
        {
          IopDeleteFileObjectExtension(v160);
        }
        v161 = v103;
LABEL_446:
        IopDecrementDeviceObjectRef((ULONG_PTR)v161, 0, 0);
        if ( v203 )
        {
          IopDereferenceVpbAndFree(v203);
        }
        IoFreeIrp((PIRP)v83);
        return AccessStatus;
      }
      v88 = FileObject;
      *(_QWORD *)(v85 + 48) = FileObject;
      *(_QWORD *)(v83 + 192) = v88;
    }
    if ( !*(_DWORD *)(v12 + 120) )
    {
      v104 = 0LL;
      if ( (*(_DWORD *)(v83 + 16) & 0x80) != 0 )
      {
        v104 = *(_ECP_LIST **)(v83 + 112);
      }
      v105 = STATUS_INVALID_PARAMETER;
      if ( (*(_DWORD *)(v83 + 16) & 0x80) != 0 )
      {
        v105 = 0;
      }
      AccessStatus = v105;
      if ( v104 && IopSymlinkGetECP(v104, (PVOID *)&Size[1]) != STATUS_NOT_FOUND )
      {
        v106 = *(__int16 **)&Size[1];
        if ( *(_QWORD *)(*(_QWORD *)&Size[1] + 8LL) )
        {
          v107 = *(_QWORD *)(*(_QWORD *)&Size[1] + 8LL);
          do
          {
            v106 = (__int16 *)v107;
            v107 = *(_QWORD *)(v107 + 8);
          }
          while ( v107 );
        }
        if ( !v106[2] )
        {
          updated = IopSymlinkUpdateECP(
                      (PIRP)v83,
                      v106,
                      *v106,
                      AbsoluteObjectName,
                      AbsoluteObjectName->Length - SourceString->Length,
                      v106[1]);
          AccessStatus = updated;
          if ( updated < 0 )
          {
            *(_DWORD *)(v83 + 48) = updated;
            *(_QWORD *)(v83 + 56) = 0LL;
            LOBYTE(v189) = v189 & 0xFB;
          }
        }
      }
    }
    p_Event = &v88->Event;
    KeInitializeEvent(&v88->Event, NotificationEvent, 0);
    v110 = (_QWORD *)(v12 + 8);
    v215 = (_QWORD *)(v12 + 8);
    *(_QWORD *)(v12 + 8) = v88;
    v111 = v189;
    if ( (v189 & 4) != 0 )
    {
      IopQueueThreadIrp(v83);
      if ( *(char *)(v83 + 71) >= 0 && (v112 = *(_BYTE **)(v83 + 200)) != 0LL && (*v112 & 2) != 0 )
      {
        ActivityId = 0LL;
        ActivityId = *(GUID *)(*(_QWORD *)(v83 + 200) + 24LL);
        v114 = IoSetActivityIdThread(&ActivityId);
        v115 = IofCallDriver(AttachedDevice, (PIRP)v83);
        IoSetActivityIdThread(v114);
      }
      else
      {
        v115 = IofCallDriver(AttachedDevice, (PIRP)v83);
      }
      AccessStatus = v115;
      v111 = v189;
    }
    else
    {
      v115 = AccessStatus;
    }
    if ( v115 == STATUS_PENDING )
    {
      v116 = v111 | 0x80;
      v117 = v111 & 0x7F;
      if ( (KeGetCurrentThread()->MiscFlags & 0x400) == 0 )
      {
        v117 = v116;
      }
      v189 = v117;
      v118 = (unsigned __int8)v117 >> 7;
      AccessStatus = KeWaitForSingleObject(&v88->Event, Executive, 0, (unsigned __int8)v117 >> 7, 0LL);
      if ( AccessStatus == STATUS_ALERTED )
      {
        while ( 1 )
        {
          CurrentIrql = KeGetCurrentIrql();
          __writecr8(1uLL);
          v88 = FileObject;
          if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0
            || !FileObject->Event.Header.SignalState && *(_BYTE *)(v83 + 68) )
          {
            break;
          }
          if ( (_DWORD)KiIrqlFlags )
          {
            v120 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v120 <= 0xFu && CurrentIrql <= 0xFu && v120 >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v123 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
              v49 = (v123 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v123;
              if ( v49 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb);
              }
              v88 = FileObject;
            }
          }
          __writecr8(CurrentIrql);
          AccessStatus = KeWaitForSingleObject(p_Event, Executive, 0, v118, 0LL);
          if ( AccessStatus != STATUS_ALERTED )
          {
            goto LABEL_321;
          }
        }
        if ( (_DWORD)KiIrqlFlags )
        {
          v124 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v124 <= 0xFu && CurrentIrql <= 0xFu && v124 >= 2u )
          {
            v125 = KeGetCurrentPrcb();
            v126 = v125->SchedulerAssist;
            v127 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
            v49 = (v127 & v126[5]) == 0;
            v126[5] &= v127;
            if ( v49 )
            {
              KiRemoveSystemWorkPriorityKick(v125);
            }
            v88 = FileObject;
          }
        }
        __writecr8(CurrentIrql);
        IopCancelAlertedRequest(&v88->Event.Header.LockNV, (PIRP)v83);
      }
      else
      {
        v88 = FileObject;
      }
LABEL_321:
      AccessStatus = BugCheckParameter4[0];
    }
    if ( (*(_DWORD *)(v83 + 16) & 0x80u) != 0 )
    {
      v129 = *(struct _ECP_LIST **)(v83 + 112);
      ExtraCreateParameter = v129;
      v128 = 0;
    }
    else
    {
      v128 = STATUS_INVALID_PARAMETER;
      v129 = ExtraCreateParameter;
    }
    AccessStatus = v128;
    v130 = *(_DWORD *)(v12 + 84) & 8;
    v131 = v130 != 0;
    if ( *(_DWORD *)(v83 + 48) != 260 )
    {
      goto LABEL_356;
    }
    P = *(PVOID *)(v83 + 160);
    if ( v129 && IopSymlinkGetECP(v129, (PVOID *)&Size[1]) != STATUS_NOT_FOUND )
    {
      goto LABEL_332;
    }
    AccessStatus = IopSymlinkCreateECP(
                     (PIRP)v83,
                     (__int64)v88,
                     &AbsoluteObjectName->Length,
                     AbsoluteObjectName->Length - SourceString->Length,
                     &Size[1]);
    if ( AccessStatus < 0 )
    {
      *(_QWORD *)(v83 + 56) = 0LL;
      *(_DWORD *)(v83 + 48) = AccessStatus;
LABEL_332:
      v132 = ExtraCreateParameter;
      goto LABEL_333;
    }
    v132 = ExtraCreateParameter;
    if ( !ExtraCreateParameter )
    {
      AccessStatus = IoGetIrpExtraCreateParameter((PIRP)v83, &ExtraCreateParameter);
      goto LABEL_332;
    }
LABEL_333:
    if ( *(_DWORD *)(v83 + 48) == 260 )
    {
      v133 = (int *)P;
      if ( v130 && v132 )
      {
        v131 = IopCheckAndUpdateStopOnSymlinkEcp(v132, *(_DWORD *)(v83 + 56), (__int64)P);
      }
      IopSymlinkProcessReparse((IRP *)v83, (__int64)v88, v133, v131);
      v134 = *(_QWORD *)(v83 + 56);
      if ( v134 == 2684354563LL || v134 == 2684354572LL || v134 == 2684354585LL )
      {
        if ( *(int *)(v83 + 48) < 0 )
        {
          goto LABEL_354;
        }
        v135 = *((unsigned __int16 *)v133 + 3);
        v136 = 0;
        if ( !(_WORD)v135 )
        {
          v136 = 16;
        }
        v137 = v189;
        LOBYTE(v137) = v136 | v189 & 0xEF;
        v189 = v137;
        if ( (v137 & 0x10) == 0 && *(wchar_t *)((char *)SourceString->Buffer + SourceString->Length - v135) != 58 )
        {
          goto LABEL_354;
        }
        v138 = *(_DWORD *)(v202 + 64);
        if ( (v138 & 0x41) != 0 || *v221 )
        {
          goto LABEL_354;
        }
        if ( *v133 == -1610612733 )
        {
          goto LABEL_352;
        }
        if ( *v133 != -1610612724 )
        {
          goto LABEL_354;
        }
        if ( v133[4] < 0 )
        {
LABEL_352:
          v139 = v138 | 1;
LABEL_353:
          *(_DWORD *)(v202 + 64) = v139;
        }
        else if ( (v133[4] & 0x40000000) != 0 )
        {
          v139 = v138 | 0x40;
          goto LABEL_353;
        }
LABEL_354:
        if ( !v131 )
        {
          ExFreePoolWithTag(v133, 0);
          P = 0LL;
        }
      }
    }
LABEL_356:
    v140 = v202;
    if ( *(_DWORD *)(v83 + 48) || *(_DWORD *)(v202 + 120) )
    {
      v143 = *(_QWORD *)DesiredAccess;
      goto LABEL_379;
    }
    v141 = 0LL;
    EcpContext = 0LL;
    if ( !ExtraCreateParameter )
    {
      goto LABEL_367;
    }
    IopSymlinkRemoveECP(ExtraCreateParameter, &EcpContext);
    v141 = EcpContext;
    if ( EcpContext )
    {
      if ( (*((_BYTE *)EcpContext + 2) & 1) == 0 )
      {
        goto LABEL_361;
      }
LABEL_367:
      if ( v141 )
      {
        goto LABEL_375;
      }
    }
    RelatedFileObject = (__int64)v88->RelatedFileObject;
    if ( !RelatedFileObject )
    {
LABEL_361:
      v142 = 0;
      goto LABEL_362;
    }
    FileObjectExtension = IopGetFileObjectExtension(RelatedFileObject, 5, 0LL);
    if ( !FileObjectExtension )
    {
      v142 = 0;
      goto LABEL_362;
    }
    v147 = AbsoluteObjectName->Length + 2;
    v148 = v147 + *(unsigned __int16 *)(FileObjectExtension + 16);
    if ( v148 >= 0xFFFF )
    {
      v142 = STATUS_NAME_TOO_LONG;
LABEL_362:
      if ( v141 )
      {
        IopSymlinkFreeRelatedMountPointChain((__int64)v141);
        FsRtlFreeExtraCreateParameter(v141);
      }
      goto LABEL_364;
    }
    v142 = FsRtlAllocateExtraCreateParameterFromLookasideList(
             &IopSymlinkECPGuid,
             (unsigned __int16)(v147 + *(_WORD *)(FileObjectExtension + 16)) + 32,
             v146,
             IopSymlinkCleanupECP,
             &IopSymlinkInfoLookasideList,
             &EcpContext);
    v141 = EcpContext;
    if ( v142 < 0 )
    {
      goto LABEL_362;
    }
    IopSymlinkInitializeSymlinkInfo(
      (__int64)EcpContext,
      v148 + 32,
      AbsoluteObjectName->Buffer,
      AbsoluteObjectName->Length,
      0,
      *(void **)(FileObjectExtension + 24),
      *(_WORD *)(FileObjectExtension + 16),
      *(_WORD *)(FileObjectExtension + 4),
      *(_WORD *)(FileObjectExtension + 2),
      0LL);
    *v141 = *(_WORD *)FileObjectExtension + v141[8] - *(_WORD *)(FileObjectExtension + 16);
LABEL_375:
    v142 = IopSymlinkSetFoExtension((__int64)v88, (signed __int64)v141);
    if ( v142 < 0 )
    {
      goto LABEL_362;
    }
    IopSymlinkFreeRelatedMountPointChain((__int64)v141);
    EcpContext = 0LL;
LABEL_364:
    AccessStatus = v142;
    v143 = *(_QWORD *)DesiredAccess;
    if ( v142 < 0 )
    {
      IoCancelFileOpen(*(PDEVICE_OBJECT *)DesiredAccess, v88);
      *(_QWORD *)(v83 + 56) = 0LL;
      *(_DWORD *)(v83 + 48) = AccessStatus;
    }
    v110 = v215;
    v140 = v202;
LABEL_379:
    if ( ExtraCreateParameter )
    {
      *(_QWORD *)(v140 + 168) = ExtraCreateParameter;
    }
    *(_OWORD *)BugCheckParameter4 = *(_OWORD *)(v83 + 48);
    AccessStatus = _mm_cvtsi128_si32(*(__m128i *)BugCheckParameter4);
    v88->Event.Header.SignalState = 1;
    if ( (v189 & 4) != 0 )
    {
      *(_QWORD *)(v83 + 152) = CurrentThread;
      IopDequeueIrpFromThread((_QWORD *)v83);
    }
    if ( (*(_BYTE *)(v83 + 16) & 0x30) == 0x30 )
    {
      ExFreePoolWithTag(*(PVOID *)(v83 + 24), 0);
    }
    IoFreeIrp((PIRP)v83);
    v149 = BugCheckParameter4[1];
    v150 = v202;
    *(_QWORD *)(v202 + 24) = BugCheckParameter4[1];
    if ( AccessStatus < 0 )
    {
      if ( (v88->Flags & 0x200000) != 0 )
      {
        ObfDereferenceObject(v88);
        *v110 = 0LL;
        result = AccessStatus;
        *(_DWORD *)(v150 + 16) = AccessStatus;
      }
      else
      {
        if ( v88->FileName.Length )
        {
          ExFreePoolWithTag(v88->FileName.Buffer, 0);
          v88->FileName.Length = 0;
        }
        v88->DeviceObject = 0LL;
        ObfDereferenceObject(v88);
        IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
        if ( v203 )
        {
          IopDereferenceVpbAndFree(v203);
        }
        *v110 = 0LL;
        result = AccessStatus;
        *(_DWORD *)(v150 + 16) = AccessStatus;
      }
      return result;
    }
    if ( AccessStatus != STATUS_REPARSE )
    {
      RelatedDeviceObject = IoGetRelatedDeviceObject(v88);
      if ( (PDEVICE_OBJECT)v143 != RelatedDeviceObject )
      {
        Vpb = (ULONG_PTR)v88->Vpb;
        v174 = v203;
        if ( Vpb != v203 )
        {
          if ( Vpb )
          {
            IopIncrementVpbRefCount(Vpb, 1);
          }
          if ( v174 )
          {
            IopDereferenceVpbAndFree(v174);
          }
        }
      }
      if ( (v189 & 0x40) == 0 )
      {
        *v212 = v88;
        *v218 = -1096154543;
        ObfReferenceObject(v88);
        v175 = v88->RelatedFileObject;
        if ( (!v175 || (v175->Flags & 0x400000) != 0)
          && !v88->FileName.Length
          && (RelatedDeviceObject->DeviceType == 3
           || RelatedDeviceObject->DeviceType == 8
           || RelatedDeviceObject->DeviceType == 9
           || RelatedDeviceObject->DeviceType == 32) )
        {
          v88->Flags |= 0x400000u;
        }
        result = BugCheckParameter4[0];
        *(_DWORD *)(v150 + 16) = BugCheckParameter4[0];
        return result;
      }
      if ( *(_BYTE *)(v150 + 137) )
      {
        if ( *(_BYTE *)(v150 + 208) )
        {
          XxxInformation = IopQueryXxxInformation(
                             v88,
                             *(_DWORD *)(v150 + 200),
                             *(_DWORD *)(v150 + 204),
                             0,
                             *(struct _IRP **)(v150 + 112),
                             (_DWORD *)(v150 + 204),
                             1);
          goto LABEL_519;
        }
        v177 = 0;
        DriverObject = RelatedDeviceObject->DriverObject;
        FastIoDispatch = DriverObject->FastIoDispatch;
        if ( *(_BYTE *)(v150 + 139) )
        {
          if ( FastIoDispatch )
          {
            if ( FastIoDispatch->SizeOfFastIoDispatch > 0x70 )
            {
              FastIoQueryNetworkOpenInfo = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))FastIoDispatch->FastIoQueryNetworkOpenInfo;
              if ( FastIoQueryNetworkOpenInfo )
              {
                v184 = (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(DriverObject) ? VfFastIoSnapState() : 0LL;
                LOBYTE(v171) = 1;
                v177 = FastIoQueryNetworkOpenInfo(
                         v88,
                         v171,
                         *(_QWORD *)(v150 + 104),
                         BugCheckParameter4,
                         RelatedDeviceObject);
                if ( v184 )
                {
                  VfFastIoCheckState(v184, (ULONG_PTR)FastIoQueryNetworkOpenInfo);
                }
              }
            }
          }
          if ( !v177 )
          {
            v185 = IopQueryXxxInformation(v88, 34, 0x38u, 0, *(struct _IRP **)(v150 + 104), Size, 1);
            AccessStatus = v185;
            if ( v185 == STATUS_INVALID_PARAMETER || v185 == STATUS_NOT_IMPLEMENTED )
            {
              XxxInformation = IopGetNetworkOpenInformation(v88, v150);
LABEL_519:
              AccessStatus = XxxInformation;
            }
          }
        }
        else
        {
          v180 = 0LL;
          *(_QWORD *)&Size[1] = 0LL;
          if ( FastIoDispatch )
          {
            FastIoQueryBasicInfo = (PFILE_OBJECT *)FastIoDispatch->FastIoQueryBasicInfo;
          }
          else
          {
            FastIoQueryBasicInfo = 0LL;
          }
          v212 = FastIoQueryBasicInfo;
          if ( FastIoQueryBasicInfo )
          {
            if ( (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(DriverObject) )
            {
              v180 = VfFastIoSnapState();
            }
            v222 = v180;
            LOBYTE(v171) = 1;
            v177 = ((__int64 (__fastcall *)(PFILE_OBJECT, __int64, _QWORD, ULONG_PTR *, PDEVICE_OBJECT))FastIoQueryBasicInfo)(
                     v88,
                     v171,
                     *(_QWORD *)(v150 + 96),
                     BugCheckParameter4,
                     RelatedDeviceObject);
            v206 = v177;
            if ( v180 )
            {
              VfFastIoCheckState(v180, (ULONG_PTR)FastIoQueryBasicInfo);
            }
          }
          if ( v177 )
          {
            AccessStatus = BugCheckParameter4[0];
          }
          else
          {
            v182 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, '  oI');
            *(_QWORD *)&Size[1] = v182;
            if ( v182 )
            {
              AccessStatus = IopQueryXxxInformation(v88, 4, 0x28u, 0, v182, Size, 1);
              if ( AccessStatus >= 0 )
              {
                memmove(*(void **)(v150 + 96), v182, Size[0]);
              }
              ExFreePoolWithTag(v182, 0);
            }
            else
            {
              AccessStatus = STATUS_INSUFFICIENT_RESOURCES;
            }
          }
        }
      }
      *v218 = -1096154543;
      IopCloseFile(0LL, v88, 1LL, 1LL);
      ObfDereferenceObject(v88);
      *v215 = 0LL;
      result = AccessStatus;
      *(_DWORD *)(v150 + 16) = AccessStatus;
      return result;
    }
    if ( (v149 & 0xFFFFFFFFFFFFFFFDuLL) == 0
      || (v151 = v149 - 2684354563u, v149 - 2684354563u <= 0x16) && (v152 = 4194817LL, _bittest64(&v152, v151)) && !v131 )
    {
      v153 = AbsoluteObjectName;
      if ( AbsoluteObjectName->MaximumLength < v88->FileName.Length )
      {
        v154 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v88->FileName.Length, 'cFoI');
        if ( !v154 )
        {
          *(_DWORD *)(v150 + 16) = -1073741670;
          return -1073741670;
        }
        v155 = AbsoluteObjectName->Buffer;
        if ( v155 )
        {
          ExFreePoolWithTag(v155, 0);
        }
        v153 = AbsoluteObjectName;
        AbsoluteObjectName->Buffer = v154;
        v153->MaximumLength = v88->FileName.Length;
      }
      RtlCopyUnicodeString(v153, &v88->FileName);
      if ( BugCheckParameter4[1] - 2684354563u <= 0x16 )
      {
        v156 = 4194817LL;
        if ( _bittest64(&v156, BugCheckParameter4[1] - 2684354563u) )
        {
          *(_QWORD *)(v150 + 40) = 0LL;
        }
      }
    }
    if ( v88->FileName.Length )
    {
      ExFreePoolWithTag(v88->FileName.Buffer, 0);
      v88->FileName.Length = 0;
    }
    v88->DeviceObject = 0LL;
    ObfDereferenceObject(v88);
    *v110 = 0LL;
    v157 = Object;
    IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0);
    if ( v203 )
    {
      IopDereferenceVpbAndFree(v203);
    }
    v158 = BugCheckParameter4[1];
    if ( BugCheckParameter4[1] != 1 )
    {
      *(_QWORD *)(v150 + 40) = 0LL;
      v164 = 4194817LL;
      if ( v158 - 2684354563u <= 0x16 && _bittest64(&v164, v158 - 2684354563u) )
      {
        v165 = *(_DWORD *)(v150 + 152) | 0x10;
        *(_DWORD *)(v150 + 152) = v165;
        v166 = *((unsigned int *)v157 + 18);
        if ( (_DWORD)v166 == 7 || (unsigned int)v166 <= 0x24 && (v167 = 0x1080020004LL, _bittest64(&v167, v166)) )
        {
          v168 = v165 | 8;
        }
        else
        {
          v168 = v165 & 0xFFFFFFF7;
        }
        *(_DWORD *)(v150 + 152) = v168;
      }
      if ( *(_BYTE *)(v150 + 136) )
      {
        KeBugCheckEx(0xF9u, (ULONG_PTR)v157, v143, (ULONG_PTR)AbsoluteObjectName, v158);
      }
      if ( (*(_DWORD *)(v157[39] + 32LL) & 0x800) == 0 )
      {
        v169 = AccessState;
        *(_QWORD *)&AccessState->RemainingDesiredAccess = AccessState->OriginalDesiredAccess;
        v169->Flags &= ~0x100u;
      }
      if ( v158 - 2684354563u <= 0x16 && _bittest64(&v164, v158 - 2684354563u) && v131 )
      {
        *(_QWORD *)(v150 + 24) = P;
        *(_DWORD *)(v150 + 16) = -2147483603;
        return -2147483603;
      }
      else if ( v158 == 2684354585 || v158 == 2 )
      {
        v170 = v210;
        *(_QWORD *)(v170 + 8) = PsGetParentSilo(*(PEJOB *)(v210 + 8));
        return 872;
      }
      else
      {
        return 260;
      }
    }
    if ( (unsigned int)++v211 > 0x20 )
    {
      return -1073741823;
    }
    *v212 = 0LL;
    FileObject = 0LL;
    v12 = v202;
    v11 = DeviceObject;
  }
  AccessStatus = IopCheckTopDeviceHint((unsigned int **)DesiredAccess, v12, (v189 & 8) != 0, SourceString);
  if ( AccessStatus >= 0 )
  {
    AttachedDevice = *(PDEVICE_OBJECT *)DesiredAccess;
    goto LABEL_193;
  }
  if ( v72 )
  {
    IopDereferenceVpbAndFree(v72);
  }
  IopDecrementDeviceObjectRef((ULONG_PTR)v54, 0, 0);
  return AccessStatus;
}
