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
        unsigned __int8 a4,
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
  __int64 v14; // r8
  __int64 v15; // rdx
  ULONG_PTR v16; // rdi
  unsigned __int64 DeviceType; // rcx
  int result; // eax
  char v19; // dl
  bool v20; // al
  __int64 v21; // rax
  _QWORD *v22; // rax
  ULONG_PTR v23; // rbx
  void *v24; // r10
  __int64 v25; // rcx
  __int64 v26; // rdx
  void *v27; // r11
  _EJOB *CurrentServerSilo; // rax
  ULONG ServerSiloServiceSessionId; // ebx
  struct _DEVICE_OBJECT *DevicePDO; // rax
  struct _DEVICE_OBJECT *v31; // rbx
  PACCESS_STATE v32; // r10
  signed int RemainingDesiredAccess; // eax
  int OriginalDesiredAccess; // eax
  ACCESS_MASK v35; // esi
  unsigned __int8 v36; // r11
  char v37; // r14
  int v38; // edx
  char v39; // r12
  char v40; // r15
  ULONG Flags; // ecx
  int v42; // ebx
  unsigned int v43; // edi
  __int64 ClientToken; // rcx
  char v45; // al
  int v46; // edi
  __int64 PrimaryToken; // rcx
  bool v48; // zf
  char v49; // dl
  __int64 v50; // rcx
  __int64 v51; // r9
  int v52; // edi
  struct _DEVICE_OBJECT *v53; // r14
  int v54; // eax
  ULONG ActiveConsoleId; // ebx
  _EJOB *v56; // rax
  ULONG v57; // ebx
  bool v58; // di
  PACCESS_STATE v59; // r15
  SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // rbx
  PACCESS_TOKEN v61; // rcx
  int v62; // ecx
  PSECURITY_DESCRIPTOR *p_SecurityDescriptor; // rdi
  BOOLEAN v64; // al
  ACCESS_MASK v65; // eax
  struct _ACCESS_STATE *v66; // r15
  char v67; // al
  char v68; // di
  UNICODE_STRING *v69; // r15
  unsigned __int16 Length; // r8
  __int64 v71; // rbx
  __int64 v72; // rdx
  PDEVICE_OBJECT AttachedDevice; // rdi
  int v74; // r9d
  PDEVICE_OBJECT v75; // rcx
  int v76; // r9d
  __int64 v77; // rax
  ULONG Characteristics; // ecx
  struct _ACCESS_STATE *v79; // r15
  __int64 v80; // rdx
  __int64 v81; // r8
  __int64 v82; // rdx
  __int64 v83; // r8
  __int64 v84; // r9
  int v85; // eax
  __int64 v86; // r9
  IRP *Irp; // rax
  __int64 v88; // r9
  __int64 v89; // r13
  unsigned __int8 v90; // dl
  __int64 v91; // r14
  int v92; // eax
  char v93; // al
  PFILE_OBJECT v94; // r15
  _QWORD *v95; // rbx
  unsigned __int64 v96; // rax
  __int64 v97; // rcx
  _EJOB *v98; // rax
  _EJOB *Silo; // rbx
  NTSTATUS SetSpecificExtension; // eax
  _DWORD *v101; // rdi
  __int64 v102; // rax
  int v103; // edx
  unsigned __int16 v104; // ax
  wchar_t *Pool2; // rax
  __int64 v106; // r9
  wchar_t *Buffer; // rcx
  unsigned __int16 v108; // ax
  wchar_t *v109; // rax
  __int64 v110; // r9
  PVOID v111; // rsi
  _ECP_LIST *v112; // rcx
  NTSTATUS v113; // eax
  __int16 *v114; // rdx
  __int64 v115; // rax
  NTSTATUS updated; // eax
  KEVENT *p_Event; // rsi
  _QWORD *v118; // r14
  char v119; // dl
  _BYTE *v120; // rax
  const GUID *v122; // rbx
  NTSTATUS v123; // edi
  unsigned __int8 v124; // al
  int v125; // edx
  BOOLEAN v126; // di
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v128; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v131; // eax
  unsigned __int8 v132; // cl
  struct _KPRCB *v133; // r10
  _DWORD *v134; // r9
  int v135; // eax
  NTSTATUS v136; // eax
  struct _ECP_LIST *v137; // rcx
  int v138; // edi
  char v139; // r12
  _ECP_LIST *v140; // rax
  int *v141; // rbx
  __int64 v142; // rcx
  __int64 v143; // rcx
  char v144; // al
  int v145; // r8d
  int v146; // ecx
  int v147; // ecx
  __int64 v148; // rax
  _WORD *v149; // rbx
  NTSTATUS v150; // edi
  ULONG_PTR v151; // rsi
  __int64 RelatedFileObject; // rcx
  __int64 FileObjectExtension; // rsi
  FSRTL_ALLOCATE_ECP_FLAGS v154; // r8d
  int v155; // ecx
  unsigned int v156; // r14d
  ULONG_PTR v157; // rax
  __int64 v158; // r13
  unsigned __int64 v159; // rcx
  __int64 v160; // rax
  PUNICODE_STRING v161; // rcx
  wchar_t *v162; // rdi
  wchar_t *v163; // rcx
  __int64 v164; // rax
  _QWORD *v165; // r14
  __int64 v166; // r9
  __int64 v167; // rdx
  __int64 v168; // r8
  __int64 v169; // r9
  ULONG_PTR v170; // rdx
  __int64 v171; // r9
  __int64 v172; // rdx
  __int64 v173; // r8
  __int64 v174; // r9
  __int64 v175; // r9
  __int64 v176; // rdx
  __int64 v177; // r8
  __int64 v178; // r9
  PFILE_OBJECT v179; // rcx
  __int64 v180; // r9
  __int64 v181; // rdx
  __int64 v182; // r8
  __int64 v183; // r9
  __int64 v184; // r9
  __int64 v185; // rdx
  __int64 v186; // r8
  __int64 v187; // r9
  __int64 v188; // rdx
  __int64 v189; // r8
  __int64 v190; // r9
  PFILE_OBJECT v191; // rbx
  PVOID v192; // rcx
  int v193; // ecx
  void *v194; // rcx
  __int64 v195; // rdx
  __int64 v196; // r8
  __int64 v197; // r9
  __int64 v198; // r8
  int v199; // ecx
  unsigned __int64 v200; // rax
  __int64 v201; // r10
  unsigned int v202; // ecx
  PACCESS_STATE v203; // r15
  __int64 v204; // rbx
  __int64 v205; // rdx
  PDEVICE_OBJECT RelatedDeviceObject; // rdi
  __int64 v207; // r8
  __int64 v208; // r9
  ULONG_PTR Vpb; // rcx
  __int64 v210; // rbx
  struct _FILE_OBJECT *v211; // rax
  NTSTATUS XxxInformation; // eax
  char v213; // si
  struct _DRIVER_OBJECT *DriverObject; // rcx
  PFAST_IO_DISPATCH FastIoDispatch; // rax
  _DWORD *v216; // r14
  PFILE_OBJECT *FastIoQueryBasicInfo; // rbx
  struct _IRP *v218; // rbx
  __int64 (__fastcall *FastIoQueryNetworkOpenInfo)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // r14
  _DWORD *v220; // rbx
  NTSTATUS v221; // eax
  __int64 v222; // r9
  __int64 v223; // rdx
  __int64 v224; // r8
  __int64 v225; // r9
  __int64 v226; // rdx
  __int64 v227; // r8
  __int64 v228; // r9
  int GrantedAccess; // [rsp+40h] [rbp-198h]
  NTSTATUS AccessStatus; // [rsp+60h] [rbp-178h] BYREF
  unsigned __int8 v231; // [rsp+64h] [rbp-174h]
  int v232; // [rsp+68h] [rbp-170h]
  char v233; // [rsp+6Ch] [rbp-16Ch] BYREF
  char v234; // [rsp+6Dh] [rbp-16Bh] BYREF
  char v235[2]; // [rsp+6Eh] [rbp-16Ah] BYREF
  ACCESS_MASK DesiredAccess[2]; // [rsp+70h] [rbp-168h] BYREF
  PACCESS_STATE AccessState; // [rsp+78h] [rbp-160h]
  PVOID Object; // [rsp+80h] [rbp-158h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-150h] BYREF
  unsigned int v240; // [rsp+90h] [rbp-148h]
  ACCESS_MASK v241; // [rsp+94h] [rbp-144h] BYREF
  PUNICODE_STRING AbsoluteObjectName; // [rsp+98h] [rbp-140h]
  PCUNICODE_STRING SourceString; // [rsp+A0h] [rbp-138h]
  PPRIVILEGE_SET v244; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v245; // [rsp+B0h] [rbp-128h]
  __int64 v246; // [rsp+B8h] [rbp-120h]
  struct _KTHREAD *CurrentThread; // [rsp+C0h] [rbp-118h]
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+C8h] [rbp-110h] BYREF
  char v249; // [rsp+D0h] [rbp-108h]
  _DWORD Size[3]; // [rsp+D4h] [rbp-104h] BYREF
  PVOID EcpContext; // [rsp+E0h] [rbp-F8h] BYREF
  PVOID P; // [rsp+E8h] [rbp-F0h]
  __int64 v253; // [rsp+F0h] [rbp-E8h]
  int v254; // [rsp+F8h] [rbp-E0h]
  PFILE_OBJECT *v255; // [rsp+100h] [rbp-D8h]
  ULONG_PTR BugCheckParameter4[2]; // [rsp+108h] [rbp-D0h] BYREF
  _DWORD *v257; // [rsp+118h] [rbp-C0h] BYREF
  _QWORD *v258; // [rsp+120h] [rbp-B8h]
  UNICODE_STRING ObjectTypeName; // [rsp+128h] [rbp-B0h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+138h] [rbp-A0h]
  _DWORD *v261; // [rsp+140h] [rbp-98h]
  __int128 v262; // [rsp+148h] [rbp-90h] BYREF
  __int64 v263; // [rsp+158h] [rbp-80h]
  _BYTE *v264; // [rsp+160h] [rbp-78h]
  _DWORD *v265; // [rsp+168h] [rbp-70h]
  __int64 v266; // [rsp+170h] [rbp-68h]
  struct _PRIVILEGE_SET Privileges; // [rsp+178h] [rbp-60h] BYREF
  GUID ActivityId; // [rsp+190h] [rbp-48h] BYREF

  v231 = a4;
  AccessState = a3;
  v11 = BugCheckParameter2;
  DeviceObject = BugCheckParameter2;
  AbsoluteObjectName = a6;
  SourceString = a7;
  v12 = a8;
  v245 = a8;
  v266 = a8;
  v253 = a10;
  v255 = a11;
  v241 = 0;
  AccessStatus = 0;
  *(_OWORD *)BugCheckParameter4 = 0LL;
  v262 = 0LL;
  v263 = 0LL;
  v254 = 0;
  LOBYTE(v240) = 0;
  memset(Size, 0, sizeof(Size));
  ObjectTypeName = 0LL;
  v244 = 0LL;
  P = 0LL;
  ExtraCreateParameter = 0LL;
  if ( a2 != IoFileObjectType )
  {
    return -1073741788;
  }
  CurrentThread = KeGetCurrentThread();
  LOBYTE(v232) = 4;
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
    v14 = 2684354563LL;
    v15 = 0x1080020004LL;
    if ( *(_WORD *)v12 != 8 || *(_WORD *)(v12 + 2) != 224 )
    {
      return -1073741788;
    }
    v16 = (ULONG_PTR)v11;
    Object = v11;
    v261 = (_DWORD *)(v12 + 32);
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
        if ( (_DWORD)DeviceType != 7 && ((unsigned int)DeviceType > 0x24 || !_bittest64(&v15, DeviceType)) )
        {
          goto LABEL_11;
        }
      }
      else
      {
        v19 = (_DWORD)DeviceType == 7 || (unsigned int)DeviceType <= 0x24 && _bittest64(&v15, DeviceType);
        v20 = (unsigned int)DeviceType <= 0x36 && _bittest64(&v13, DeviceType);
        if ( !v19 && !v20 )
        {
LABEL_11:
          *(_DWORD *)(v12 + 16) = -1073741192;
          return -1073741192;
        }
        result = IopSymlinkEnforceEnabledTypes(*(_BYTE *)(v12 + 152) & 8, v19, *(_ECP_LIST **)(v12 + 168));
        AccessStatus = result;
        if ( result < 0 )
        {
          goto LABEL_419;
        }
      }
    }
    v21 = *(_QWORD *)(v12 + 40);
    if ( v21 )
    {
      v16 = *(_QWORD *)(v21 + 8);
      Object = (PVOID)v16;
    }
    if ( *(_DWORD *)(v16 + 72) == 7 )
    {
      v22 = (_QWORD *)v16;
      v23 = v16;
      v14 = v16;
      v13 = v16;
      v24 = (void *)v16;
      do
      {
        v25 = v14;
        v26 = v13;
        v27 = v24;
        if ( v22[7] )
        {
          break;
        }
        v22 = *(_QWORD **)(v23 + 24);
        *(_QWORD *)DesiredAccess = v22;
        v23 = (ULONG_PTR)v22;
        v14 = (__int64)v22;
        v25 = (__int64)v22;
        v13 = (__int64)v22;
        v26 = (__int64)v22;
        v24 = v22;
        v27 = v22;
      }
      while ( v22 );
      if ( v25 && v26 != v16 )
      {
        *(_DWORD *)(v12 + 152) |= 2u;
        v16 = (ULONG_PTR)v27;
        Object = v27;
      }
    }
    result = IopCheckDeviceAndDriver(v12, v16, v14, v13);
    AccessStatus = result;
    if ( result < 0 )
    {
      goto LABEL_419;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v16 + 312) + 32LL) & 0x400) != 0 && !*(_QWORD *)(v12 + 40) )
    {
      CurrentServerSilo = PsGetCurrentServerSilo();
      ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(CurrentServerSilo);
      if ( ServerSiloServiceSessionId != (unsigned int)PsGetCurrentProcessSessionId()
        || IopSessionZeroAccessCheckEnabled && (*(_DWORD *)(v12 + 64) & 0x40000) == 0 )
      {
        DevicePDO = (struct _DEVICE_OBJECT *)IopGetDevicePDO(v16);
        v31 = DevicePDO;
        if ( DevicePDO )
        {
          if ( !IopCheckSessionDeviceAccess(DevicePDO) )
          {
            ObfDereferenceObject(v31);
            IopDecrementDeviceObjectRef(v16, 0, 0, v171);
            *(_DWORD *)(v12 + 16) = -1073741790;
            return -1073741790;
          }
          ObfDereferenceObject(v31);
        }
      }
    }
    v32 = AccessState;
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
    OriginalDesiredAccess = v32->OriginalDesiredAccess;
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
    v32->OriginalDesiredAccess = OriginalDesiredAccess & 0xFFFFFFF;
    *(_OWORD *)((char *)v32->AuxData + 8) = *(_OWORD *)((char *)IoFileObjectType + 76);
    v35 = v32->RemainingDesiredAccess;
    DesiredAccess[0] = v35;
    v36 = v231;
    v37 = v231 || (*(_DWORD *)(v12 + 84) & 1) != 0;
    v38 = *(_DWORD *)(v12 + 88);
    memset(&Privileges, 0, sizeof(Privileges));
    v39 = 0;
    v40 = 0;
    Flags = v32->Flags;
    if ( (Flags & 0x100) != 0 )
    {
      v12 = v245;
      goto LABEL_92;
    }
    if ( (*(_DWORD *)(v245 + 64) & 0x4000) == 0 )
    {
      v12 = v245;
      goto LABEL_92;
    }
    v32->Flags = Flags | 0x100;
    v42 = v35 | 0x11F01BF;
    if ( (v35 & 0x2000000) == 0 )
    {
      v42 = v35;
    }
    if ( ((v38 - 1) & 0xFFFFFFF9) != 0 || v38 == 7 )
    {
      v40 = 1;
      v43 = v42;
      goto LABEL_77;
    }
    v43 = v42;
    if ( (v42 & 0x11200A9) != 0 )
    {
      Privileges.PrivilegeCount = 1;
      Privileges.Control = 1;
      Privileges.Privilege[0].Luid = SeBackupPrivilege;
      Privileges.Privilege[0].Attributes = 0;
      if ( !v37 )
      {
        goto LABEL_75;
      }
      ClientToken = (__int64)v32->SubjectSecurityContext.ClientToken;
      if ( ClientToken )
      {
        if ( v32->SubjectSecurityContext.ImpersonationLevel < SecurityImpersonation )
        {
          goto LABEL_76;
        }
      }
      else
      {
        ClientToken = (__int64)v32->SubjectSecurityContext.PrimaryToken;
      }
      v45 = SepPrivilegeCheck(ClientToken, (__int64)Privileges.Privilege, 1u, 1, v37);
      v32 = AccessState;
      if ( v45 )
      {
LABEL_75:
        v39 = 1;
        SeAppendPrivileges(v32, &Privileges);
        v32 = AccessState;
        AccessState->PreviouslyGrantedAccess |= v42 & 0x11200A9;
        v32->RemainingDesiredAccess &= 0xFEEDFF56;
        v43 = v42 & 0xFEEDFF56;
        v32->Flags |= 2u;
      }
    }
LABEL_76:
    v35 = DesiredAccess[0];
LABEL_77:
    v46 = v43 & 0x11F0116;
    if ( v46 || v40 )
    {
      Privileges.PrivilegeCount = 1;
      Privileges.Control = 1;
      Privileges.Privilege[0].Luid = SeRestorePrivilege;
      Privileges.Privilege[0].Attributes = 0;
      if ( !v37 )
      {
        goto LABEL_85;
      }
      PrimaryToken = (__int64)v32->SubjectSecurityContext.ClientToken;
      if ( PrimaryToken )
      {
        if ( v32->SubjectSecurityContext.ImpersonationLevel < SecurityImpersonation )
        {
          goto LABEL_88;
        }
      }
      else
      {
        PrimaryToken = (__int64)v32->SubjectSecurityContext.PrimaryToken;
      }
      if ( !SepPrivilegeCheck(PrimaryToken, (__int64)Privileges.Privilege, 1u, 1, v37) )
      {
        v32 = AccessState;
      }
      else
      {
LABEL_85:
        v39 = 1;
        SeAppendPrivileges(AccessState, &Privileges);
        v32 = AccessState;
        AccessState->PreviouslyGrantedAccess |= v46;
        v32->RemainingDesiredAccess &= 0xFEE0FEE9;
        v32->Flags |= 4u;
      }
    }
LABEL_88:
    v36 = v231;
    v48 = v39 == 0;
    v12 = v245;
    if ( v48 )
    {
      *(_DWORD *)(v245 + 64) &= ~0x4000u;
    }
LABEL_92:
    v49 = *(_BYTE *)(v12 + 136);
    if ( v49 && !SourceString->Length || (v32->Flags & 0x100) != 0 )
    {
      v35 |= v32->PreviouslyGrantedAccess;
    }
    v50 = *(_QWORD *)(v12 + 40);
    v51 = v240;
    if ( v50 && (*(_DWORD *)(v50 + 80) & 0x400000) != 0 )
    {
      v51 = (unsigned __int8)v240;
      if ( !SourceString->Length )
      {
        v51 = 1LL;
      }
      v240 = v51;
    }
    if ( !v36 && (*(_DWORD *)(v12 + 84) & 1) == 0 || v50 && !(_BYTE)v51 )
    {
      v53 = (struct _DEVICE_OBJECT *)Object;
      v52 = v232;
      goto LABEL_140;
    }
    v52 = v232;
    v53 = (struct _DEVICE_OBJECT *)Object;
    if ( !v49 )
    {
      LOBYTE(v52) = v232 & 0xDF;
      v232 = v52;
      v54 = *((_DWORD *)Object + 13);
      if ( !SourceString->Length )
      {
        v58 = 0;
        if ( (v54 & 0x40001) != 0 && (v35 & 0xFFEDFF7F) != 0 )
        {
          ActiveConsoleId = RtlGetActiveConsoleId();
          if ( ActiveConsoleId != (unsigned int)PsGetCurrentProcessSessionId() )
          {
            v56 = PsGetCurrentServerSilo();
            v57 = PsGetServerSiloServiceSessionId(v56);
            if ( v57 != (unsigned int)PsGetCurrentProcessSessionId() && !IopAllowRemoteDASD() )
            {
              v58 = 1;
            }
          }
        }
        v244 = 0LL;
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceSharedLite(&IopSecurityResource, 1u);
        v59 = AccessState;
        p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
        SeLockSubjectContext(&AccessState->SubjectSecurityContext);
        LOBYTE(v232) = v232 | 0x20;
        if ( !v58 )
        {
          goto LABEL_119;
        }
        v61 = p_SubjectSecurityContext->ClientToken;
        if ( !p_SubjectSecurityContext->ClientToken )
        {
          v61 = v59->SubjectSecurityContext.PrimaryToken;
        }
        if ( SeTokenIsAdmin(v61) )
        {
LABEL_119:
          p_SecurityDescriptor = &v53->SecurityDescriptor;
          v64 = SeAccessCheck(
                  v53->SecurityDescriptor,
                  p_SubjectSecurityContext,
                  (v232 & 0x20) != 0,
                  v35,
                  0,
                  &v244,
                  (PGENERIC_MAPPING)((char *)IoFileObjectType + 76),
                  1,
                  &v241,
                  &AccessStatus);
          v62 = v232;
          LOBYTE(v62) = (v232 ^ v64) & 1 ^ v232;
          v232 = v62;
          if ( v244 )
          {
            SeAppendPrivileges(v59, v244);
            CmSiFreeMemory(v244);
            LOBYTE(v62) = v232;
          }
          if ( (v62 & 1) != 0 )
          {
            v65 = v241;
            v59->PreviouslyGrantedAccess |= v241;
            v59->RemainingDesiredAccess &= ~(v65 | 0x2000000);
            *(_BYTE *)(v12 + 136) = 1;
          }
        }
        else
        {
          v62 = v232;
          LOBYTE(v62) = v232 & 0xFE;
          v232 = v62;
          AccessStatus = STATUS_ACCESS_DENIED;
          p_SecurityDescriptor = &v53->SecurityDescriptor;
        }
        SeOpenObjectAuditAlarmWithTransaction(
          &ObjectTypeName,
          v53,
          AbsoluteObjectName,
          *p_SecurityDescriptor,
          v59,
          0,
          v62 & 1,
          1,
          0LL,
          &v59->GenerateOnClose);
        ExReleaseResourceLite(&IopSecurityResource);
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        v52 = v232;
        goto LABEL_136;
      }
      if ( (v54 & 0x20100) == 0x20000 || !v36 )
      {
        p_SubjectSecurityContext = &v32->SubjectSecurityContext;
      }
      else
      {
        v233 = 0;
        p_SubjectSecurityContext = &v32->SubjectSecurityContext;
        SeIsAppContainerOrIdentifyLevelContext(&v32->SubjectSecurityContext, &v233);
        if ( v233 )
        {
          LOBYTE(v52) = (v52 ^ IopCreateSecurityCheck(
                                 (__int64)v53,
                                 0LL,
                                 AccessState,
                                 v35 | 0x20,
                                 1,
                                 v244,
                                 &v241,
                                 AbsoluteObjectName,
                                 &ObjectTypeName,
                                 (__int64)CurrentThread,
                                 0)) & 1 ^ v52;
LABEL_136:
          if ( (v52 & 0x20) != 0 )
          {
            SeUnlockSubjectContext(p_SubjectSecurityContext);
          }
          if ( (v52 & 1) == 0 )
          {
            goto LABEL_188;
          }
          v32 = AccessState;
          v36 = v231;
          goto LABEL_140;
        }
        v32 = AccessState;
      }
      if ( (v32->Flags & 1) != 0 )
      {
        LOBYTE(v52) = v52 | 1;
      }
      else
      {
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceSharedLite(&IopSecurityResource, 1u);
        v66 = AccessState;
        LOBYTE(v52) = (v52 ^ SeFastTraverseCheck((__int64)v53->SecurityDescriptor, (__int64)AccessState, 32)) & 1 ^ v52;
        if ( (v52 & 1) == 0 )
        {
          v244 = 0LL;
          SeLockSubjectContext(p_SubjectSecurityContext);
          LOBYTE(v52) = ((v52 | 0x20) ^ SeAccessCheck(
                                          v53->SecurityDescriptor,
                                          p_SubjectSecurityContext,
                                          1u,
                                          0x20u,
                                          0,
                                          &v244,
                                          (PGENERIC_MAPPING)((char *)IoFileObjectType + 76),
                                          1,
                                          &v241,
                                          &AccessStatus)) & 1 ^ (v52 | 0x20);
          if ( v244 )
          {
            SeAppendPrivileges(v66, v244);
            CmSiFreeMemory(v244);
          }
        }
        ExReleaseResourceLite(&IopSecurityResource);
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
      }
      goto LABEL_136;
    }
LABEL_140:
    v67 = *(_BYTE *)(v12 + 137) || *(_BYTE *)(v12 + 138) ? 64 : 0;
    v68 = v67 | v52 & 0xBF;
    v69 = (UNICODE_STRING *)SourceString;
    Length = SourceString->Length;
    if ( SourceString->Length || *(_QWORD *)(v12 + 40) || (v35 & 0xFEE1FF7F) != 0 || (v68 & 0x40) != 0 )
    {
      LOBYTE(v52) = v68 & 0xF7;
    }
    else
    {
      LOBYTE(v52) = v68 | 8;
    }
    v232 = v52;
    v71 = 0LL;
    v246 = 0LL;
    v72 = *(_QWORD *)(v12 + 40);
    if ( !v72 || (*(_DWORD *)(v72 + 80) & 0x800) != 0 )
    {
      AttachedDevice = v53;
      *(_QWORD *)DesiredAccess = v53;
      v75 = v53;
      v76 = v232;
      if ( v53->Vpb && (v232 & 8) == 0 )
      {
        if ( (v53->Characteristics & 0x100) != 0
          && (v53->DeviceObjectExtension->ExtensionFlags & 0x800) == 0
          && (v36 || (*(_DWORD *)(v12 + 84) & 1) != 0)
          && (v72 || Length)
          && !(_BYTE)v240 )
        {
          v244 = 0LL;
          if ( !IopCreateSecurityCheck(
                  (__int64)v53,
                  v53,
                  v32,
                  v35,
                  *(_DWORD *)(v12 + 88),
                  0LL,
                  &v241,
                  AbsoluteObjectName,
                  &ObjectTypeName,
                  (__int64)CurrentThread,
                  0) )
          {
            goto LABEL_188;
          }
        }
        v77 = IopCheckVpbMounted(v12, (ULONG_PTR)v53, v69, (__int64)&AccessStatus);
        v71 = v77;
        v246 = v77;
        if ( !v77 )
        {
          return AccessStatus;
        }
        AttachedDevice = *(PDEVICE_OBJECT *)(v77 + 8);
        *(_QWORD *)DesiredAccess = AttachedDevice;
        v75 = AttachedDevice;
        v76 = v232;
      }
      if ( (*(_DWORD *)(v12 + 152) & 1) != 0 )
      {
        LOBYTE(v76) = v76 | 2;
        v232 = v76;
      }
      else if ( v75->AttachedDevice )
      {
        AttachedDevice = IoGetAttachedDevice(AttachedDevice);
        *(_QWORD *)DesiredAccess = AttachedDevice;
      }
    }
    else
    {
      AttachedDevice = DeviceObject;
      *(_QWORD *)DesiredAccess = DeviceObject;
      if ( *(_QWORD *)(v72 + 16) )
      {
        v71 = *(_QWORD *)(v72 + 16);
        v246 = v71;
        if ( (v53->Characteristics & 0x100) != 0
          && (v53->DeviceObjectExtension->ExtensionFlags & 0x800) == 0
          && (v36 || (*(_DWORD *)(v12 + 84) & 1) != 0)
          && !(_BYTE)v240 )
        {
          v244 = 0LL;
          if ( !IopCreateSecurityCheck(
                  (__int64)v53,
                  v53,
                  v32,
                  v35,
                  *(_DWORD *)(v12 + 88),
                  0LL,
                  &v241,
                  AbsoluteObjectName,
                  &ObjectTypeName,
                  (__int64)CurrentThread,
                  0) )
          {
            goto LABEL_188;
          }
        }
        IopIncrementVpbRefCount(v71, 1);
      }
      if ( (*(_DWORD *)(v12 + 152) & 1) != 0 )
      {
        if ( v71 )
        {
          AttachedDevice = *(PDEVICE_OBJECT *)(v71 + 8);
          *(_QWORD *)DesiredAccess = AttachedDevice;
        }
        v74 = v232;
        LOBYTE(v74) = v232 | 2;
        v232 = v74;
      }
    }
    Characteristics = v53->Characteristics;
    if ( (Characteristics & 0x40001) == 0 || (v53->Flags & 0x600100) != 0 )
    {
      v79 = AccessState;
    }
    else
    {
      v79 = AccessState;
      if ( (Characteristics & 0x100) == 0 )
      {
        v234 = 0;
        SeIsAppContainerOrIdentifyLevelContext(&AccessState->SubjectSecurityContext, &v234);
        if ( v234 )
        {
          if ( !v71 )
          {
            goto LABEL_188;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v71 + 8) + 48LL) & 0x20000) == 0 )
          {
            IopDereferenceVpbAndFree(v71, v80, v81, v51);
LABEL_188:
            IopDecrementDeviceObjectRef((ULONG_PTR)v53, 0, 0, v51);
            return -1073741790;
          }
        }
      }
    }
    if ( (v232 & 2) != 0 )
    {
      break;
    }
LABEL_193:
    v85 = *(_DWORD *)(v12 + 152);
    if ( (v85 & 0x10) != 0 )
    {
      *(_DWORD *)(v12 + 152) = v85 & 0xFFFFFFEF;
    }
    if ( ((AttachedDevice->Characteristics & 0x100) != 0
       || IopRequireDeviceAccessCheck && (v53->Characteristics & 0x100000) != 0)
      && (v231 || (*(_DWORD *)(v12 + 84) & 1) != 0)
      && (*(_QWORD *)(v12 + 40) || SourceString->Length)
      && !(_BYTE)v240 )
    {
      v244 = 0LL;
      if ( !IopCreateSecurityCheck(
              (__int64)v53,
              AttachedDevice,
              v79,
              v35,
              *(_DWORD *)(v12 + 88),
              0LL,
              &v241,
              AbsoluteObjectName,
              &ObjectTypeName,
              (__int64)CurrentThread,
              1) )
      {
        IopDecrementDeviceObjectRef((ULONG_PTR)v53, 0, 0, v86);
        if ( v71 )
        {
          IopDereferenceVpbAndFree(v71, v172, v173, v174);
        }
        return -1073741790;
      }
    }
    Irp = IopAllocateIrpExReturn((__int64)AttachedDevice, AttachedDevice->StackSize, 0);
    v89 = (__int64)Irp;
    if ( !Irp )
    {
      IopDecrementDeviceObjectRef((ULONG_PTR)v53, 0, 0, v88);
      if ( v71 )
      {
        IopDereferenceVpbAndFree(v71, v226, v227, v228);
      }
      return -1073741670;
    }
    Irp->Tail.Overlay.Thread = CurrentThread;
    v90 = v231;
    Irp->RequestorMode = v231;
    Irp->Flags = 2180;
    *(_QWORD *)&v262 = a9;
    *((_QWORD *)&v262 + 1) = v79;
    LODWORD(v263) = v35;
    HIDWORD(v263) = *(_DWORD *)(v12 + 64);
    v91 = (__int64)&Irp->Tail.Overlay.CurrentStackLocation[-1];
    v264 = (_BYTE *)v91;
    *(_BYTE *)(v91 + 3) = 0;
    v92 = *(_DWORD *)(v12 + 120);
    if ( v92 )
    {
      if ( v92 == 1 )
      {
        *(_BYTE *)v91 = 1;
      }
      else
      {
        *(_BYTE *)v91 = 19;
      }
      *(_QWORD *)(v91 + 32) = *(_QWORD *)(v12 + 128);
    }
    else
    {
      *(_BYTE *)v91 = 0;
      *(_DWORD *)(v91 + 32) = *(_DWORD *)(v12 + 80);
      v93 = *(_BYTE *)(v12 + 84);
      *(_BYTE *)(v91 + 2) = v93;
      if ( (a5 & 0x40) == 0 )
      {
        *(_BYTE *)(v91 + 2) = v93 | 0x80;
      }
    }
    *(_QWORD *)(v89 + 88) = *(_QWORD *)(v12 + 56);
    *(_QWORD *)(v89 + 24) = *(_QWORD *)(v12 + 72);
    *(_DWORD *)(v91 + 16) = (*(_DWORD *)(v12 + 88) << 24) | *(_DWORD *)(v12 + 64) & 0xFFFFFF;
    *(_WORD *)(v91 + 24) = *(_WORD *)(v12 + 68);
    *(_WORD *)(v91 + 26) = *(_WORD *)(v12 + 70);
    *(_QWORD *)(v91 + 8) = &v262;
    *(_QWORD *)(v89 + 112) = *(_QWORD *)(v12 + 168);
    *(_QWORD *)(v89 + 72) = BugCheckParameter4;
    *(_QWORD *)(v89 + 8) = 0LL;
    *(_BYTE *)(v89 + 65) = 0;
    *(_BYTE *)(v89 + 68) = 0;
    *(_QWORD *)(v89 + 80) = 0LL;
    *(_QWORD *)(v89 + 104) = 0LL;
    *(_QWORD *)(v89 + 160) = 0LL;
    if ( *(_BYTE *)(v12 + 137) )
    {
      v95 = *(_QWORD **)(v12 + 144);
      memset(v95, 0, 0x110uLL);
      v94 = (PFILE_OBJECT)(v95 + 6);
      FileObject = (PFILE_OBJECT)(v95 + 6);
      *((_BYTE *)v95 + 24) = ObHeaderCookie ^ *((_BYTE *)IoFileObjectType + 40) ^ BYTE1(v95);
      *v95 = 1LL;
      if ( (a5 & 0x40) == 0 )
      {
        *((_DWORD *)v95 + 32) |= 0x20000u;
      }
      v94->Type = 5;
      *((_WORD *)v95 + 25) = 216;
      v95[14] = *(_QWORD *)(v12 + 40);
      v95[7] = Object;
      if ( (*(_DWORD *)(v12 + 152) & 0x20) != 0 )
      {
        if ( v231 )
        {
          if ( (AttachedDevice->Flags & 0x40000) != 0
            || (v96 = AttachedDevice->DeviceType, (_DWORD)v96 == 8)
            || (unsigned int)v96 <= 0x35 && (v97 = 0x20000100100008LL, _bittest64(&v97, v96)) )
          {
            AccessStatus = IopRetrieveTransactionParameters((__int64)AttachedDevice, v12, v35, (__int64)(v95 + 6));
            if ( AccessStatus < 0 )
            {
LABEL_420:
              IoFreeIrp((PIRP)v89);
              IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0, v180);
              if ( v246 )
              {
                IopDereferenceVpbAndFree(v246, v181, v182, v183);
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
      if ( !PsIsHostSilo(*(PESILO *)(v253 + 8))
        || v95[14] && (v98 = IoGetSilo((PFILE_OBJECT)v95[14]), !PsIsHostSilo(v98)) )
      {
        v257 = 0LL;
        if ( v95[14] && PsIsServerSilo(*(_QWORD *)(v253 + 8)) )
        {
          Silo = IoGetSilo((PFILE_OBJECT)v95[14]);
        }
        else
        {
          Silo = *(_EJOB **)(v253 + 8);
        }
        if ( !PsIsHostSilo(Silo) )
        {
          AccessStatus = PsAcquireSiloHardReference(Silo);
          if ( AccessStatus < 0 )
          {
            goto LABEL_420;
          }
          SetSpecificExtension = IopGetSetSpecificExtension((__int64)v94, 7u, 0x10u, 1, &v257, 0LL);
          AccessStatus = SetSpecificExtension;
          if ( SetSpecificExtension < 0 )
          {
            PsReleaseSiloHardReference(Silo);
            SetSpecificExtension = AccessStatus;
          }
          v101 = v257;
          if ( SetSpecificExtension < 0 )
          {
            goto LABEL_420;
          }
          *v257 = 16;
          *((_QWORD *)v101 + 1) = Silo;
          v101[1] |= 1u;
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
                       v90,
                       v12,
                       v253,
                       0,
                       v35);
      if ( AccessStatus < 0 )
      {
        IoFreeIrp((PIRP)v89);
        IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0, v175);
        if ( v71 )
        {
          IopDereferenceVpbAndFree(v71, v176, v177, v178);
        }
        v179 = FileObject;
        if ( FileObject )
        {
          FileObject->DeviceObject = 0LL;
          ObfDereferenceObject(v179);
        }
        goto LABEL_418;
      }
      v94 = FileObject;
    }
    if ( (v232 & 8) != 0 )
    {
      v94->Flags |= 0x800u;
    }
    v102 = *(_QWORD *)(v12 + 216);
    if ( (v102 & 1) != 0 )
    {
      v103 = 32;
LABEL_244:
      IopSetFileObjectExtensionFlag((__int64)v94, v103, 1);
      goto LABEL_245;
    }
    if ( (v102 & 2) != 0 )
    {
      v103 = 64;
      goto LABEL_244;
    }
LABEL_245:
    *(_QWORD *)(v89 + 192) = v94;
    *(_QWORD *)(v91 + 48) = v94;
    v104 = SourceString->Length;
    if ( SourceString->Length )
    {
      if ( v104 >= 0x38u )
      {
        if ( v104 >= 0x78u )
        {
          if ( v104 < 0xF8u )
          {
            v104 = 248;
          }
        }
        else
        {
          v104 = 120;
        }
      }
      else
      {
        v104 = 56;
      }
      v94->FileName.MaximumLength = v104;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v104, 'mNoI');
      v94->FileName.Buffer = Pool2;
      if ( !Pool2 )
      {
        IoFreeIrp((PIRP)v89);
        IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0, v184);
        if ( v246 )
        {
          IopDereferenceVpbAndFree(v246, v185, v186, v187);
        }
        v94->DeviceObject = 0LL;
        if ( !*(_BYTE *)(v12 + 137) )
        {
          ObfDereferenceObject(v94);
          return -1073741670;
        }
        if ( v94->FileObjectExtension )
        {
          IopDeleteFileObjectExtension(v94);
          return -1073741670;
        }
        return -1073741670;
      }
    }
    RtlCopyUnicodeString(&v94->FileName, SourceString);
    if ( *(_BYTE *)(v12 + 137) )
    {
      v235[0] = 0;
      AccessStatus = IopQueryInformation(v12, AttachedDevice, v89, v91, v235);
      if ( AccessStatus < 0 || v235[0] )
      {
        v193 = *(_DWORD *)(v89 + 48);
        *(_DWORD *)(v12 + 16) = v193;
        *(_QWORD *)(v12 + 24) = *(_QWORD *)(v89 + 56);
        if ( v193 == 260 )
        {
          v194 = *(void **)(v89 + 160);
          if ( v194 )
          {
            ExFreePoolWithTag(v194, 0);
            *(_QWORD *)(v89 + 160) = 0LL;
            *(_QWORD *)(v12 + 40) = 0LL;
          }
        }
        if ( v94->FileName.Length )
        {
          ExFreePoolWithTag(v94->FileName.Buffer, 0);
        }
        if ( v94->FileObjectExtension )
        {
          IopDeleteFileObjectExtension(v94);
        }
        v192 = Object;
        goto LABEL_446;
      }
      if ( !RtlEqualUnicodeString(&v94->FileName, SourceString, 0) )
      {
        Buffer = v94->FileName.Buffer;
        if ( Buffer )
        {
          ExFreePoolWithTag(Buffer, 0);
          RtlInitUnicodeString(&v94->FileName, 0LL);
        }
        v108 = SourceString->Length;
        if ( SourceString->Length )
        {
          if ( v108 >= 0x38u )
          {
            if ( v108 >= 0x78u )
            {
              if ( v108 < 0xF8u )
              {
                v108 = 248;
              }
            }
            else
            {
              v108 = 120;
            }
          }
          else
          {
            v108 = 56;
          }
          v94->FileName.MaximumLength = v108;
          v109 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v108, 'mNoI');
          v94->FileName.Buffer = v109;
          if ( !v109 )
          {
            if ( v94->FileObjectExtension )
            {
              IopDeleteFileObjectExtension(v94);
            }
            IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0, v110);
            if ( v246 )
            {
              IopDereferenceVpbAndFree(v246, v188, v189, v190);
            }
            IoFreeIrp((PIRP)v89);
            return -1073741670;
          }
          RtlCopyUnicodeString(&v94->FileName, SourceString);
        }
      }
      GrantedAccess = v35;
      v111 = Object;
      AccessStatus = IopAllocRealFileObject(
                       (__int64)&FileObject,
                       (__int64)AttachedDevice,
                       (__int64)Object,
                       a5,
                       v231,
                       v12,
                       v253,
                       1,
                       GrantedAccess);
      if ( AccessStatus < 0 )
      {
        v191 = FileObject;
        if ( FileObject->FileName.Length )
        {
          ExFreePoolWithTag(FileObject->FileName.Buffer, 0);
        }
        if ( v191->FileObjectExtension )
        {
          IopDeleteFileObjectExtension(v191);
        }
        v192 = v111;
LABEL_446:
        IopDecrementDeviceObjectRef((ULONG_PTR)v192, 0, 0, v106);
        if ( v246 )
        {
          IopDereferenceVpbAndFree(v246, v195, v196, v197);
        }
        IoFreeIrp((PIRP)v89);
        return AccessStatus;
      }
      v94 = FileObject;
      *(_QWORD *)(v91 + 48) = FileObject;
      *(_QWORD *)(v89 + 192) = v94;
    }
    if ( !*(_DWORD *)(v12 + 120) )
    {
      v112 = 0LL;
      if ( (*(_DWORD *)(v89 + 16) & 0x80) != 0 )
      {
        v112 = *(_ECP_LIST **)(v89 + 112);
      }
      v113 = STATUS_INVALID_PARAMETER;
      if ( (*(_DWORD *)(v89 + 16) & 0x80) != 0 )
      {
        v113 = 0;
      }
      AccessStatus = v113;
      if ( v112 && IopSymlinkGetECP(v112, (PVOID *)&Size[1]) != STATUS_NOT_FOUND )
      {
        v114 = *(__int16 **)&Size[1];
        if ( *(_QWORD *)(*(_QWORD *)&Size[1] + 8LL) )
        {
          v115 = *(_QWORD *)(*(_QWORD *)&Size[1] + 8LL);
          do
          {
            v114 = (__int16 *)v115;
            v115 = *(_QWORD *)(v115 + 8);
          }
          while ( v115 );
        }
        if ( !v114[2] )
        {
          updated = IopSymlinkUpdateECP(
                      (PIRP)v89,
                      v114,
                      *v114,
                      AbsoluteObjectName,
                      AbsoluteObjectName->Length - SourceString->Length,
                      v114[1]);
          AccessStatus = updated;
          if ( updated < 0 )
          {
            *(_DWORD *)(v89 + 48) = updated;
            *(_QWORD *)(v89 + 56) = 0LL;
            LOBYTE(v232) = v232 & 0xFB;
          }
        }
      }
    }
    p_Event = &v94->Event;
    KeInitializeEvent(&v94->Event, NotificationEvent, 0);
    v118 = (_QWORD *)(v12 + 8);
    v258 = (_QWORD *)(v12 + 8);
    *(_QWORD *)(v12 + 8) = v94;
    v119 = v232;
    if ( (v232 & 4) != 0 )
    {
      IopQueueThreadIrp(v89);
      if ( *(char *)(v89 + 71) >= 0 && (v120 = *(_BYTE **)(v89 + 200)) != 0LL && (*v120 & 2) != 0 )
      {
        ActivityId = 0LL;
        ActivityId = *(GUID *)(*(_QWORD *)(v89 + 200) + 24LL);
        v122 = IoSetActivityIdThread(&ActivityId);
        v123 = IofCallDriver(AttachedDevice, (PIRP)v89);
        IoSetActivityIdThread(v122);
      }
      else
      {
        v123 = IofCallDriver(AttachedDevice, (PIRP)v89);
      }
      AccessStatus = v123;
      v119 = v232;
    }
    else
    {
      v123 = AccessStatus;
    }
    if ( v123 == STATUS_PENDING )
    {
      v124 = v119 | 0x80;
      v125 = v119 & 0x7F;
      if ( (KeGetCurrentThread()->MiscFlags & 0x400) == 0 )
      {
        v125 = v124;
      }
      v232 = v125;
      v126 = (unsigned __int8)v125 >> 7;
      AccessStatus = KeWaitForSingleObject(&v94->Event, Executive, 0, (unsigned __int8)v125 >> 7, 0LL);
      if ( AccessStatus == STATUS_ALERTED )
      {
        while ( 1 )
        {
          CurrentIrql = KeGetCurrentIrql();
          __writecr8(1uLL);
          v94 = FileObject;
          if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0
            || !FileObject->Event.Header.SignalState && *(_BYTE *)(v89 + 68) )
          {
            break;
          }
          if ( (_DWORD)KiIrqlFlags )
          {
            v128 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v128 <= 0xFu && CurrentIrql <= 0xFu && v128 >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v131 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
              v48 = (v131 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v131;
              if ( v48 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb);
              }
              v94 = FileObject;
            }
          }
          __writecr8(CurrentIrql);
          AccessStatus = KeWaitForSingleObject(p_Event, Executive, 0, v126, 0LL);
          if ( AccessStatus != STATUS_ALERTED )
          {
            goto LABEL_321;
          }
        }
        if ( (_DWORD)KiIrqlFlags )
        {
          v132 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v132 <= 0xFu && CurrentIrql <= 0xFu && v132 >= 2u )
          {
            v133 = KeGetCurrentPrcb();
            v134 = v133->SchedulerAssist;
            v135 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
            v48 = (v135 & v134[5]) == 0;
            v134[5] &= v135;
            if ( v48 )
            {
              KiRemoveSystemWorkPriorityKick(v133);
            }
            v94 = FileObject;
          }
        }
        __writecr8(CurrentIrql);
        IopCancelAlertedRequest(&v94->Event.Header.LockNV, (PIRP)v89);
      }
      else
      {
        v94 = FileObject;
      }
LABEL_321:
      AccessStatus = BugCheckParameter4[0];
    }
    if ( (*(_DWORD *)(v89 + 16) & 0x80u) != 0 )
    {
      v137 = *(struct _ECP_LIST **)(v89 + 112);
      ExtraCreateParameter = v137;
      v136 = 0;
    }
    else
    {
      v136 = STATUS_INVALID_PARAMETER;
      v137 = ExtraCreateParameter;
    }
    AccessStatus = v136;
    v138 = *(_DWORD *)(v12 + 84) & 8;
    v139 = v138 != 0;
    if ( *(_DWORD *)(v89 + 48) != 260 )
    {
      goto LABEL_356;
    }
    P = *(PVOID *)(v89 + 160);
    if ( v137 && IopSymlinkGetECP(v137, (PVOID *)&Size[1]) != STATUS_NOT_FOUND )
    {
      goto LABEL_332;
    }
    AccessStatus = IopSymlinkCreateECP(
                     (PIRP)v89,
                     (__int64)v94,
                     &AbsoluteObjectName->Length,
                     AbsoluteObjectName->Length - SourceString->Length,
                     &Size[1]);
    if ( AccessStatus < 0 )
    {
      *(_QWORD *)(v89 + 56) = 0LL;
      *(_DWORD *)(v89 + 48) = AccessStatus;
LABEL_332:
      v140 = ExtraCreateParameter;
      goto LABEL_333;
    }
    v140 = ExtraCreateParameter;
    if ( !ExtraCreateParameter )
    {
      AccessStatus = IoGetIrpExtraCreateParameter((PIRP)v89, &ExtraCreateParameter);
      goto LABEL_332;
    }
LABEL_333:
    if ( *(_DWORD *)(v89 + 48) == 260 )
    {
      v141 = (int *)P;
      if ( v138 && v140 )
      {
        v139 = IopCheckAndUpdateStopOnSymlinkEcp(v140, *(_DWORD *)(v89 + 56), (__int64)P);
      }
      IopSymlinkProcessReparse((IRP *)v89, (__int64)v94, v141, v139);
      v142 = *(_QWORD *)(v89 + 56);
      if ( v142 == 2684354563LL || v142 == 2684354572LL || v142 == 2684354585LL )
      {
        if ( *(int *)(v89 + 48) < 0 )
        {
          goto LABEL_354;
        }
        v143 = *((unsigned __int16 *)v141 + 3);
        v144 = 0;
        if ( !(_WORD)v143 )
        {
          v144 = 16;
        }
        v145 = v232;
        LOBYTE(v145) = v144 | v232 & 0xEF;
        v232 = v145;
        if ( (v145 & 0x10) == 0 && *(wchar_t *)((char *)SourceString->Buffer + SourceString->Length - v143) != 58 )
        {
          goto LABEL_354;
        }
        v146 = *(_DWORD *)(v245 + 64);
        if ( (v146 & 0x41) != 0 || *v264 )
        {
          goto LABEL_354;
        }
        if ( *v141 == -1610612733 )
        {
          goto LABEL_352;
        }
        if ( *v141 != -1610612724 )
        {
          goto LABEL_354;
        }
        if ( v141[4] < 0 )
        {
LABEL_352:
          v147 = v146 | 1;
LABEL_353:
          *(_DWORD *)(v245 + 64) = v147;
        }
        else if ( (v141[4] & 0x40000000) != 0 )
        {
          v147 = v146 | 0x40;
          goto LABEL_353;
        }
LABEL_354:
        if ( !v139 )
        {
          ExFreePoolWithTag(v141, 0);
          P = 0LL;
        }
      }
    }
LABEL_356:
    v148 = v245;
    if ( *(_DWORD *)(v89 + 48) || *(_DWORD *)(v245 + 120) )
    {
      v151 = *(_QWORD *)DesiredAccess;
      goto LABEL_379;
    }
    v149 = 0LL;
    EcpContext = 0LL;
    if ( !ExtraCreateParameter )
    {
      goto LABEL_367;
    }
    IopSymlinkRemoveECP(ExtraCreateParameter, &EcpContext);
    v149 = EcpContext;
    if ( EcpContext )
    {
      if ( (*((_BYTE *)EcpContext + 2) & 1) == 0 )
      {
        goto LABEL_361;
      }
LABEL_367:
      if ( v149 )
      {
        goto LABEL_375;
      }
    }
    RelatedFileObject = (__int64)v94->RelatedFileObject;
    if ( !RelatedFileObject )
    {
LABEL_361:
      v150 = 0;
      goto LABEL_362;
    }
    FileObjectExtension = IopGetFileObjectExtension(RelatedFileObject, 5, 0LL);
    if ( !FileObjectExtension )
    {
      v150 = 0;
      goto LABEL_362;
    }
    v155 = AbsoluteObjectName->Length + 2;
    v156 = v155 + *(unsigned __int16 *)(FileObjectExtension + 16);
    if ( v156 >= 0xFFFF )
    {
      v150 = STATUS_NAME_TOO_LONG;
LABEL_362:
      if ( v149 )
      {
        IopSymlinkFreeRelatedMountPointChain((__int64)v149);
        FsRtlFreeExtraCreateParameter(v149);
      }
      goto LABEL_364;
    }
    v150 = FsRtlAllocateExtraCreateParameterFromLookasideList(
             &IopSymlinkECPGuid,
             (unsigned __int16)(v155 + *(_WORD *)(FileObjectExtension + 16)) + 32,
             v154,
             IopSymlinkCleanupECP,
             &IopSymlinkInfoLookasideList,
             &EcpContext);
    v149 = EcpContext;
    if ( v150 < 0 )
    {
      goto LABEL_362;
    }
    IopSymlinkInitializeSymlinkInfo(
      (__int64)EcpContext,
      v156 + 32,
      AbsoluteObjectName->Buffer,
      AbsoluteObjectName->Length,
      0,
      *(void **)(FileObjectExtension + 24),
      *(_WORD *)(FileObjectExtension + 16),
      *(_WORD *)(FileObjectExtension + 4),
      *(_WORD *)(FileObjectExtension + 2),
      0LL);
    *v149 = *(_WORD *)FileObjectExtension + v149[8] - *(_WORD *)(FileObjectExtension + 16);
LABEL_375:
    v150 = IopSymlinkSetFoExtension((__int64)v94, (signed __int64)v149);
    if ( v150 < 0 )
    {
      goto LABEL_362;
    }
    IopSymlinkFreeRelatedMountPointChain((__int64)v149);
    EcpContext = 0LL;
LABEL_364:
    AccessStatus = v150;
    v151 = *(_QWORD *)DesiredAccess;
    if ( v150 < 0 )
    {
      IoCancelFileOpen(*(PDEVICE_OBJECT *)DesiredAccess, v94);
      *(_QWORD *)(v89 + 56) = 0LL;
      *(_DWORD *)(v89 + 48) = AccessStatus;
    }
    v118 = v258;
    v148 = v245;
LABEL_379:
    if ( ExtraCreateParameter )
    {
      *(_QWORD *)(v148 + 168) = ExtraCreateParameter;
    }
    *(_OWORD *)BugCheckParameter4 = *(_OWORD *)(v89 + 48);
    AccessStatus = _mm_cvtsi128_si32(*(__m128i *)BugCheckParameter4);
    v94->Event.Header.SignalState = 1;
    if ( (v232 & 4) != 0 )
    {
      *(_QWORD *)(v89 + 152) = CurrentThread;
      IopDequeueIrpFromThread((_QWORD *)v89);
    }
    if ( (*(_BYTE *)(v89 + 16) & 0x30) == 0x30 )
    {
      ExFreePoolWithTag(*(PVOID *)(v89 + 24), 0);
    }
    IoFreeIrp((PIRP)v89);
    v157 = BugCheckParameter4[1];
    v158 = v245;
    *(_QWORD *)(v245 + 24) = BugCheckParameter4[1];
    if ( AccessStatus < 0 )
    {
      if ( (v94->Flags & 0x200000) != 0 )
      {
        ObfDereferenceObject(v94);
        *v118 = 0LL;
        result = AccessStatus;
        *(_DWORD *)(v158 + 16) = AccessStatus;
      }
      else
      {
        if ( v94->FileName.Length )
        {
          ExFreePoolWithTag(v94->FileName.Buffer, 0);
          v94->FileName.Length = 0;
        }
        v94->DeviceObject = 0LL;
        ObfDereferenceObject(v94);
        IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0, v222);
        if ( v246 )
        {
          IopDereferenceVpbAndFree(v246, v223, v224, v225);
        }
        *v118 = 0LL;
        result = AccessStatus;
        *(_DWORD *)(v158 + 16) = AccessStatus;
      }
      return result;
    }
    if ( AccessStatus != STATUS_REPARSE )
    {
      RelatedDeviceObject = IoGetRelatedDeviceObject(v94);
      if ( (PDEVICE_OBJECT)v151 != RelatedDeviceObject )
      {
        Vpb = (ULONG_PTR)v94->Vpb;
        v210 = v246;
        if ( Vpb != v246 )
        {
          if ( Vpb )
          {
            IopIncrementVpbRefCount(Vpb, 1);
          }
          if ( v210 )
          {
            IopDereferenceVpbAndFree(v210, v205, v207, v208);
          }
        }
      }
      if ( (v232 & 0x40) == 0 )
      {
        *v255 = v94;
        *v261 = -1096154543;
        ObfReferenceObject(v94);
        v211 = v94->RelatedFileObject;
        if ( (!v211 || (v211->Flags & 0x400000) != 0)
          && !v94->FileName.Length
          && (RelatedDeviceObject->DeviceType == 3
           || RelatedDeviceObject->DeviceType == 8
           || RelatedDeviceObject->DeviceType == 9
           || RelatedDeviceObject->DeviceType == 32) )
        {
          v94->Flags |= 0x400000u;
        }
        result = BugCheckParameter4[0];
        *(_DWORD *)(v158 + 16) = BugCheckParameter4[0];
        return result;
      }
      if ( *(_BYTE *)(v158 + 137) )
      {
        if ( *(_BYTE *)(v158 + 208) )
        {
          XxxInformation = IopQueryXxxInformation(
                             v94,
                             *(_DWORD *)(v158 + 200),
                             *(_DWORD *)(v158 + 204),
                             0,
                             *(struct _IRP **)(v158 + 112),
                             (_DWORD *)(v158 + 204),
                             1);
          goto LABEL_519;
        }
        v213 = 0;
        DriverObject = RelatedDeviceObject->DriverObject;
        FastIoDispatch = DriverObject->FastIoDispatch;
        if ( *(_BYTE *)(v158 + 139) )
        {
          if ( FastIoDispatch )
          {
            if ( FastIoDispatch->SizeOfFastIoDispatch > 0x70 )
            {
              FastIoQueryNetworkOpenInfo = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))FastIoDispatch->FastIoQueryNetworkOpenInfo;
              if ( FastIoQueryNetworkOpenInfo )
              {
                v220 = (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(DriverObject) ? VfFastIoSnapState() : 0LL;
                LOBYTE(v205) = 1;
                v213 = FastIoQueryNetworkOpenInfo(
                         v94,
                         v205,
                         *(_QWORD *)(v158 + 104),
                         BugCheckParameter4,
                         RelatedDeviceObject);
                if ( v220 )
                {
                  VfFastIoCheckState(v220, (ULONG_PTR)FastIoQueryNetworkOpenInfo);
                }
              }
            }
          }
          if ( !v213 )
          {
            v221 = IopQueryXxxInformation(v94, 34, 0x38u, 0, *(struct _IRP **)(v158 + 104), Size, 1);
            AccessStatus = v221;
            if ( v221 == STATUS_INVALID_PARAMETER || v221 == STATUS_NOT_IMPLEMENTED )
            {
              XxxInformation = IopGetNetworkOpenInformation(v94, v158);
LABEL_519:
              AccessStatus = XxxInformation;
            }
          }
        }
        else
        {
          v216 = 0LL;
          *(_QWORD *)&Size[1] = 0LL;
          if ( FastIoDispatch )
          {
            FastIoQueryBasicInfo = (PFILE_OBJECT *)FastIoDispatch->FastIoQueryBasicInfo;
          }
          else
          {
            FastIoQueryBasicInfo = 0LL;
          }
          v255 = FastIoQueryBasicInfo;
          if ( FastIoQueryBasicInfo )
          {
            if ( (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(DriverObject) )
            {
              v216 = VfFastIoSnapState();
            }
            v265 = v216;
            LOBYTE(v205) = 1;
            v213 = ((__int64 (__fastcall *)(PFILE_OBJECT, __int64, _QWORD, ULONG_PTR *, PDEVICE_OBJECT))FastIoQueryBasicInfo)(
                     v94,
                     v205,
                     *(_QWORD *)(v158 + 96),
                     BugCheckParameter4,
                     RelatedDeviceObject);
            v249 = v213;
            if ( v216 )
            {
              VfFastIoCheckState(v216, (ULONG_PTR)FastIoQueryBasicInfo);
            }
          }
          if ( v213 )
          {
            AccessStatus = BugCheckParameter4[0];
          }
          else
          {
            v218 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, '  oI');
            *(_QWORD *)&Size[1] = v218;
            if ( v218 )
            {
              AccessStatus = IopQueryXxxInformation(v94, 4, 0x28u, 0, v218, Size, 1);
              if ( AccessStatus >= 0 )
              {
                memmove(*(void **)(v158 + 96), v218, Size[0]);
              }
              ExFreePoolWithTag(v218, 0);
            }
            else
            {
              AccessStatus = STATUS_INSUFFICIENT_RESOURCES;
            }
          }
        }
      }
      *v261 = -1096154543;
      IopCloseFile(0LL, v94, 1LL, 1LL);
      ObfDereferenceObject(v94);
      *v258 = 0LL;
      result = AccessStatus;
      *(_DWORD *)(v158 + 16) = AccessStatus;
      return result;
    }
    if ( (v157 & 0xFFFFFFFFFFFFFFFDuLL) == 0
      || (v159 = v157 - 2684354563u, v157 - 2684354563u <= 0x16) && (v160 = 4194817LL, _bittest64(&v160, v159)) && !v139 )
    {
      v161 = AbsoluteObjectName;
      if ( AbsoluteObjectName->MaximumLength < v94->FileName.Length )
      {
        v162 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v94->FileName.Length, 'cFoI');
        if ( !v162 )
        {
          *(_DWORD *)(v158 + 16) = -1073741670;
          return -1073741670;
        }
        v163 = AbsoluteObjectName->Buffer;
        if ( v163 )
        {
          ExFreePoolWithTag(v163, 0);
        }
        v161 = AbsoluteObjectName;
        AbsoluteObjectName->Buffer = v162;
        v161->MaximumLength = v94->FileName.Length;
      }
      RtlCopyUnicodeString(v161, &v94->FileName);
      if ( BugCheckParameter4[1] - 2684354563u <= 0x16 )
      {
        v164 = 4194817LL;
        if ( _bittest64(&v164, BugCheckParameter4[1] - 2684354563u) )
        {
          *(_QWORD *)(v158 + 40) = 0LL;
        }
      }
    }
    if ( v94->FileName.Length )
    {
      ExFreePoolWithTag(v94->FileName.Buffer, 0);
      v94->FileName.Length = 0;
    }
    v94->DeviceObject = 0LL;
    ObfDereferenceObject(v94);
    *v118 = 0LL;
    v165 = Object;
    IopDecrementDeviceObjectRef((ULONG_PTR)Object, 0, 0, v166);
    if ( v246 )
    {
      IopDereferenceVpbAndFree(v246, v167, v168, v169);
    }
    v170 = BugCheckParameter4[1];
    if ( BugCheckParameter4[1] != 1 )
    {
      *(_QWORD *)(v158 + 40) = 0LL;
      v198 = 4194817LL;
      if ( v170 - 2684354563u <= 0x16 && _bittest64(&v198, v170 - 2684354563u) )
      {
        v199 = *(_DWORD *)(v158 + 152) | 0x10;
        *(_DWORD *)(v158 + 152) = v199;
        v200 = *((unsigned int *)v165 + 18);
        if ( (_DWORD)v200 == 7 || (unsigned int)v200 <= 0x24 && (v201 = 0x1080020004LL, _bittest64(&v201, v200)) )
        {
          v202 = v199 | 8;
        }
        else
        {
          v202 = v199 & 0xFFFFFFF7;
        }
        *(_DWORD *)(v158 + 152) = v202;
      }
      if ( *(_BYTE *)(v158 + 136) )
      {
        KeBugCheckEx(0xF9u, (ULONG_PTR)v165, v151, (ULONG_PTR)AbsoluteObjectName, v170);
      }
      if ( (*(_DWORD *)(v165[39] + 32LL) & 0x800) == 0 )
      {
        v203 = AccessState;
        *(_QWORD *)&AccessState->RemainingDesiredAccess = AccessState->OriginalDesiredAccess;
        v203->Flags &= ~0x100u;
      }
      if ( v170 - 2684354563u <= 0x16 && _bittest64(&v198, v170 - 2684354563u) && v139 )
      {
        *(_QWORD *)(v158 + 24) = P;
        *(_DWORD *)(v158 + 16) = -2147483603;
        return -2147483603;
      }
      else if ( v170 == 2684354585 || v170 == 2 )
      {
        v204 = v253;
        *(_QWORD *)(v204 + 8) = PsGetParentSilo(*(PEJOB *)(v253 + 8));
        return 872;
      }
      else
      {
        return 260;
      }
    }
    if ( (unsigned int)++v254 > 0x20 )
    {
      return -1073741823;
    }
    *v255 = 0LL;
    FileObject = 0LL;
    v12 = v245;
    v11 = DeviceObject;
  }
  AccessStatus = IopCheckTopDeviceHint((unsigned int **)DesiredAccess, v12, (v232 & 8) != 0, SourceString);
  if ( AccessStatus >= 0 )
  {
    AttachedDevice = *(PDEVICE_OBJECT *)DesiredAccess;
    goto LABEL_193;
  }
  if ( v71 )
  {
    IopDereferenceVpbAndFree(v71, v82, v83, v84);
  }
  IopDecrementDeviceObjectRef((ULONG_PTR)v53, 0, 0, v84);
  return AccessStatus;
}
