/*
 * XREFs of ObpLookupObjectName
 * Callers:
 *     ObOpenObjectByNameEx
 *     ObpInsertOrLocateNamedObject
 *     ObReferenceObjectByName
 *     ObReferenceObjectByNameEx
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExReleasePushLockEx
 *     IopParseDevice
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     KeLeaveCriticalRegionThread
 *     KiCheckForKernelApcDelivery
 *     memmove
 *     NLS_UPCASE
 *     ObCheckCreateObjectAccess
 *     ObDereferenceObjectDeferDelete
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObFastReferenceObjectLocked
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObject
 *     ObfReferenceObjectWithTag
 *     OBP_GET_SILO_ROOT_DIRECTORY_FROM_SILO
 *     ObpCheckTraverseAccess
 *     ObpDeleteDeviceMap
 *     ObpDereferenceCurrentDeviceMap
 *     ObpFastReplenishReference
 *     ObpGetShadowDirectory
 *     ObpInsertDirectoryEntry
 *     ObpIsUnsecureName
 *     ObpLockDirectoryExclusive
 *     ObpLockUnrelatedDirectoryShared
 *     ObpLookupDirectoryUsingHash
 *     ObpParseSymbolicLinkEx
 *     ObpPushStackInfo
 *     ObpReferenceCurrentDeviceMap
 *     ObpReferenceObjectByHandleWithTag
 *     ObpSetCurrentProcessDeviceMap
 *     ObpSlowReferenceDeviceMap
 *     ObpUseSystemDeviceMap
 *     ObReferenceObjectByPointer
 *     PsGetCurrentProcessSessionId
 *     PsGetCurrentServerSiloGlobals
 *     PsGetPermanentSiloContext
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 *     PsGetThreadServerSilo
 *     SeClearLearningModeObjectInformation
 *     SeGetTokenDeviceMap
 *     SeSetLearningModeObjectInformation
 *     SeSinglePrivilegeCheck
 */

NTSTATUS __fastcall ObpLookupObjectName(
        __int64 a1,
        UNICODE_STRING *a2,
        int a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        __int64 a7,
        char *a8,
        PESILO Silo,
        struct _ACCESS_STATE *a10,
        _QWORD *a11,
        int *a12,
        __int64 *a13)
{
  __int64 v13; // r15
  int v15; // r12d
  __int64 v17; // r13
  __int64 v18; // rdi
  POBJECT_TYPE *v19; // r14
  int v20; // ecx
  NTSTATUS result; // eax
  unsigned __int16 Length; // dx
  wchar_t **p_Buffer; // rbx
  PVOID v24; // rax
  KPROCESSOR_MODE v25; // r9
  __int64 v26; // rbx
  UNICODE_STRING *v27; // rsi
  struct _KTHREAD *CurrentThread; // rsi
  __int64 Process; // r13
  PVOID ProcessServerSilo; // rbx
  bool v31; // r12
  struct _KTHREAD *v32; // r15
  _QWORD *p_Lock; // rbx
  signed __int64 *ServerSiloGlobals; // rax
  NTSTATUS TokenDeviceMap; // eax
  __int64 v36; // rsi
  signed __int64 v37; // r13
  signed __int64 v38; // rax
  wchar_t *Buffer; // rcx
  unsigned __int16 v40; // r9
  __int16 v41; // ax
  _WORD *v42; // r8
  __int64 v43; // rax
  __int64 v44; // r14
  __int64 v45; // r15
  signed __int64 *v46; // rbx
  signed __int64 v47; // rdx
  signed __int64 v48; // rax
  signed __int64 v49; // rdi
  unsigned int v50; // edx
  char *v51; // rsi
  struct _KTHREAD *v52; // rax
  unsigned __int64 *v53; // rsi
  struct _KTHREAD *v54; // rax
  struct _ACCESS_STATE *v55; // r14
  char v56; // cl
  NTSTATUS v57; // eax
  signed __int64 v58; // rax
  signed __int64 v59; // rtt
  int v60; // edx
  void *v61; // r12
  wchar_t *v62; // rax
  wchar_t v63; // cx
  volatile signed __int64 *v64; // rax
  void *v65; // rax
  NTSTATUS PermanentSiloContext; // eax
  _QWORD *v67; // r12
  unsigned __int64 v68; // rdx
  __int64 v69; // rsi
  __int64 (__fastcall *v70)(__int64, __int64, struct _ACCESS_STATE *, _QWORD, int, UNICODE_STRING *, __int64 *, __int64, __int64, __int64 *); // rbx
  bool v71; // si
  struct _KTHREAD *v72; // rax
  unsigned __int64 *v73; // rcx
  signed __int64 *v74; // rbx
  signed int v75; // r13d
  unsigned int v76; // ebx
  unsigned __int16 *v77; // rdi
  unsigned __int64 v78; // r11
  __int64 v79; // r9
  __int64 v80; // r10
  unsigned int v81; // edx
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned __int16 v83; // dx
  __int128 v84; // rt0
  unsigned int v85; // r10d
  unsigned int v86; // edx
  int v87; // r10d
  _QWORD *v88; // rax
  unsigned __int16 v89; // dx
  unsigned __int16 v90; // ax
  int v91; // r10d
  char v92; // r15
  int v93; // r15d
  __int64 v94; // rcx
  __int64 **v95; // r14
  __int64 *v96; // rsi
  _QWORD *v97; // rax
  __int64 v98; // rdx
  char *v99; // r11
  unsigned int v100; // ecx
  __int64 v101; // rbx
  char *v102; // r10
  _QWORD *v103; // r11
  char *v104; // rdi
  signed __int64 v105; // r11
  unsigned __int64 v106; // rax
  unsigned __int64 v107; // r9
  KPROCESSOR_MODE v108; // si
  __int64 (__fastcall *v109)(_DWORD *, POBJECT_TYPE, struct _SECURITY_SUBJECT_CONTEXT *, __int64, int, __int64, unsigned __int16 *, int, int, __int64, _QWORD *); // rax
  unsigned __int64 *v110; // rbx
  unsigned __int64 *ShadowDirectory; // rax
  NTSTATUS v112; // eax
  __int16 v113; // bx
  PVOID v114; // rax
  wchar_t v115; // cx
  NTSTATUS v116; // eax
  KPROCESSOR_MODE v117; // r9
  struct _OBJECT_TYPE *v118; // r8
  void *v119; // rcx
  PVOID v120; // r14
  signed __int64 v121; // rax
  signed __int64 v122; // rtt
  signed __int64 v123; // rax
  signed __int64 v124; // rcx
  bool v125; // zf
  signed __int64 v126; // rtt
  _EX_RUNDOWN_REF *v127; // rax
  struct _KTHREAD *v128; // rcx
  _EX_RUNDOWN_REF *v129; // rbx
  signed __int64 v130; // rcx
  bool v131; // cc
  signed __int64 v132; // rcx
  ACCESS_MASK v133; // edx
  struct _ACCESS_STATE *v134; // r8
  char *v135; // r14
  int v136; // ebx
  unsigned int v137; // ebx
  PVOID Pool2; // rsi
  char *v139; // rbx
  void *v140; // rcx
  __int16 v141; // ax
  struct _KTHREAD *v142; // rax
  NTSTATUS v143; // ecx
  __int64 Tag; // [rsp+20h] [rbp-E0h]
  NTSTATUS v145; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v146; // [rsp+68h] [rbp-98h]
  __int64 v147[2]; // [rsp+70h] [rbp-90h] BYREF
  int v148; // [rsp+80h] [rbp-80h]
  int v149; // [rsp+84h] [rbp-7Ch] BYREF
  int v150[2]; // [rsp+88h] [rbp-78h]
  signed __int64 *v151; // [rsp+90h] [rbp-70h] BYREF
  int v152; // [rsp+98h] [rbp-68h]
  NTSTATUS v153; // [rsp+9Ch] [rbp-64h] BYREF
  void *Src[2]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v155[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v156; // [rsp+B4h] [rbp-4Ch]
  PESILO v157; // [rsp+B8h] [rbp-48h]
  __int64 v158; // [rsp+C0h] [rbp-40h] BYREF
  PVOID Object; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v160; // [rsp+D0h] [rbp-30h] BYREF
  PVOID ReturnedSiloContext; // [rsp+D8h] [rbp-28h] BYREF
  PVOID v162; // [rsp+E0h] [rbp-20h] BYREF
  PVOID ThreadServerSilo; // [rsp+E8h] [rbp-18h]
  __int64 v164; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v165; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v166; // [rsp+108h] [rbp+8h] BYREF
  __int128 v167; // [rsp+118h] [rbp+18h]
  __int128 v168; // [rsp+128h] [rbp+28h]
  __int64 v169; // [rsp+138h] [rbp+38h]
  BOOLEAN v170; // [rsp+190h] [rbp+90h]
  int v172; // [rsp+1A0h] [rbp+A0h]

  v172 = a3;
  v13 = 0LL;
  Object = 0LL;
  v169 = 0LL;
  *(_OWORD *)a11 = 0LL;
  a11[2] = 0LL;
  v15 = a3;
  v155[1] = 0;
  v17 = 0LL;
  v164 = 0LL;
  *(_QWORD *)v150 = 0LL;
  v151 = 0LL;
  v152 = 64;
  v166 = 0LL;
  v167 = 0LL;
  v168 = 0LL;
  *(_OWORD *)v147 = 0LL;
  if ( a12 )
  {
    *a12 = 0;
  }
  v125 = ObpCaseInsensitive == 0;
  v18 = 0LL;
  v19 = (POBJECT_TYPE *)a4;
  *a13 = 0LL;
  v155[0] = 16;
  v145 = 0;
  v153 = 0;
  v170 = 1;
  v146 = 0LL;
  v156 = -1;
  v157 = Silo;
  if ( !v125
    && (*(_BYTE *)(a4 + 66) & 1) != 0
    && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x80000) == 0 )
  {
    v15 = a3 | 0x40;
    v172 = a3 | 0x40;
  }
  v20 = 1;
  if ( (v15 & 0x400) == 0 )
  {
    v20 = a5;
  }
  v148 = v20;
  v149 = v15 & 0x40;
  if ( !a8 )
  {
    v149 = v15 & 0x40 | 1;
  }
  if ( a1 )
  {
    result = ObpReferenceObjectByHandleWithTag(a1, 0, 0LL, a5, 'tlfD', &Object, 0LL, &v164);
    v145 = result;
    if ( result < 0 )
    {
      return result;
    }
    if ( HIDWORD(v164) )
    {
      v156 &= HIDWORD(v164);
      if ( (v156 & a10->OriginalDesiredAccess) != a10->OriginalDesiredAccess )
      {
        ObfDereferenceObject(Object);
        return STATUS_ACCESS_DENIED;
      }
    }
    v18 = (__int64)Object;
    if ( a2->Length )
    {
      if ( *a2->Buffer == 92
        && ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*((char *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))) != *((_BYTE *)IoFileObjectType + 40) )
      {
        ObfDereferenceObject(Object);
        return STATUS_OBJECT_PATH_SYNTAX_BAD;
      }
    }
    else if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*((char *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))) == ObpDirectoryObjectType->Index )
    {
      v145 = ObReferenceObjectByPointer(Object, 0, (POBJECT_TYPE)a4, a5);
      if ( v145 >= 0 )
      {
        v13 = v18;
      }
      ObfDereferenceObject((PVOID)v18);
      result = v145;
      *a13 = v13;
      return result;
    }
    *(UNICODE_STRING *)v147 = *a2;
    if ( SepLearningModeTokenCount )
    {
      *((_QWORD *)&v167 + 1) = a2;
      *(_QWORD *)&v167 = a4 + 16;
      *(_QWORD *)&v168 = a1;
      SeSetLearningModeObjectInformation((__int64)&v166);
    }
    goto LABEL_142;
  }
  Length = a2->Length;
  if ( !Length )
  {
    return STATUS_OBJECT_PATH_SYNTAX_BAD;
  }
  p_Buffer = &a2->Buffer;
  if ( *a2->Buffer != 92 )
  {
    return STATUS_OBJECT_PATH_SYNTAX_BAD;
  }
  if ( Length == 2 )
  {
    v24 = OBP_GET_SILO_ROOT_DIRECTORY_FROM_SILO(Silo);
    v26 = (__int64)v24;
    if ( v24 )
    {
      result = ObReferenceObjectByPointer(v24, 0, (POBJECT_TYPE)a4, v25);
      if ( result >= 0 )
      {
        *a13 = v26;
      }
    }
    else if ( a8 )
    {
      result = ObReferenceObjectByPointer(a8, 0, (POBJECT_TYPE)a4, v25);
      if ( result >= 0 )
      {
        *a13 = (__int64)a8;
      }
    }
    else
    {
      return STATUS_INVALID_PARAMETER;
    }
    return result;
  }
  v27 = a2;
  if ( SepLearningModeTokenCount )
  {
    *((_QWORD *)&v167 + 1) = a2;
    *(_QWORD *)&v167 = a4 + 16;
    *(_QWORD *)&v168 = 0LL;
    SeSetLearningModeObjectInformation((__int64)&v166);
  }
  while ( 1 )
  {
LABEL_39:
    if ( v27->Length < 8u )
    {
      if ( v27->Length == 6 && *(_DWORD *)*p_Buffer == 4128860 && (*p_Buffer)[2] == 63 )
      {
        v64 = ObpReferenceCurrentDeviceMap(v15, &v151);
        *(_QWORD *)v150 = v64;
        v17 = (__int64)v64;
        if ( v64 )
        {
          v65 = (void *)*v64;
          if ( v65 )
          {
            v117 = a5;
            v18 = (__int64)v65;
            v118 = (struct _OBJECT_TYPE *)v19;
            v119 = v65;
            goto LABEL_286;
          }
        }
      }
      goto LABEL_137;
    }
    if ( *(_QWORD *)*p_Buffer != 0x5C003F003F005CLL )
    {
      goto LABEL_137;
    }
    if ( v19 == IoFileObjectType && ObpUseSystemDeviceMap((__int64)v27) )
    {
      v172 = v15 | 0x800;
    }
    CurrentThread = KeGetCurrentThread();
    *(_QWORD *)v150 = 0LL;
    v151 = 0LL;
    Process = (__int64)CurrentThread->Process;
    ProcessServerSilo = (PVOID)PsGetProcessServerSilo(Process);
    ThreadServerSilo = PsGetThreadServerSilo(CurrentThread);
    v31 = ProcessServerSilo != ThreadServerSilo;
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) == 0 || (v172 & 0x800) != 0 )
    {
      goto LABEL_61;
    }
    if ( ProcessServerSilo != ThreadServerSilo )
    {
      goto LABEL_62;
    }
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v32 = KeGetCurrentThread();
      --v32->KernelApcDisable;
      ExAcquirePushLockSharedEx((PULONG_PTR)&CurrentThread[1].WaitBlockList, 0);
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
      {
        p_Lock = &CurrentThread[1].WaitBlock[1].Thread->Header.Lock;
        if ( !p_Lock )
        {
          p_Lock = (_QWORD *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
        }
        ObfReferenceObjectWithTag(p_Lock, 'tlfD');
      }
      else
      {
        p_Lock = 0LL;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)&CurrentThread[1].WaitBlockList);
      }
      KeAbPostRelease((ULONG_PTR)&CurrentThread[1].WaitBlockList);
      KeLeaveCriticalRegionThread((__int64)v32);
      if ( p_Lock )
      {
        if ( p_Lock[3] == 999LL )
        {
          v31 = 1;
          ObfDereferenceObjectWithTag(p_Lock, 'tlfD');
          ServerSiloGlobals = (signed __int64 *)PsGetServerSiloGlobals((__int64)ThreadServerSilo);
          goto LABEL_64;
        }
        v165 = 0LL;
        TokenDeviceMap = SeGetTokenDeviceMap((__int64)p_Lock, &v165);
        v36 = *(_QWORD *)v150;
        if ( TokenDeviceMap >= 0 )
        {
          v36 = v165;
        }
        *(_QWORD *)v150 = v36;
        ObfDereferenceObjectWithTag(p_Lock, 'tlfD');
        if ( v36 )
        {
          v17 = *(_QWORD *)v150;
          goto LABEL_74;
        }
LABEL_61:
        if ( v31 )
        {
LABEL_62:
          ServerSiloGlobals = (signed __int64 *)PsGetServerSiloGlobals((__int64)ThreadServerSilo);
          goto LABEL_64;
        }
      }
    }
    ServerSiloGlobals = (signed __int64 *)(Process + 1416);
LABEL_64:
    v151 = ServerSiloGlobals;
    _m_prefetchw(ServerSiloGlobals);
    v37 = *ServerSiloGlobals;
    if ( (*ServerSiloGlobals & 0xF) == 0 )
    {
      goto LABEL_68;
    }
    do
    {
      v38 = _InterlockedCompareExchange64(v151, v37 - 1, v37);
      if ( v37 == v38 )
      {
        break;
      }
      v37 = v38;
    }
    while ( (v38 & 0xF) != 0 );
    if ( (v37 & 0xF) != 0 )
    {
      v17 = v37 & 0xFFFFFFFFFFFFFFF0uLL;
      *(_QWORD *)v150 = v17;
    }
    else
    {
LABEL_68:
      v17 = (__int64)ObpSlowReferenceDeviceMap(v151);
      *(_QWORD *)v150 = v17;
    }
    if ( v17 )
    {
      goto LABEL_75;
    }
    if ( !v31 )
    {
      v151 = 0LL;
      v17 = (__int64)ObpSetCurrentProcessDeviceMap();
      *(_QWORD *)v150 = v17;
    }
LABEL_74:
    if ( !v17 )
    {
      goto LABEL_131;
    }
LABEL_75:
    if ( !*(_QWORD *)v17 )
    {
LABEL_131:
      v27 = a2;
LABEL_137:
      if ( !v18 )
      {
        ReturnedSiloContext = 0LL;
        PermanentSiloContext = PsGetPermanentSiloContext(Silo, PsObjectDirectorySiloContextSlot, &ReturnedSiloContext);
        v18 = (__int64)ReturnedSiloContext;
        if ( PermanentSiloContext < 0 )
        {
          v18 = (__int64)ObpRootDirectoryObject;
        }
        ReturnedSiloContext = (PVOID)v18;
      }
      *(UNICODE_STRING *)v147 = *v27;
LABEL_142:
      v55 = a10;
LABEL_143:
      v40 = v147[0];
      v42 = (_WORD *)v147[1];
LABEL_144:
      v67 = a11;
      while ( 1 )
      {
        v68 = (unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v18 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v18 - 48) >> 8);
        v69 = ObTypeIndexTable[v68];
        v70 = *(__int64 (__fastcall **)(__int64, __int64, struct _ACCESS_STATE *, _QWORD, int, UNICODE_STRING *, __int64 *, __int64, __int64, __int64 *))(v69 + 144);
        if ( !v70 )
        {
          break;
        }
LABEL_244:
        v158 = 0LL;
        if ( (char *)v70 == (char *)ObpParseSymbolicLinkEx )
        {
          v27 = a2;
          v113 = v172;
          v60 = ObpParseSymbolicLinkEx(
                  (_DWORD *)v18,
                  (POBJECT_TYPE)a4,
                  (struct _SECURITY_SUBJECT_CONTEXT *)v55,
                  (unsigned __int8)v148,
                  v172,
                  (__int64)a2,
                  (unsigned __int16 *)v147,
                  a6,
                  a7,
                  (__int64)v155,
                  &v158);
          v145 = v60;
        }
        else
        {
          if ( a8 )
          {
            goto LABEL_338;
          }
          ObfReferenceObject((PVOID)v18);
          if ( *v67 )
          {
            ExReleasePushLockEx((_QWORD *)(*v67 + 296LL), 0LL);
            if ( *((_BYTE *)v67 + 22) )
            {
              ObDereferenceObjectDeferDeleteWithTag((PVOID)*v67, 'ULbO');
              *((_BYTE *)v67 + 22) = 0;
            }
            *v67 = 0LL;
            *((_BYTE *)v67 + 21) = 0;
            KeLeaveCriticalRegion();
          }
          v125 = (*(_BYTE *)(v69 + 67) & 1) == 0;
          v27 = a2;
          if ( v125 )
          {
            v112 = v70(v18, a4, v55, (unsigned __int8)v148, v172, a2, v147, a6, a7, &v158);
          }
          else
          {
            v112 = ((__int64 (__fastcall *)(__int64, __int64, struct _ACCESS_STATE *, _QWORD, int, UNICODE_STRING *, __int64 *, __int64, __int64, _WORD *, __int64 *))v70)(
                     v18,
                     a4,
                     v55,
                     (unsigned __int8)v148,
                     v172,
                     a2,
                     v147,
                     a6,
                     a7,
                     v155,
                     &v158);
          }
          v145 = v112;
          ObfDereferenceObject((PVOID)v18);
          v60 = v145;
          v113 = v172;
        }
        if ( v60 < 0 )
        {
          goto LABEL_287;
        }
        v114 = v146;
        v18 = v158;
        if ( v146 )
        {
          ObDereferenceObjectDeferDelete(v146);
          v60 = v145;
          v114 = 0LL;
          v146 = 0LL;
        }
        if ( v60 != 260 )
        {
          if ( v60 != 872 )
          {
            v114 = (PVOID)v18;
          }
          v146 = v114;
        }
        if ( (v156 & v55->OriginalDesiredAccess) != v55->OriginalDesiredAccess )
        {
          goto LABEL_345;
        }
        if ( v60 != 260 && v60 != 872 && v60 != 280 )
        {
          goto LABEL_339;
        }
        if ( (v113 & 0x1000) != 0 && v60 != 872 )
        {
          goto LABEL_342;
        }
        if ( !--v152 )
        {
          goto LABEL_344;
        }
        if ( !v27->Length )
        {
          goto LABEL_343;
        }
        if ( v17 )
        {
          ObpDereferenceCurrentDeviceMap((volatile signed __int64 *)v17, v151);
          v60 = v145;
          v17 = 0LL;
          *(_QWORD *)v150 = 0LL;
        }
        if ( *v67 )
        {
          ExReleasePushLockEx((_QWORD *)(*v67 + 296LL), 0LL);
          if ( *((_BYTE *)v67 + 22) )
          {
            ObDereferenceObjectDeferDeleteWithTag((PVOID)*v67, 'ULbO');
            *((_BYTE *)v67 + 22) = 0;
          }
          *v67 = 0LL;
          *((_BYTE *)v67 + 21) = 0;
          KeLeaveCriticalRegion();
          v60 = v145;
        }
        p_Buffer = &v27->Buffer;
        v115 = *v27->Buffer;
        if ( v60 != 280 )
        {
          if ( v115 != 92 )
          {
            goto LABEL_343;
          }
          if ( v60 == 872 )
          {
            v18 = (__int64)ObpRootDirectoryObject;
            v15 = v172;
            v19 = (POBJECT_TYPE *)a4;
          }
          else
          {
            v162 = 0LL;
            v116 = PsGetPermanentSiloContext(Silo, PsObjectDirectorySiloContextSlot, &v162);
            v18 = (__int64)v162;
            p_Buffer = &v27->Buffer;
            v15 = v172;
            v19 = (POBJECT_TYPE *)a4;
            if ( v116 < 0 )
            {
              v18 = (__int64)ObpRootDirectoryObject;
            }
            v162 = (PVOID)v18;
          }
          goto LABEL_39;
        }
        if ( v115 == 92 )
        {
          goto LABEL_343;
        }
        *(UNICODE_STRING *)v147 = *v27;
        v42 = (_WORD *)v147[1];
        v40 = v147[0];
      }
LABEL_146:
      if ( (POBJECT_TYPE)v69 != ObpDirectoryObjectType )
      {
LABEL_338:
        v120 = v146;
        v145 = STATUS_OBJECT_TYPE_MISMATCH;
        goto LABEL_289;
      }
      ThreadServerSilo = (PVOID)v18;
      if ( v40 && *v42 == 92 )
      {
        ++v42;
        v40 -= 2;
        WORD1(v147[0]) -= 2;
        v147[1] = (__int64)v42;
        LOWORD(v147[0]) = v40;
      }
      *(_OWORD *)Src = *(_OWORD *)v147;
      if ( v40 )
      {
        do
        {
          if ( *v42 == 92 )
          {
            break;
          }
          ++v42;
          v125 = v40 == 2;
          v40 -= 2;
          v147[1] = (__int64)v42;
          LOWORD(v147[0]) = v40;
        }
        while ( !v125 );
      }
      WORD1(v147[0]) -= LOWORD(Src[0]) - v40;
      LOWORD(Src[0]) -= v40;
      if ( !LOWORD(Src[0]) )
      {
        v120 = v146;
        v145 = STATUS_OBJECT_NAME_INVALID;
        goto LABEL_289;
      }
      if ( (_BYTE)v148 && (v55->Flags & 1) == 0 )
      {
        v170 = ObpCheckTraverseAccess(v18, v68, v55, v40, v148, &v153);
        if ( !v170 )
        {
          v60 = v153;
          if ( v153 >= 0 )
          {
            v60 = -1073741772;
          }
          v153 = v60;
          if ( LOWORD(v147[0]) || !a8 )
          {
            goto LABEL_336;
          }
          v71 = 1;
LABEL_167:
          if ( *v67 )
          {
            v73 = (unsigned __int64 *)(v18 + 296);
            if ( v71 )
            {
              ExAcquirePushLockExclusiveEx(v73, 0);
            }
            else
            {
              ExAcquirePushLockSharedEx(v73, 0);
            }
            v74 = (signed __int64 *)*v67;
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)(*v67 + 296LL), 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(v74 + 37);
            }
            KeAbPostRelease((ULONG_PTR)(v74 + 37));
            if ( *((_BYTE *)v67 + 22) )
            {
              ObDereferenceObjectDeferDeleteWithTag((PVOID)*v67, 'ULbO');
              *((_BYTE *)v67 + 22) = 0;
            }
            *v67 = v18;
            *((_BYTE *)v67 + 21) = v71;
          }
          else if ( v71 )
          {
            ObpLockDirectoryExclusive((__int64)v67, v18);
          }
          else
          {
            *v67 = v18;
            *((_BYTE *)v67 + 21) = 0;
            v72 = KeGetCurrentThread();
            --v72->KernelApcDisable;
            ExAcquirePushLockSharedEx((PULONG_PTR)(v18 + 296), 0);
          }
          v75 = LOWORD(Src[0]);
          v76 = LOWORD(Src[0]) >> 1;
          v77 = (unsigned __int16 *)Src[1];
          if ( v76 < 4 )
          {
            v85 = 0;
          }
          else
          {
            v78 = 0LL;
            do
            {
              v79 = *(_QWORD *)v77;
              if ( (*(_QWORD *)v77 & 0xFF80FF80FF80FF80uLL) != 0 )
              {
                v80 = 4LL;
                do
                {
                  v81 = (unsigned __int16)v79;
                  if ( (unsigned __int16)v79 >= 0x61u )
                  {
                    if ( (unsigned __int16)v79 <= 0x7Au )
                    {
                      v81 = (unsigned __int16)v79 - 32;
                    }
                    else
                    {
                      CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
                      v81 = NLS_UPCASE(CurrentServerSiloGlobals[154], v83);
                    }
                  }
                  *(_QWORD *)&v84 = v79;
                  *((_QWORD *)&v84 + 1) = v81;
                  v79 = v84 >> 16;
                  --v80;
                }
                while ( v80 );
              }
              else
              {
                v79 &= 0xFFDFFFDFFFDFFFDFuLL;
              }
              v77 += 4;
              v76 -= 4;
              v78 = v79 + (v78 >> 1) + 3 * v78;
            }
            while ( v76 >= 4 );
            v67 = a11;
            v75 = LOWORD(Src[0]);
            v85 = v78 + HIDWORD(v78);
          }
          if ( !v76 )
          {
LABEL_199:
            v92 = v149;
            *((_DWORD *)v67 + 4) = v85;
            v93 = v92 & 0x40;
            v94 = v85 % 0x25;
            v95 = (__int64 **)(*v67 + 8 * v94);
            *((_BYTE *)v67 + 20) = v94;
            v96 = *v95;
            if ( !*v95 )
            {
LABEL_238:
              v18 = 0LL;
              goto LABEL_239;
            }
            while ( 1 )
            {
              if ( *((_DWORD *)v96 + 4) == *((_DWORD *)v67 + 4) )
              {
                v97 = PsGetCurrentServerSiloGlobals();
                v100 = v75;
                v101 = v97[154];
                if ( v75 == *(unsigned __int16 *)(v98 + 8) )
                {
                  v102 = v99;
                  v103 = *(_QWORD **)(v98 + 16);
                  v104 = &v102[v75];
                  if ( (unsigned __int64)v75 >= 8 )
                  {
                    do
                    {
                      if ( *(_QWORD *)v102 != *v103 )
                      {
                        break;
                      }
                      v100 -= 8;
                      if ( !v100 )
                      {
                        goto LABEL_224;
                      }
                      v102 += 8;
                      ++v103;
                    }
                    while ( v100 >= 8 );
                  }
                  if ( v102 >= v104 )
                  {
LABEL_224:
                    v18 = v96[1];
                    v67[1] = v95;
                    if ( v18 )
                    {
                      v17 = *(_QWORD *)v150;
                      v55 = a10;
                      v108 = v148;
                      goto LABEL_226;
                    }
LABEL_239:
                    v17 = *(_QWORD *)v150;
                    v55 = a10;
                    v108 = v148;
                    if ( (v149 & 1) != 0 )
                    {
                      v110 = (unsigned __int64 *)*v67;
                      do
                      {
                        ShadowDirectory = (unsigned __int64 *)ObpGetShadowDirectory(
                                                                (__int64)v110,
                                                                v17,
                                                                &v149,
                                                                (struct _SECURITY_SUBJECT_CONTEXT *)a10,
                                                                v108);
                        v110 = ShadowDirectory;
                        if ( !ShadowDirectory )
                        {
                          break;
                        }
                        ObpLockUnrelatedDirectoryShared((PVOID *)v67, ShadowDirectory);
                        v18 = ObpLookupDirectoryUsingHash(
                                (__int64)v110,
                                (const UNICODE_STRING *)Src,
                                (__int64)v67,
                                v149);
                      }
                      while ( !v18 );
                    }
LABEL_226:
                    if ( v170 )
                    {
                      if ( !v18 )
                      {
                        goto LABEL_312;
                      }
                      v40 = v147[0];
                      if ( LOWORD(v147[0])
                        || (v109 = *(__int64 (__fastcall **)(_DWORD *, POBJECT_TYPE, struct _SECURITY_SUBJECT_CONTEXT *, __int64, int, __int64, unsigned __int16 *, int, int, __int64, _QWORD *))(ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v18 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v18 - 48) >> 8)] + 144)) != 0LL
                        && (v109 == ObpParseSymbolicLinkEx || !a8) )
                      {
                        v68 = (unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v18 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v18 - 48) >> 8);
                        v69 = ObTypeIndexTable[v68];
                        v70 = *(__int64 (__fastcall **)(__int64, __int64, struct _ACCESS_STATE *, _QWORD, int, UNICODE_STRING *, __int64 *, __int64, __int64, __int64 *))(v69 + 144);
                        if ( v70 )
                        {
                          goto LABEL_244;
                        }
                        v42 = (_WORD *)v147[1];
                        goto LABEL_146;
                      }
                      v117 = a5;
                      v118 = (struct _OBJECT_TYPE *)a4;
                      v119 = (void *)v18;
LABEL_286:
                      v60 = ObReferenceObjectByPointer(v119, 0, v118, v117);
                      v145 = v60;
LABEL_287:
                      v120 = v146;
LABEL_288:
                      if ( v60 < 0 )
                      {
                        goto LABEL_289;
                      }
                      goto LABEL_293;
                    }
                    if ( !v18 )
                    {
LABEL_312:
                      if ( LOWORD(v147[0]) )
                      {
                        v120 = v146;
                        v145 = STATUS_OBJECT_PATH_NOT_FOUND;
                        goto LABEL_289;
                      }
                      if ( !a8 )
                      {
                        v120 = v146;
                        v145 = STATUS_OBJECT_NAME_NOT_FOUND;
                        goto LABEL_289;
                      }
                      v133 = 4;
                      v134 = v55;
                      v135 = (char *)ThreadServerSilo;
                      if ( (POBJECT_TYPE)a4 == ObpDirectoryObjectType )
                      {
                        v133 = 8;
                      }
                      LOBYTE(Tag) = 0;
                      if ( ObCheckCreateObjectAccess(
                             (__int64)ThreadServerSilo,
                             v133,
                             v134,
                             (__int64)Src,
                             Tag,
                             v108,
                             &v145) )
                      {
                        v136 = *((_DWORD *)v135 + 85);
                        if ( v136 != -1
                          && ((POBJECT_TYPE)a4 == MmSectionObjectType || (POBJECT_TYPE)a4 == ObpSymbolicLinkObjectType)
                          && v136 != (unsigned int)PsGetCurrentProcessSessionId()
                          && !SeSinglePrivilegeCheck(SeCreateGlobalPrivilege, v108)
                          && !ObpIsUnsecureName((PCUNICODE_STRING)Src, (v172 & 0x40) != 0) )
                        {
                          v120 = v146;
                          v145 = STATUS_ACCESS_DENIED;
                          goto LABEL_289;
                        }
                        v137 = LOWORD(Src[0]);
                        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, LOWORD(Src[0]), 'mNbO');
                        if ( Pool2 )
                        {
                          if ( ObpInsertDirectoryEntry(v135, a8, (__int64)v67) )
                          {
                            memmove(Pool2, Src[1], v137);
                            v139 = &a8[-ObpInfoMaskToOffset[*(a8 - 22) & 3] - 48];
                            v140 = (void *)*((_QWORD *)v139 + 2);
                            if ( v140 )
                            {
                              ExFreePoolWithTag(v140, 0);
                            }
                            v141 = (__int16)Src[0];
                            v18 = (__int64)a8;
                            v120 = v146;
                            *((_WORD *)v139 + 4) = Src[0];
                            *((_WORD *)v139 + 5) = v141;
                            *((_QWORD *)v139 + 2) = Pool2;
                            v145 = 0;
                            goto LABEL_293;
                          }
                          ExFreePoolWithTag(Pool2, 0);
                        }
                        v120 = v146;
                        v145 = STATUS_INSUFFICIENT_RESOURCES;
                        goto LABEL_289;
                      }
                      v120 = v146;
                      if ( v145 < 0 )
                      {
                        goto LABEL_289;
                      }
                      v60 = -1073741772;
                      v145 = STATUS_OBJECT_NAME_NOT_FOUND;
                      goto LABEL_288;
                    }
                    v60 = v153;
LABEL_336:
                    v145 = v60;
                    goto LABEL_287;
                  }
                  if ( v93 )
                  {
                    v105 = (char *)v103 - v102;
                    while ( 1 )
                    {
                      v106 = *(unsigned __int16 *)v102;
                      v107 = *(unsigned __int16 *)&v102[v105];
                      if ( (_WORD)v106 != (_WORD)v107 )
                      {
                        if ( (unsigned int)v106 >= 0x61 )
                        {
                          if ( (unsigned int)v106 > 0x7A )
                          {
                            if ( v101 && (unsigned __int16)v106 >= 0xC0u )
                            {
                              LOWORD(v106) = *(_WORD *)(v101
                                                      + 2
                                                      * ((v106 & 0xF)
                                                       + *(unsigned __int16 *)(v101
                                                                             + 2LL
                                                                             * (((unsigned __int8)v106 >> 4)
                                                                              + (unsigned int)*(unsigned __int16 *)(v101 + 2 * (v106 >> 8))))))
                                           + v106;
                            }
                          }
                          else
                          {
                            LOWORD(v106) = v106 - 32;
                          }
                        }
                        if ( (unsigned int)v107 >= 0x61 )
                        {
                          if ( (unsigned int)v107 > 0x7A )
                          {
                            if ( v101 && (unsigned __int16)v107 >= 0xC0u )
                            {
                              LOWORD(v107) = *(_WORD *)(v101
                                                      + 2
                                                      * ((v107 & 0xF)
                                                       + *(unsigned __int16 *)(v101
                                                                             + 2LL
                                                                             * (((unsigned __int8)v107 >> 4)
                                                                              + (unsigned int)*(unsigned __int16 *)(v101 + 2 * (v107 >> 8))))))
                                           + v107;
                            }
                          }
                          else
                          {
                            LOWORD(v107) = v107 - 32;
                          }
                        }
                        if ( (_WORD)v106 != (_WORD)v107 )
                        {
                          break;
                        }
                      }
                      v102 += 2;
                      if ( v102 >= v104 )
                      {
                        goto LABEL_224;
                      }
                    }
                  }
                  else
                  {
                    while ( *(_WORD *)v102 == *(_WORD *)v103 )
                    {
                      v102 += 2;
                      v103 = (_QWORD *)((char *)v103 + 2);
                      if ( v102 >= v104 )
                      {
                        goto LABEL_224;
                      }
                    }
                  }
                }
              }
              v95 = (__int64 **)v96;
              v96 = (__int64 *)*v96;
              if ( !v96 )
              {
                goto LABEL_238;
              }
            }
          }
          while ( 1 )
          {
            v86 = *v77++;
            --v76;
            v87 = (v85 >> 1) + 3 * v85;
            if ( v86 < 0x61 )
            {
              goto LABEL_197;
            }
            if ( v86 <= 0x7A )
            {
              break;
            }
            v88 = PsGetCurrentServerSiloGlobals();
            v90 = NLS_UPCASE(v88[154], v89);
            v85 = v90 + v91;
LABEL_198:
            if ( !v76 )
            {
              goto LABEL_199;
            }
          }
          v87 -= 32;
LABEL_197:
          v85 = v86 + v87;
          goto LABEL_198;
        }
        v40 = v147[0];
      }
      v71 = a8 && !v40;
      goto LABEL_167;
    }
    Buffer = a2->Buffer;
    v40 = a2->Length - 8;
    v41 = a2->MaximumLength - 8;
    LOWORD(v147[0]) = v40;
    v42 = Buffer + 4;
    v147[1] = (__int64)(Buffer + 4);
    WORD1(v147[0]) = v41;
    if ( (POBJECT_TYPE *)a4 != IoFileObjectType
      || (v149 & 1) == 0
      || v40 < 6u
      || Buffer[5] != 58
      || Buffer[6] != 92
      || (v43 = ((unsigned __int16)*v42 | 0x20u) - 97, (unsigned int)v43 >= 0x1A) )
    {
LABEL_101:
      v18 = *(_QWORD *)v17;
      v55 = a10;
      goto LABEL_144;
    }
    v44 = v17;
    v45 = 8 * v43 + 32;
    while ( 1 )
    {
      v46 = (signed __int64 *)(v45 + v44);
      if ( !*(_QWORD *)(v45 + v44) )
      {
        goto LABEL_99;
      }
      _m_prefetchw(v46);
      v47 = *v46;
      if ( (*v46 & 0xF) != 0 )
      {
        do
        {
          v48 = _InterlockedCompareExchange64(v46, v47 - 1, v47);
          if ( v47 == v48 )
          {
            break;
          }
          v47 = v48;
        }
        while ( (v48 & 0xF) != 0 );
      }
      v49 = v47;
      v50 = v47 & 0xF;
      v18 = v49 & 0xFFFFFFFFFFFFFFF0uLL;
      if ( v50 <= 1 )
      {
        if ( !v50 )
        {
          goto LABEL_93;
        }
        ObpFastReplenishReference((signed __int64 *)(v45 + v44), v18);
      }
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo((_SINGLE_LIST_ENTRY *)(v18 - 48), 1, 1, 1431069263);
      }
      if ( v18 )
      {
        break;
      }
LABEL_93:
      v51 = (char *)PsGetServerSiloGlobals(*(_QWORD *)(v44 + 16));
      v52 = KeGetCurrentThread();
      v53 = (unsigned __int64 *)(v51 + 120);
      --v52->SpecialApcDisable;
      ExAcquirePushLockSharedEx(v53, 0);
      v18 = ObFastReferenceObjectLocked((_QWORD *)(v45 + v44), 0x554C624Fu);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v53, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)v53);
      }
      KeAbPostRelease((ULONG_PTR)v53);
      v54 = KeGetCurrentThread();
      v125 = v54->SpecialApcDisable++ == -1;
      if ( v125 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v54->ApcState.ApcListHead[0].Flink != &v54->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      if ( v18 )
      {
        break;
      }
LABEL_99:
      v44 = *(_QWORD *)(v44 + 24);
      if ( !v44 )
      {
        v42 = (_WORD *)v147[1];
        v40 = v147[0];
        goto LABEL_101;
      }
    }
    v147[1] += 4LL;
    LOWORD(v147[0]) -= 4;
    v55 = a10;
    v56 = ObHeaderCookie ^ *(_BYTE *)(v18 - 24) ^ ((unsigned __int16)(v18 - 48) >> 8);
    v160 = 0LL;
    if ( v56 == *(_BYTE *)(IoDeviceObjectType + 40) )
    {
      v57 = IopParseDevice(
              (struct _DEVICE_OBJECT *)v18,
              (POBJECT_TYPE *)a4,
              a10,
              v148,
              v172,
              a2,
              (const UNICODE_STRING *)v147,
              a6,
              a7,
              (__int64)v155,
              (PFILE_OBJECT *)&v160);
    }
    else
    {
      v57 = ObpParseSymbolicLinkEx(
              (_DWORD *)v18,
              (POBJECT_TYPE)a4,
              (struct _SECURITY_SUBJECT_CONTEXT *)a10,
              (unsigned __int8)v148,
              v172,
              (__int64)a2,
              (unsigned __int16 *)v147,
              a6,
              a7,
              (__int64)v155,
              &v160);
    }
    v145 = v57;
    _m_prefetchw(v46);
    v58 = *v46;
    if ( (v18 ^ (unsigned __int64)*v46) >= 0xF )
    {
LABEL_108:
      ObfDereferenceObjectWithTag((PVOID)v18, 'ULbO');
    }
    else
    {
      while ( 1 )
      {
        v59 = v58;
        v58 = _InterlockedCompareExchange64(v46, v58 + 1, v58);
        if ( v59 == v58 )
        {
          break;
        }
        if ( (v18 ^ (unsigned __int64)v58) >= 0xF )
        {
          goto LABEL_108;
        }
      }
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo((_SINGLE_LIST_ENTRY *)(v18 - 48), 0, 1, 1431069263);
      }
    }
    v60 = v145;
    if ( v145 < 0 )
    {
      goto LABEL_287;
    }
    v18 = v160;
    if ( v145 != STATUS_REPARSE )
    {
      v61 = v146;
      if ( v145 != STATUS_REPARSE_GLOBAL )
      {
        v61 = (void *)v160;
      }
      v146 = v61;
    }
    if ( (v156 & a10->OriginalDesiredAccess) != a10->OriginalDesiredAccess )
    {
LABEL_345:
      v120 = v146;
      v145 = STATUS_ACCESS_DENIED;
      goto LABEL_289;
    }
    if ( v145 != STATUS_REPARSE && v145 != STATUS_REPARSE_GLOBAL && v145 != STATUS_REPARSE_OBJECT )
    {
LABEL_339:
      v120 = 0LL;
      if ( !v18 )
      {
        v60 = -1073741772;
      }
      v145 = v60;
      goto LABEL_288;
    }
    v15 = v172;
    if ( (v172 & 0x1000) != 0 && v145 != STATUS_REPARSE_GLOBAL )
    {
LABEL_342:
      v120 = v146;
      v145 = STATUS_REPARSE_POINT_ENCOUNTERED;
      goto LABEL_289;
    }
    if ( !--v152 )
    {
LABEL_344:
      v120 = v146;
      v145 = STATUS_OBJECT_NAME_NOT_FOUND;
      goto LABEL_289;
    }
    v27 = a2;
    if ( !a2->Length )
    {
      goto LABEL_343;
    }
    ObpDereferenceCurrentDeviceMap((volatile signed __int64 *)v17, v151);
    v62 = a2->Buffer;
    p_Buffer = &a2->Buffer;
    v17 = 0LL;
    *(_QWORD *)v150 = 0LL;
    v63 = *v62;
    if ( v145 == STATUS_REPARSE_OBJECT )
    {
      break;
    }
    if ( v63 != 92 )
    {
      goto LABEL_343;
    }
    if ( v145 == STATUS_REPARSE_GLOBAL )
    {
      v18 = (__int64)ObpRootDirectoryObject;
      v19 = (POBJECT_TYPE *)a4;
    }
    else
    {
      v19 = (POBJECT_TYPE *)a4;
      v18 = (__int64)OBP_GET_SILO_ROOT_DIRECTORY_FROM_SILO(Silo);
    }
  }
  if ( v63 != 92 )
  {
    *(UNICODE_STRING *)v147 = *a2;
    goto LABEL_143;
  }
LABEL_343:
  v120 = v146;
  v145 = STATUS_OBJECT_NAME_INVALID;
LABEL_289:
  if ( *a11 )
  {
    ExReleasePushLockEx((_QWORD *)(*a11 + 296LL), 0LL);
    if ( *((_BYTE *)a11 + 22) )
    {
      ObDereferenceObjectDeferDeleteWithTag((PVOID)*a11, 'ULbO');
      *((_BYTE *)a11 + 22) = 0;
    }
    *a11 = 0LL;
    *((_BYTE *)a11 + 21) = 0;
    KeLeaveCriticalRegion();
  }
LABEL_293:
  if ( v120 )
  {
    ObDereferenceObjectDeferDelete(v120);
  }
  if ( Object )
  {
    ObDereferenceObjectDeferDelete(Object);
  }
  SeClearLearningModeObjectInformation();
  if ( v17 )
  {
    if ( v151 && (_m_prefetchw(v151), v121 = *v151, (v17 ^ (unsigned __int64)*v151) < 0xF) )
    {
      while ( 1 )
      {
        v122 = v121;
        v121 = _InterlockedCompareExchange64(v151, v121 + 1, v121);
        if ( v122 == v121 )
        {
          break;
        }
        if ( (v17 ^ (unsigned __int64)v121) >= 0xF )
        {
          goto LABEL_302;
        }
      }
    }
    else
    {
LABEL_302:
      _m_prefetchw((const void *)(v17 + 240));
      v123 = *(_QWORD *)(v17 + 240);
      v124 = v123 - 1;
      v125 = v123 == 1;
      if ( v123 - 1 <= 0 )
      {
LABEL_305:
        if ( !v125 )
        {
          __fastfail(0xEu);
        }
        v127 = (_EX_RUNDOWN_REF *)PsGetServerSiloGlobals(*(_QWORD *)(v17 + 16));
        v128 = KeGetCurrentThread();
        v129 = v127 + 15;
        --v128->SpecialApcDisable;
        ExAcquirePushLockExclusiveEx(&v127[15].Count, 0);
        v130 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 240), 0xFFFFFFFFFFFFFFFFuLL);
        v131 = v130 <= 1;
        v132 = v130 - 1;
        if ( v131 )
        {
          if ( v132 )
          {
            __fastfail(0xEu);
          }
          *(_QWORD *)(*(_QWORD *)v17 + 304LL) = 0LL;
        }
        else
        {
          v17 = 0LL;
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v129, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(v129);
        }
        KeAbPostRelease((ULONG_PTR)v129);
        v142 = KeGetCurrentThread();
        v125 = v142->SpecialApcDisable++ == -1;
        if ( v125 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v142->ApcState.ApcListHead[0].Flink != &v142->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        if ( v17 )
        {
          ObpDeleteDeviceMap((char *)v17);
        }
      }
      else
      {
        while ( 1 )
        {
          v126 = v123;
          v123 = _InterlockedCompareExchange64((volatile signed __int64 *)(v17 + 240), v124, v123);
          if ( v126 == v123 )
          {
            break;
          }
          v124 = v123 - 1;
          v125 = v123 == 1;
          if ( v123 - 1 <= 0 )
          {
            goto LABEL_305;
          }
        }
      }
    }
  }
  v143 = v145;
  if ( v145 < 0 )
  {
    v18 = 0LL;
  }
  else if ( a12 && v156 != -1 )
  {
    *a12 = v156;
    result = v143;
    *a13 = v18;
    return result;
  }
  result = v145;
  *a13 = v18;
  return result;
}
