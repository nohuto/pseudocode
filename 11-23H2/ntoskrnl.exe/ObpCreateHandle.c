/*
 * XREFs of ObpCreateHandle
 * Callers:
 *     NtOpenProcessTokenEx
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObOpenObjectByPointer
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmSiFreeMemory
 *     EtwpTraceHandle
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpAllocateHandleTableEntrySlow
 *     ExpFreeHandleTableEntry
 *     ExpSetHandleExtraInfo
 *     ExpUpdateDebugInfo
 *     ExReleaseResourceLite
 *     ExReleaseRundownProtection_0
 *     Feature_2661683513__private_IsEnabledDeviceUsage
 *     KeAbPostRelease
 *     KeBugCheckEx
 *     KeLeaveCriticalRegion
 *     KeLeaveCriticalRegionThread
 *     ObDereferenceObjectExWithTag
 *     ObDereferenceSecurityDescriptor
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObHandleRevocationBlockAddObject
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpAllocateAndQuerySecurityDescriptorInfo
 *     ObpCreateSymbolicLinkName
 *     ObpDecrementHandleCount
 *     ObpIncrementHandleCountEx
 *     ObpInsertOrLocateNamedObject
 *     ObpPostInterceptHandleCreate
 *     ObpPreInterceptHandleCreate
 *     ObpPushStackInfo
 *     ObpReferenceSecurityDescriptorSlow
 *     ObpSetObjectAuditInfo
 *     ObReferenceObjectByHandle
 *     ObReferenceObjectExWithTag
 *     ObReferenceProcessHandleTable
 *     PsGetCurrentThreadProcessId
 *     RtlEqualSid
 *     SeAccessCheck
 *     SeAppendPrivileges
 *     SeComputeCreatorDeniedRights
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SepAdtClassifyObjectIntoSubCategory
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepAdtStagingEvent
 *     SePrivilegeCheck
 *     SePrivilegedServiceAuditAlarm
 *     SePrivilegeObjectAuditAlarm
 *     SepSidInTokenSidHash
 *     ZwClose
 *     ZwDuplicateObject
 */

__int64 __fastcall ObpCreateHandle(
        unsigned int a1,
        char *a2,
        signed int a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        char a7,
        POBJECT_TYPE *a8,
        int a9,
        PVOID *a10,
        __int64 *a11)
{
  __int16 v12; // r12
  POBJECT_TYPE *v13; // rsi
  void *v16; // r14
  _KPROCESS *Process; // rdx
  unsigned int *v18; // rdi
  _EX_RUNDOWN_REF *v19; // rbx
  NTSTATUS NamedObject; // edi
  KPROCESSOR_MODE AccessMode; // r12
  signed int v22; // eax
  _DWORD *v23; // rsi
  signed __int64 v24; // rdx
  signed __int64 v25; // rax
  signed __int64 v26; // rdi
  unsigned int v27; // edx
  unsigned __int64 v28; // rdi
  signed __int64 v29; // rax
  signed __int64 v30; // rtt
  ULONG_PTR v31; // rdi
  unsigned __int64 v32; // rcx
  ULONG_PTR v33; // rsi
  signed __int64 v34; // rdx
  signed __int64 v35; // rax
  signed __int64 v36; // rbx
  unsigned int v37; // edx
  unsigned __int64 Pool2; // rbx
  char v39; // r15
  GENERIC_MAPPING *GenericMapping; // r14
  ULONG_PTR v41; // r15
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v43; // rax
  BOOLEAN v44; // r14
  ACCESS_MASK v45; // eax
  __int64 v46; // rcx
  signed __int64 *v47; // roff
  signed __int64 v48; // rax
  signed __int64 v49; // rtt
  _DWORD *v50; // rax
  POBJECT_TYPE v51; // rax
  char *v52; // r14
  char *v53; // rbx
  unsigned __int64 v54; // rcx
  __int64 v55; // r14
  POBJECT_TYPE *v56; // rdi
  signed __int64 v57; // rdx
  signed __int64 v58; // rax
  signed __int64 v59; // rbx
  unsigned int v60; // edx
  unsigned __int64 v61; // rbx
  int v62; // edi
  signed __int64 v63; // rax
  signed __int64 v64; // rtt
  ACCESS_MASK v65; // eax
  int v66; // r15d
  PVOID v67; // rbx
  ACCESS_MASK v68; // edx
  unsigned __int64 v69; // rax
  unsigned int *v70; // rdx
  struct _KTHREAD *v71; // rcx
  char v72; // al
  unsigned int Number; // eax
  unsigned int v74; // r15d
  unsigned int v75; // r12d
  unsigned int v76; // r14d
  unsigned int v77; // edi
  ULONG_PTR v78; // rbx
  __int64 v79; // rsi
  __int64 v80; // rax
  int v81; // eax
  unsigned int v82; // edi
  unsigned int v83; // eax
  volatile signed __int64 *v84; // rdi
  char HandleTableEntrySlow; // si
  unsigned __int64 *v86; // rbx
  void *v87; // r14
  unsigned int *v88; // rdi
  char v89; // al
  __int64 *v90; // rsi
  char *v91; // rbx
  __int64 v93; // rbx
  __int64 v94; // rsi
  unsigned int v95; // ebx
  char v96; // al
  __int16 *v97; // rbx
  __int64 v98; // rax
  __int16 *v99; // r12
  __int64 v100; // rsi
  PVOID v101; // rdi
  bool v102; // r13
  __int64 v103; // r15
  __int64 v104; // r8
  char v105; // di
  void *v106; // r8
  __int64 v107; // r12
  unsigned __int16 *v108; // r13
  unsigned __int64 CurrentThreadProcessId; // rdi
  unsigned __int16 *v110; // rsi
  bool v111; // al
  __int64 v112; // rdx
  unsigned int v113; // edi
  unsigned int *v114; // r9
  unsigned __int64 v115; // rdi
  unsigned __int64 v116; // r13
  struct _KTHREAD *v117; // rax
  struct _KTHREAD *v118; // rax
  PERESOURCE *v119; // rsi
  _ERESOURCE *v120; // rcx
  struct _KTHREAD *v121; // rax
  PERESOURCE *v122; // r15
  int IsEnabledDeviceUsage; // eax
  __int64 v124; // rcx
  int GrantedAccess; // [rsp+40h] [rbp-E0h]
  char v126; // [rsp+A0h] [rbp-80h]
  char v127; // [rsp+A1h] [rbp-7Fh]
  int v128; // [rsp+A4h] [rbp-7Ch] BYREF
  char v129; // [rsp+A8h] [rbp-78h]
  PVOID Object; // [rsp+B0h] [rbp-70h]
  NTSTATUS AccessStatus; // [rsp+B8h] [rbp-68h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+C0h] [rbp-60h]
  unsigned int v133; // [rsp+C8h] [rbp-58h]
  unsigned int NumberOfBytes; // [rsp+CCh] [rbp-54h] BYREF
  unsigned int NumberOfBytes_4; // [rsp+D0h] [rbp-50h]
  PVOID v136; // [rsp+D8h] [rbp-48h]
  unsigned int *v137; // [rsp+E0h] [rbp-40h]
  int v138; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v139; // [rsp+F0h] [rbp-30h]
  __int64 v140; // [rsp+F8h] [rbp-28h]
  char *v141; // [rsp+100h] [rbp-20h] BYREF
  HANDLE TargetHandle; // [rsp+108h] [rbp-18h] BYREF
  PVOID P; // [rsp+110h] [rbp-10h] BYREF
  POBJECT_TYPE *v144; // [rsp+118h] [rbp-8h]
  ACCESS_MASK v145; // [rsp+120h] [rbp+0h] BYREF
  int v146; // [rsp+124h] [rbp+4h] BYREF
  __int64 v147; // [rsp+128h] [rbp+8h] BYREF
  __int16 *v148; // [rsp+130h] [rbp+10h] BYREF
  int v149[2]; // [rsp+138h] [rbp+18h] BYREF
  struct _KTHREAD *v150; // [rsp+140h] [rbp+20h]
  unsigned __int64 v151; // [rsp+148h] [rbp+28h]
  __int64 v152; // [rsp+150h] [rbp+30h]
  __int128 v153; // [rsp+158h] [rbp+38h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+168h] [rbp+48h] BYREF
  __int64 v155; // [rsp+170h] [rbp+50h]
  PVOID v156; // [rsp+178h] [rbp+58h] BYREF
  __int64 *v157; // [rsp+180h] [rbp+60h]
  PVOID *v158; // [rsp+188h] [rbp+68h]
  struct _PRIVILEGE_SET RequiredPrivileges; // [rsp+190h] [rbp+70h] BYREF

  v12 = a6;
  v13 = a8;
  v158 = a10;
  v157 = a11;
  v16 = 0LL;
  v128 = 0;
  LODWORD(v147) = 0;
  HIDWORD(v147) = a9;
  Object = a2;
  v139 = a4;
  NumberOfBytes_4 = a1;
  v133 = a6;
  v144 = a8;
  v141 = 0LL;
  v126 = 0;
  P = 0LL;
  v136 = 0LL;
  v129 = 0;
  v153 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  BugCheckParameter1 = (ULONG_PTR)Process;
  if ( (a6 & 0x200) != 0 )
  {
    v18 = (unsigned int *)ObpKernelHandleTable;
    BugCheckParameter1 = (ULONG_PTR)PsInitialSystemProcess;
LABEL_8:
    v137 = v18;
    goto LABEL_9;
  }
  if ( KeGetCurrentThread()->ApcStateIndex != 1 )
  {
    v18 = (unsigned int *)KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[28];
    a1 = NumberOfBytes_4;
    goto LABEL_8;
  }
  v137 = (unsigned int *)ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Process);
  v18 = v137;
  if ( !v137 )
  {
    v19 = (_EX_RUNDOWN_REF *)BugCheckParameter1;
    NamedObject = STATUS_PROCESS_IS_TERMINATING;
    goto LABEL_186;
  }
  a1 = NumberOfBytes_4;
  v129 = 1;
LABEL_9:
  v127 = v18 == (unsigned int *)ObpKernelHandleTable;
  if ( !a4 || v18 == (unsigned int *)ObpKernelHandleTable && !*(_DWORD *)(a4 + 24) )
  {
    if ( (a3 & 0x2000000) != 0 )
    {
      a3 = a3 & 0xEDFFFFFF | 0x10000000;
    }
    if ( (a3 & 0xF0000000) != 0 )
    {
      v50 = (_DWORD *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)*(a2 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)a2 - 48) >> 8)];
      if ( a3 < 0 )
      {
        a3 |= v50[19];
      }
      if ( (a3 & 0x40000000) != 0 )
      {
        a3 |= v50[20];
      }
      if ( (a3 & 0x20000000) != 0 )
      {
        a3 |= v50[21];
      }
      if ( (a3 & 0x10000000) != 0 )
      {
        a3 |= v50[22];
      }
      a3 &= 0xFFFFFFFu;
    }
    v128 = a3;
    goto LABEL_98;
  }
  AccessStatus = 0;
  AccessMode = 1;
  if ( (a6 & 0x400) == 0 )
  {
    AccessMode = a7;
  }
  if ( a1 - 1 > 1 )
  {
    v22 = *(_DWORD *)(a4 + 16);
    v23 = (_DWORD *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)*(a2 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)a2 - 48) >> 8)];
    if ( (v22 & 0x2000000) != 0 )
    {
      v22 = v22 & 0xEDFFFFFF | 0x10000000;
      *(_DWORD *)(a4 + 16) = v22;
    }
    if ( (v22 & 0xF0000000) != 0 )
    {
      if ( v22 < 0 )
      {
        v22 |= v23[19];
      }
      if ( (v22 & 0x40000000) != 0 )
      {
        v22 |= v23[20];
      }
      if ( (v22 & 0x20000000) != 0 )
      {
        v22 |= v23[21];
      }
      if ( (v22 & 0x10000000) != 0 )
      {
        v22 |= v23[22];
      }
      v22 &= 0xFFFFFFFu;
      *(_DWORD *)(a4 + 16) = v22;
    }
    if ( (v22 & 0x1000000) != 0 )
    {
      RequiredPrivileges.Privilege[0].Attributes = 0;
      RequiredPrivileges.Privilege[0].Luid = SeSecurityPrivilege;
      RequiredPrivileges.PrivilegeCount = 1;
      RequiredPrivileges.Control = 1;
      if ( !SePrivilegeCheck(&RequiredPrivileges, (PSECURITY_SUBJECT_CONTEXT)(a4 + 32), AccessMode) )
      {
        SePrivilegedServiceAuditAlarm(0LL, (__int64 *)(a4 + 32), &RequiredPrivileges.PrivilegeCount, 0);
        v19 = (_EX_RUNDOWN_REF *)BugCheckParameter1;
        NamedObject = STATUS_PRIVILEGE_NOT_HELD;
        goto LABEL_186;
      }
      *(_DWORD *)(a4 + 16) &= ~0x1000000u;
      *(_DWORD *)(a4 + 20) |= 0x1000000u;
      SeAppendPrivileges((PACCESS_STATE)a4, &RequiredPrivileges);
    }
    *(_DWORD *)(a4 + 20) |= *(_DWORD *)(a4 + 16);
    *(_DWORD *)(a4 + 16) = 0;
    *(_DWORD *)(a4 + 20) &= v23[23] | 0x1000000;
    _m_prefetchw(a2 - 8);
    v24 = *((_QWORD *)a2 - 1);
    if ( (v24 & 0xF) != 0 )
    {
      do
      {
        v25 = _InterlockedCompareExchange64((volatile signed __int64 *)a2 - 1, v24 - 1, v24);
        if ( v24 == v25 )
        {
          break;
        }
        v24 = v25;
      }
      while ( (v25 & 0xF) != 0 );
    }
    v26 = v24;
    v27 = v24 & 0xF;
    v28 = v26 & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v27 <= 1 && v28 )
    {
      v28 = ObpReferenceSecurityDescriptorSlow((__int64)(a2 - 48), v27, v28);
    }
    *(_DWORD *)(a4 + 20) &= ~(unsigned int)SeComputeCreatorDeniedRights(
                                             (PSECURITY_SUBJECT_CONTEXT)(a4 + 32),
                                             a4,
                                             *(_DWORD *)(a4 + 20),
                                             v28);
    if ( v28 )
    {
      _m_prefetchw(a2 - 8);
      v29 = *((_QWORD *)a2 - 1);
      if ( (v28 ^ v29) >= 0xF )
      {
LABEL_41:
        ObDereferenceSecurityDescriptor(v28, 1u);
      }
      else
      {
        while ( 1 )
        {
          v30 = v29;
          v29 = _InterlockedCompareExchange64((volatile signed __int64 *)a2 - 1, v29 + 1, v29);
          if ( v30 == v29 )
          {
            break;
          }
          if ( (v28 ^ v29) >= 0xF )
          {
            goto LABEL_41;
          }
        }
      }
    }
    goto LABEL_42;
  }
  v31 = (ULONG_PTR)(a2 - 48);
  v145 = 0;
  Privileges = 0LL;
  v32 = (unsigned __int8)*(a2 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)a2 - 48) >> 8);
  NumberOfBytes = 0;
  v138 = 0;
  v33 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ v32];
  if ( *(_UNKNOWN **)(v33 + 152) == &SeDefaultObjectMethod )
  {
    _m_prefetchw((const void *)(v31 + 40));
    v34 = *(_QWORD *)(v31 + 40);
    if ( (v34 & 0xF) != 0 )
    {
      do
      {
        v35 = _InterlockedCompareExchange64((volatile signed __int64 *)(v31 + 40), v34 - 1, v34);
        if ( v34 == v35 )
        {
          break;
        }
        v34 = v35;
      }
      while ( (v35 & 0xF) != 0 );
    }
    v36 = v34;
    v37 = v34 & 0xF;
    Pool2 = v36 & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v37 <= 1 && Pool2 )
    {
      Pool2 = ObpReferenceSecurityDescriptorSlow(v31, v37, Pool2);
    }
    v39 = 0;
    if ( !Pool2 && ((*(_BYTE *)(v33 + 66) & 8) != 0 || (*(_BYTE *)(v31 + 26) & 2) != 0) )
    {
      KeBugCheckEx(0x189u, v31, v33, 1uLL, 0LL);
    }
    NamedObject = 0;
    GenericMapping = (GENERIC_MAPPING *)(v33 + 76);
  }
  else
  {
    v138 = 447;
    NumberOfBytes = ObpDefaultSecurityDescriptorLength;
    Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)ObpDefaultSecurityDescriptorLength, 'qSbO');
    if ( !Pool2 )
    {
      NamedObject = STATUS_INSUFFICIENT_RESOURCES;
      AccessStatus = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_83;
    }
    GenericMapping = (GENERIC_MAPPING *)(v33 + 76);
    v41 = v31 + 40;
    NamedObject = (*(__int64 (__fastcall **)(PVOID, __int64, int *, unsigned __int64, unsigned int *, ULONG_PTR, _DWORD, ULONG_PTR, KPROCESSOR_MODE))(v33 + 152))(
                    Object,
                    1LL,
                    &v138,
                    Pool2,
                    &NumberOfBytes,
                    v31 + 40,
                    *(_DWORD *)(v33 + 100),
                    v33 + 76,
                    AccessMode);
    if ( NamedObject == STATUS_BUFFER_TOO_SMALL )
    {
      ExFreePoolWithTag((PVOID)Pool2, 0);
      LODWORD(ObpDefaultSecurityDescriptorLength) = NumberOfBytes;
      Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'qSbO');
      if ( !Pool2 )
      {
        NamedObject = STATUS_INSUFFICIENT_RESOURCES;
        AccessStatus = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_83;
      }
      LOBYTE(GrantedAccess) = AccessMode;
      NamedObject = (*(__int64 (__fastcall **)(PVOID, __int64, int *, unsigned __int64, unsigned int *, ULONG_PTR, _DWORD, ULONG_PTR, int))(v33 + 152))(
                      Object,
                      1LL,
                      &v138,
                      Pool2,
                      &NumberOfBytes,
                      v41,
                      *(_DWORD *)(v33 + 100),
                      v33 + 76,
                      GrantedAccess);
    }
    if ( NamedObject < 0 )
    {
      ExFreePoolWithTag((PVOID)Pool2, 0);
      AccessStatus = NamedObject;
      goto LABEL_83;
    }
    v39 = 1;
  }
  if ( Pool2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 48) + 48LL), 1u);
    if ( *(_QWORD *)(a4 + 32) )
    {
      v43 = KeGetCurrentThread();
      --v43->KernelApcDisable;
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 32) + 48LL), 1u);
    }
    v44 = SeAccessCheck(
            (PSECURITY_DESCRIPTOR)Pool2,
            (PSECURITY_SUBJECT_CONTEXT)(a4 + 32),
            1u,
            *(_DWORD *)(a4 + 16),
            *(_DWORD *)(a4 + 20),
            &Privileges,
            GenericMapping,
            AccessMode,
            &v145,
            &AccessStatus);
    if ( Privileges )
    {
      SeAppendPrivileges((PACCESS_STATE)a4, Privileges);
      CmSiFreeMemory(Privileges);
    }
    if ( v44 )
    {
      v45 = v145;
      *(_DWORD *)(a4 + 20) |= v145;
      *(_DWORD *)(a4 + 16) &= ~(v45 | 0x2000000);
    }
    if ( AccessMode )
    {
      SeOpenObjectAuditAlarmWithTransaction(
        (PUNICODE_STRING)(v33 + 16),
        Object,
        0LL,
        (PSECURITY_DESCRIPTOR)Pool2,
        (PACCESS_STATE)a4,
        0,
        v44,
        AccessMode,
        0LL,
        (PBOOLEAN)(a4 + 10));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 48) + 48LL));
    KeLeaveCriticalRegion();
    v46 = *(_QWORD *)(a4 + 32);
    if ( v46 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v46 + 48));
      KeLeaveCriticalRegion();
    }
    if ( v39 )
    {
      ExFreePoolWithTag((PVOID)Pool2, 0);
    }
    else
    {
      v47 = (signed __int64 *)((char *)Object - 8);
      _m_prefetchw((char *)Object - 8);
      v48 = *v47;
      if ( (Pool2 ^ *v47) >= 0xF )
      {
LABEL_80:
        ObDereferenceSecurityDescriptor(Pool2, 1u);
      }
      else
      {
        while ( 1 )
        {
          v49 = v48;
          v48 = _InterlockedCompareExchange64((volatile signed __int64 *)Object - 1, v48 + 1, v48);
          if ( v49 == v48 )
          {
            break;
          }
          if ( (Pool2 ^ v48) >= 0xF )
          {
            goto LABEL_80;
          }
        }
      }
    }
    if ( v44 )
    {
      goto LABEL_42;
    }
    NamedObject = AccessStatus;
LABEL_83:
    if ( NamedObject < 0 )
    {
      goto LABEL_184;
    }
    v13 = v144;
    v12 = v133;
    goto LABEL_98;
  }
  *(_DWORD *)(a4 + 20) |= *(_DWORD *)(a4 + 16);
  *(_DWORD *)(a4 + 16) = 0;
  AccessStatus = NamedObject;
LABEL_42:
  v13 = v144;
  v12 = v133;
  v128 = *(_DWORD *)(a4 + 20);
LABEL_98:
  v51 = 0LL;
  v148 = 0LL;
  if ( v13 )
  {
    v51 = v13[4];
    v148 = (__int16 *)v51;
  }
  v52 = (char *)Object;
  NamedObject = ObpIncrementHandleCountEx(
                  NumberOfBytes_4,
                  (__int64)&v128,
                  (struct _KPROCESS *)BugCheckParameter1,
                  (__int64)Object,
                  a7,
                  v12,
                  (unsigned __int64)v51);
  if ( NamedObject < 0 )
  {
    goto LABEL_184;
  }
  if ( a4 )
  {
    if ( v13 )
    {
      v19 = (_EX_RUNDOWN_REF *)BugCheckParameter1;
      NamedObject = ObpInsertOrLocateNamedObject(
                      (_KPROCESS *)BugCheckParameter1,
                      v52,
                      (ACCESS_MASK *)&v128,
                      a4,
                      a7,
                      (__int64)v13,
                      (PVOID *)&v141);
      if ( NamedObject < 0 )
      {
        goto LABEL_185;
      }
      v53 = v141;
      if ( v141 == v52 )
      {
        v53 = 0LL;
        v141 = 0LL;
      }
      else
      {
        v52 = v141;
        Object = v141;
        v126 = 1;
      }
    }
    else
    {
      v53 = v141;
    }
    if ( *(_BYTE *)(a4 + 10) )
    {
      LOBYTE(v12) = v12 | 4;
    }
  }
  else
  {
    v53 = v141;
  }
  v54 = (unsigned __int8)*(v52 - 24);
  v55 = (__int64)(v52 - 48);
  v140 = v55;
  v155 = BYTE1(v55);
  v56 = (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ BYTE1(v55) ^ v54];
  v144 = v56;
  v128 &= *((_DWORD *)v56 + 23) | 0x1000000;
  if ( a4 )
  {
    _m_prefetchw((const void *)(v55 + 40));
    v57 = *(_QWORD *)(v55 + 40);
    if ( (v57 & 0xF) != 0 )
    {
      do
      {
        v58 = _InterlockedCompareExchange64((volatile signed __int64 *)(v55 + 40), v57 - 1, v57);
        if ( v57 == v58 )
        {
          break;
        }
        v57 = v58;
      }
      while ( (v58 & 0xF) != 0 );
    }
    v59 = v57;
    v60 = v57 & 0xF;
    v61 = v59 & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v60 <= 1 && v61 )
    {
      v61 = ObpReferenceSecurityDescriptorSlow(v55, v60, v61);
    }
    v62 = SeComputeCreatorDeniedRights((PSECURITY_SUBJECT_CONTEXT)(a4 + 32), a4, v128, v61);
    if ( v61 )
    {
      _m_prefetchw((const void *)(v55 + 40));
      v63 = *(_QWORD *)(v55 + 40);
      if ( (v61 ^ v63) >= 0xF )
      {
LABEL_122:
        ObDereferenceSecurityDescriptor(v61, 1u);
      }
      else
      {
        while ( 1 )
        {
          v64 = v63;
          v63 = _InterlockedCompareExchange64((volatile signed __int64 *)(v55 + 40), v63 + 1, v63);
          if ( v64 == v63 )
          {
            break;
          }
          if ( (v61 ^ v63) >= 0xF )
          {
            goto LABEL_122;
          }
        }
      }
    }
    v53 = v141;
    v65 = ~v62 & v128;
    v56 = v144;
    v128 = v65;
    *(_DWORD *)(a4 + 20) = v65;
    LODWORD(v147) = *(_DWORD *)(*(_QWORD *)(a4 + 72) + 28LL);
  }
  v66 = a5;
  if ( a5 )
  {
    ObReferenceObjectExWithTag((ULONG_PTR)Object, a5);
  }
  if ( v53 )
  {
    ObfDereferenceObject(v53);
  }
  v67 = Object;
  if ( v13 && !v126 && v56 == (POBJECT_TYPE *)ObpSymbolicLinkObjectType )
  {
    ObpCreateSymbolicLinkName((unsigned __int64)Object);
  }
  *((_QWORD *)&v153 + 1) = &v153;
  *(_QWORD *)&v153 = &v153;
  if ( (*((_BYTE *)v56 + 66) & 0x40) != 0 && v56[25] != (POBJECT_TYPE)(v56 + 25) )
  {
    v146 = v128;
    NamedObject = ObpPreInterceptHandleCreate((__int64)v67, v127, &v146, &v153);
    if ( NamedObject < 0 )
    {
      ObpDecrementHandleCount((_KPROCESS *)BugCheckParameter1, v55);
      if ( a5 )
      {
        ObDereferenceObjectExWithTag((ULONG_PTR)v67, a5);
      }
      goto LABEL_184;
    }
    if ( !v127 )
    {
      v128 = v146;
      if ( a4 )
      {
        *(_DWORD *)(a4 + 20) = v146;
      }
    }
  }
  if ( (unsigned int)Feature_2661683513__private_IsEnabledDeviceUsage() )
  {
    ObfReferenceObjectWithTag(v67, 'nHbO');
    v136 = v67;
  }
  v68 = v128 & 0x1FFFFFF;
  v69 = (v55 << 16) & 0xFFFFFFFFFFF1FFFFuLL;
  v152 = v128 & 0x1FFFFFF;
  v151 = v69 | ((unsigned __int64)(v12 & 7) << 17);
  if ( (v12 & 8) != 0 )
  {
    v68 |= 0x2000000u;
  }
  LODWORD(v152) = v68;
  v70 = v137;
  v151 = v69 | ((unsigned __int64)(v12 & 7) << 17) | 1;
  v71 = KeGetCurrentThread();
  v150 = v71;
  --v71->KernelApcDisable;
  v72 = *((_BYTE *)v70 + 44);
  if ( (v72 & 4) != 0 )
  {
    KeLeaveCriticalRegionThread((__int64)v71);
LABEL_176:
    ObpDecrementHandleCount((_KPROCESS *)BugCheckParameter1, v55);
    if ( v66 )
    {
      ObDereferenceObjectExWithTag((ULONG_PTR)Object, v66);
    }
    v89 = v127;
    NamedObject = STATUS_INSUFFICIENT_RESOURCES;
    v90 = v157;
    goto LABEL_179;
  }
  if ( (v72 & 1) != 0 )
  {
    Number = 0;
  }
  else
  {
    Number = KeGetPcr()->Prcb.Number;
  }
  v74 = ExpFreeListCount;
  v133 = Number;
LABEL_150:
  v75 = *v70;
  v76 = 0;
  v77 = Number;
  while ( 1 )
  {
    v78 = (ULONG_PTR)&v70[16 * v77 + 16];
    if ( *(_QWORD *)(v78 + 8) )
    {
      break;
    }
LABEL_161:
    v82 = v77 + 1;
    v83 = 0;
    ++v76;
    if ( v82 != v74 )
    {
      v83 = v82;
    }
    v77 = v83;
    if ( v76 >= v74 )
    {
      v84 = (volatile signed __int64 *)(v70 + 14);
      HandleTableEntrySlow = 1;
      v86 = (unsigned __int64 *)&v70[16 * v133 + 16];
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v70 + 7, 0);
      if ( v75 == *v137 )
      {
        HandleTableEntrySlow = ExpAllocateHandleTableEntrySlow(v137, v86);
      }
      if ( (_InterlockedExchangeAdd64(v84, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v84);
      }
      KeAbPostRelease((ULONG_PTR)v84);
      if ( HandleTableEntrySlow )
      {
        Number = v133;
        v70 = v137;
        goto LABEL_150;
      }
LABEL_174:
      KeLeaveCriticalRegionThread((__int64)v150);
      goto LABEL_175;
    }
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v78, 0);
  v79 = *(_QWORD *)(v78 + 8);
  if ( v79 )
  {
    v80 = *(_QWORD *)(v79 + 8);
    *(_QWORD *)(v78 + 8) = v80;
    if ( !v80 )
    {
      *(_QWORD *)(v78 + 16) = 0LL;
    }
    v81 = ++*(_DWORD *)(v78 + 24);
    if ( v81 > *(_DWORD *)(v78 + 28) )
    {
      *(_DWORD *)(v78 + 28) = v81;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v78, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v78);
  }
  KeAbPostRelease(v78);
  if ( !v79 )
  {
    v70 = v137;
    goto LABEL_161;
  }
  v87 = (void *)(*(_QWORD *)((v79 & 0xFFFFFFFFFFFFF000uLL) + 8)
               + 4 * ((__int64)(v79 - (v79 & 0xFFFFFFFFFFFFF000uLL)) >> 4));
  if ( (_DWORD)v147 || a9 )
  {
    v88 = v137;
    if ( (unsigned int)ExpSetHandleExtraInfo((__int64)v137, (__int64)v87, &v147) )
    {
      ExpFreeHandleTableEntry(v88, (__int64)v87, v79);
      goto LABEL_174;
    }
  }
  else
  {
    v88 = v137;
  }
  v93 = (__int64)v150;
  if ( *((_QWORD *)v88 + 12) )
  {
    ExpUpdateDebugInfo((__int64)v88, (__int64)v150, (__int64)v87, 1);
  }
  *(_QWORD *)(v79 + 8) = v152;
  *(_QWORD *)v79 = v151;
  KeLeaveCriticalRegionThread(v93);
  if ( !v87 )
  {
LABEL_175:
    v55 = v140;
    v66 = a5;
    goto LABEL_176;
  }
  v94 = v140;
  if ( a5 && ObpTraceFlags )
  {
    ObpPushStackInfo(v140);
    ObpPushStackInfo(v94);
  }
  v95 = (unsigned int)v87;
  if ( !a4 )
  {
    goto LABEL_253;
  }
  v96 = *(_BYTE *)(v94 + 26);
  P = 0LL;
  v97 = 0LL;
  if ( (v96 & 0x20) == 0 || (v98 = ObpInfoMaskToOffset[v96 & 0x3F], v94 == v98) )
  {
    if ( v148 )
    {
      v97 = v148;
    }
LABEL_216:
    v100 = v139;
    v102 = 0;
    TargetHandle = 0LL;
    v101 = 0LL;
    *(_QWORD *)v149 = v87;
    v99 = v97;
    v103 = *(_QWORD *)(v139 + 72);
    if ( !v97 )
    {
      goto LABEL_217;
    }
    goto LABEL_219;
  }
  v99 = *(__int16 **)(v94 - v98);
  if ( v99 )
  {
    v100 = v139;
    v101 = 0LL;
    TargetHandle = 0LL;
    v102 = 0;
    *(_QWORD *)v149 = v87;
    v103 = *(_QWORD *)(v139 + 72);
    goto LABEL_219;
  }
  if ( !v148 )
  {
    if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*(_BYTE *)(v94 + 24) ^ v155)) != *((_BYTE *)IoFileObjectType
                                                                                               + 40)
      || (*(_DWORD *)(*((_QWORD *)Object + 1) + 52LL) & 0x10) == 0 )
    {
      v104 = *(_QWORD *)(a4 + 72);
      v105 = 0;
      if ( v104 && (v106 = *(void **)(v104 + 56)) != 0LL )
      {
        v105 = 1;
      }
      else
      {
        v106 = 0LL;
      }
      if ( (int)ObpAllocateAndQuerySecurityDescriptorInfo((__int64)Object, 0x20u, v106, &P) >= 0 )
      {
        v97 = (__int16 *)P;
        ObpSetObjectAuditInfo(v94, &P, v105);
      }
    }
    goto LABEL_216;
  }
  ObpSetObjectAuditInfo(v94, (PSECURITY_DESCRIPTOR *)&v148, 0);
  v100 = v139;
  v101 = 0LL;
  TargetHandle = 0LL;
  v102 = 0;
  *(_QWORD *)v149 = v87;
  v103 = *(_QWORD *)(v139 + 72);
LABEL_217:
  v99 = *(__int16 **)(v103 + 56);
  if ( !v99 )
  {
    v99 = *(__int16 **)(v100 + 64);
  }
LABEL_219:
  v95 = (unsigned int)v87;
  if ( *(_BYTE *)(v100 + 9) )
  {
    if ( *(_BYTE *)(v100 + 124) )
    {
      v107 = v139;
      SepAdtPrivilegeObjectAuditAlarm(
        &SeSubsystemName,
        (unsigned __int16 *)(v139 + 144),
        (unsigned __int16 *)(v139 + 128),
        (__int64)v87,
        *(_QWORD *)(v139 + 32),
        *(_QWORD *)(v139 + 48),
        *(_QWORD *)(v139 + 56),
        *(_DWORD *)(v139 + 20),
        *(unsigned int **)v103,
        1);
      goto LABEL_231;
    }
  }
  else if ( !*(_BYTE *)(v103 + 216) )
  {
    v107 = v139;
    goto LABEL_231;
  }
  if ( ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v87, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &TargetHandle, 0, 0x200u, 2u) >= 0 )
  {
    v156 = 0LL;
    ObReferenceObjectByHandle(TargetHandle, 0, 0LL, 0, &v156, 0LL);
    v101 = v156;
  }
  v108 = (unsigned __int16 *)(v100 + 144);
  LOWORD(AccessStatus) = SepAdtClassifyObjectIntoSubCategory((__int64)v101, (const UNICODE_STRING *)(v100 + 144), 1, 0);
  if ( v101 )
  {
    ObfDereferenceObject(v101);
  }
  if ( TargetHandle )
  {
    ZwClose(TargetHandle);
    TargetHandle = 0LL;
  }
  CurrentThreadProcessId = PsGetCurrentThreadProcessId();
  v110 = (unsigned __int16 *)(v139 + 128);
  v111 = SepAdtOpenObjectAuditAlarm(
           AccessStatus,
           &SeSubsystemName,
           (__int64 *)v149,
           v108,
           (unsigned __int16 *)(v139 + 128),
           v99,
           *(_QWORD **)(v139 + 32),
           *(_QWORD **)(v139 + 48),
           *(_DWORD *)(v139 + 24),
           *(_DWORD *)(v139 + 20),
           *(int **)v103,
           1u,
           CurrentThreadProcessId,
           2,
           0LL,
           0,
           0LL,
           (__int128 *)(v103 + 32),
           v139);
  v107 = v139;
  v102 = v111;
  SepAdtStagingEvent(
    AccessStatus,
    v112,
    (__int64 *)v149,
    (const UNICODE_STRING *)(v139 + 144),
    v110,
    *(_QWORD *)(v139 + 32),
    *(_QWORD *)(v139 + 48),
    *(_DWORD *)(v139 + 24),
    *(_DWORD *)(v139 + 20),
    1u,
    CurrentThreadProcessId,
    v139);
LABEL_231:
  v113 = NumberOfBytes_4;
  *(_BYTE *)(v107 + 10) = v102;
  if ( !v113 )
  {
    v114 = **(unsigned int ***)(v107 + 72);
    if ( v114 )
    {
      if ( *v114 )
      {
        SePrivilegeObjectAuditAlarm(
          (__int64)v87,
          (__int64 *)(v107 + 32),
          *(_DWORD *)(v107 + 20),
          v114,
          1,
          KeGetCurrentThread()->PreviousMode);
      }
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( !v113 && (v144 == CmKeyObjectType || v144 == IoFileObjectType) )
  {
    v115 = *(_QWORD *)(v107 + 32);
    if ( v115 )
    {
      v116 = *(_QWORD *)(v107 + 48);
      v117 = KeGetCurrentThread();
      --v117->KernelApcDisable;
      if ( v116 >= v115 )
      {
        v119 = (PERESOURCE *)(v115 + 48);
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v115 + 48), 1u);
        v121 = KeGetCurrentThread();
        --v121->KernelApcDisable;
        v120 = *(_ERESOURCE **)(v116 + 48);
      }
      else
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v116 + 48), 1u);
        v118 = KeGetCurrentThread();
        v119 = (PERESOURCE *)(v115 + 48);
        --v118->KernelApcDisable;
        v120 = *(_ERESOURCE **)(v115 + 48);
      }
      ExAcquireResourceSharedLite(v120, 1u);
      v122 = v119;
      if ( (*(_DWORD *)(v115 + 200) & 0x4000) != 0
        && *(int *)(v115 + 196) >= 2
        && !RtlEqualSid(**(PSID **)(v116 + 152), **(PSID **)(v115 + 152))
        && OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v140)
        && SepSidInTokenSidHash(
             (_DWORD *)(v116 + 808),
             0LL,
             (unsigned __int8 *)SeConstrainedImpersonationCapabilitySid,
             0,
             1,
             0) )
      {
        IsEnabledDeviceUsage = Feature_2661683513__private_IsEnabledDeviceUsage();
        v124 = *(_QWORD *)(v115 + 216);
        if ( IsEnabledDeviceUsage )
        {
          ObHandleRevocationBlockAddObject(*(_EX_RUNDOWN_REF **)(v124 + 176), (__int64)Object);
          v122 = (PERESOURCE *)(v115 + 48);
        }
        else
        {
          ObHandleRevocationBlockAddObject((_EX_RUNDOWN_REF *)(v124 + 128), (__int64)Object);
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v116 + 48));
      KeLeaveCriticalRegion();
      ExReleaseResourceLite(*v122);
      KeLeaveCriticalRegion();
    }
  }
LABEL_253:
  if ( a5 && v158 )
  {
    *v158 = Object;
  }
  v89 = v127;
  NamedObject = v126 != 0 ? 0x40000000 : 0;
  if ( v127 )
  {
    v87 = (void *)(v95 | 0xFFFFFFFF80000000uLL);
  }
  v90 = v157;
  *v157 = (__int64)v87;
LABEL_179:
  v91 = (char *)Object;
  if ( (__int128 *)v153 != &v153 )
  {
    ObpPostInterceptHandleCreate((__int64)Object, v89, NamedObject, v128, &v153);
  }
  if ( (xmmword_140D1EAD0 & 0x40) != 0 && NamedObject >= 0 )
  {
    EtwpTraceHandle(4384, *v90, v91, (__int64)v144);
  }
LABEL_184:
  v19 = (_EX_RUNDOWN_REF *)BugCheckParameter1;
LABEL_185:
  v16 = v136;
LABEL_186:
  if ( (unsigned int)Feature_2661683513__private_IsEnabledDeviceUsage() && v16 )
  {
    ObfDereferenceObjectWithTag(v16, 'nHbO');
  }
  if ( v129 )
  {
    ExReleaseRundownProtection_0(v19 + 139);
  }
  return (unsigned int)NamedObject;
}
