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
  __int64 v27; // rsi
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
  __int64 v54; // rdx
  __int64 v55; // rcx
  struct _KTHREAD *v56; // rax
  struct _ACCESS_STATE *v57; // r14
  char v58; // cl
  NTSTATUS v59; // eax
  signed __int64 v60; // rax
  signed __int64 v61; // rtt
  int v62; // edx
  void *v63; // r12
  wchar_t *v64; // rax
  wchar_t v65; // cx
  volatile signed __int64 *v66; // rax
  void *v67; // rax
  NTSTATUS PermanentSiloContext; // eax
  __int64 v69; // r12
  unsigned __int64 v70; // rdx
  __int64 v71; // rsi
  __int64 (__fastcall *v72)(__int64, __int64, struct _ACCESS_STATE *, _QWORD, int, UNICODE_STRING *, __int64 *, __int64, __int64, __int64 *); // rbx
  bool v73; // si
  struct _KTHREAD *v74; // rax
  unsigned __int64 *v75; // rcx
  signed __int64 *v76; // rbx
  signed int v77; // r13d
  unsigned int v78; // ebx
  unsigned __int16 *v79; // rdi
  unsigned __int64 v80; // r11
  __int64 v81; // r9
  __int64 v82; // r10
  unsigned int v83; // edx
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned __int16 v85; // dx
  __int128 v86; // rt0
  unsigned int v87; // r10d
  unsigned int v88; // edx
  int v89; // r10d
  _QWORD *v90; // rax
  unsigned __int16 v91; // dx
  unsigned __int16 v92; // ax
  int v93; // r10d
  char v94; // r15
  int v95; // r15d
  __int64 v96; // rcx
  __int64 **v97; // r14
  __int64 *v98; // rsi
  _QWORD *v99; // rax
  __int64 v100; // rdx
  char *v101; // r11
  unsigned int v102; // ecx
  __int64 v103; // rbx
  char *v104; // r10
  _QWORD *v105; // r11
  char *v106; // rdi
  signed __int64 v107; // r11
  unsigned __int64 v108; // rax
  unsigned __int64 v109; // r9
  KPROCESSOR_MODE v110; // si
  __int64 (__fastcall *v111)(_DWORD *, POBJECT_TYPE, struct _SECURITY_SUBJECT_CONTEXT *, __int64, int, __int64, unsigned __int16 *, int, int, __int64, _QWORD *); // rax
  PVOID v112; // rbx
  unsigned __int64 *ShadowDirectory; // rax
  NTSTATUS v114; // eax
  __int16 v115; // bx
  PVOID v116; // rax
  __int16 v117; // cx
  NTSTATUS v118; // eax
  KPROCESSOR_MODE v119; // r9
  struct _OBJECT_TYPE *v120; // r8
  void *v121; // rcx
  PVOID v122; // r14
  signed __int64 v123; // rax
  signed __int64 v124; // rtt
  signed __int64 v125; // rax
  signed __int64 v126; // rcx
  bool v127; // zf
  signed __int64 v128; // rtt
  char *v129; // rax
  struct _KTHREAD *v130; // rcx
  volatile signed __int64 *v131; // rbx
  signed __int64 v132; // rcx
  bool v133; // cc
  signed __int64 v134; // rcx
  ACCESS_MASK v135; // edx
  struct _ACCESS_STATE *v136; // r8
  char *v137; // r14
  int v138; // ebx
  unsigned int v139; // ebx
  PVOID Pool2; // rsi
  char *v141; // rbx
  void *v142; // rcx
  __int16 v143; // ax
  __int64 v144; // rdx
  __int64 v145; // rcx
  struct _KTHREAD *v146; // rax
  NTSTATUS v147; // ecx
  __int64 Tag; // [rsp+20h] [rbp-E0h]
  NTSTATUS v149; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v150; // [rsp+68h] [rbp-98h]
  __int64 v151[2]; // [rsp+70h] [rbp-90h] BYREF
  int v152; // [rsp+80h] [rbp-80h]
  int v153; // [rsp+84h] [rbp-7Ch] BYREF
  int v154[2]; // [rsp+88h] [rbp-78h]
  signed __int64 *v155; // [rsp+90h] [rbp-70h] BYREF
  int v156; // [rsp+98h] [rbp-68h]
  NTSTATUS v157; // [rsp+9Ch] [rbp-64h] BYREF
  void *Src[2]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v159[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v160; // [rsp+B4h] [rbp-4Ch]
  PESILO v161; // [rsp+B8h] [rbp-48h]
  __int64 v162; // [rsp+C0h] [rbp-40h] BYREF
  PVOID Object; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v164; // [rsp+D0h] [rbp-30h] BYREF
  PVOID ReturnedSiloContext; // [rsp+D8h] [rbp-28h] BYREF
  PVOID v166; // [rsp+E0h] [rbp-20h] BYREF
  PVOID ThreadServerSilo; // [rsp+E8h] [rbp-18h]
  __int64 v168; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v169; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v170; // [rsp+108h] [rbp+8h] BYREF
  __int128 v171; // [rsp+118h] [rbp+18h]
  __int128 v172; // [rsp+128h] [rbp+28h]
  __int64 v173; // [rsp+138h] [rbp+38h]
  BOOLEAN v174; // [rsp+190h] [rbp+90h]
  int v176; // [rsp+1A0h] [rbp+A0h]

  v176 = a3;
  v13 = 0LL;
  Object = 0LL;
  v173 = 0LL;
  *(_OWORD *)a11 = 0LL;
  a11[2] = 0LL;
  v15 = a3;
  v159[1] = 0;
  v17 = 0LL;
  v168 = 0LL;
  *(_QWORD *)v154 = 0LL;
  v155 = 0LL;
  v156 = 64;
  v170 = 0LL;
  v171 = 0LL;
  v172 = 0LL;
  *(_OWORD *)v151 = 0LL;
  if ( a12 )
  {
    *a12 = 0;
  }
  v127 = ObpCaseInsensitive == 0;
  v18 = 0LL;
  v19 = (POBJECT_TYPE *)a4;
  *a13 = 0LL;
  v159[0] = 16;
  v149 = 0;
  v157 = 0;
  v174 = 1;
  v150 = 0LL;
  v160 = -1;
  v161 = Silo;
  if ( !v127
    && (*(_BYTE *)(a4 + 66) & 1) != 0
    && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x80000) == 0 )
  {
    v15 = a3 | 0x40;
    v176 = a3 | 0x40;
  }
  v20 = 1;
  if ( (v15 & 0x400) == 0 )
  {
    v20 = a5;
  }
  v152 = v20;
  v153 = v15 & 0x40;
  if ( !a8 )
  {
    v153 = v15 & 0x40 | 1;
  }
  if ( a1 )
  {
    result = ObpReferenceObjectByHandleWithTag(a1, 0, 0, a5, 'tlfD', (__int64)&Object, 0LL, (__int64)&v168);
    v149 = result;
    if ( result < 0 )
    {
      return result;
    }
    if ( HIDWORD(v168) )
    {
      v160 &= HIDWORD(v168);
      if ( (v160 & a10->OriginalDesiredAccess) != a10->OriginalDesiredAccess )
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
      v149 = ObReferenceObjectByPointer(Object, 0, (POBJECT_TYPE)a4, a5);
      if ( v149 >= 0 )
      {
        v13 = v18;
      }
      ObfDereferenceObject((PVOID)v18);
      result = v149;
      *a13 = v13;
      return result;
    }
    *(UNICODE_STRING *)v151 = *a2;
    if ( SepLearningModeTokenCount )
    {
      *((_QWORD *)&v171 + 1) = a2;
      *(_QWORD *)&v171 = a4 + 16;
      *(_QWORD *)&v172 = a1;
      SeSetLearningModeObjectInformation((__int64)&v170);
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
    v24 = OBP_GET_SILO_ROOT_DIRECTORY_FROM_SILO((__int64)Silo);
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
  v27 = (__int64)a2;
  if ( SepLearningModeTokenCount )
  {
    *((_QWORD *)&v171 + 1) = a2;
    *(_QWORD *)&v171 = a4 + 16;
    *(_QWORD *)&v172 = 0LL;
    SeSetLearningModeObjectInformation((__int64)&v170);
  }
  while ( 1 )
  {
LABEL_39:
    if ( *(_WORD *)v27 < 8u )
    {
      if ( *(_WORD *)v27 == 6 && *(_DWORD *)*p_Buffer == 4128860 && (*p_Buffer)[2] == 63 )
      {
        v66 = ObpReferenceCurrentDeviceMap(v15, &v155);
        *(_QWORD *)v154 = v66;
        v17 = (__int64)v66;
        if ( v66 )
        {
          v67 = (void *)*v66;
          if ( v67 )
          {
            v119 = a5;
            v18 = (__int64)v67;
            v120 = (struct _OBJECT_TYPE *)v19;
            v121 = v67;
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
    if ( v19 == IoFileObjectType && ObpUseSystemDeviceMap(v27) )
    {
      v176 = v15 | 0x800;
    }
    CurrentThread = KeGetCurrentThread();
    *(_QWORD *)v154 = 0LL;
    v155 = 0LL;
    Process = (__int64)CurrentThread->Process;
    ProcessServerSilo = (PVOID)PsGetProcessServerSilo(Process);
    ThreadServerSilo = PsGetThreadServerSilo(CurrentThread);
    v31 = ProcessServerSilo != ThreadServerSilo;
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) == 0 || (v176 & 0x800) != 0 )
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
        v169 = 0LL;
        TokenDeviceMap = SeGetTokenDeviceMap((__int64)p_Lock, &v169);
        v36 = *(_QWORD *)v154;
        if ( TokenDeviceMap >= 0 )
        {
          v36 = v169;
        }
        *(_QWORD *)v154 = v36;
        ObfDereferenceObjectWithTag(p_Lock, 'tlfD');
        if ( v36 )
        {
          v17 = *(_QWORD *)v154;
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
    v155 = ServerSiloGlobals;
    _m_prefetchw(ServerSiloGlobals);
    v37 = *ServerSiloGlobals;
    if ( (*ServerSiloGlobals & 0xF) == 0 )
    {
      goto LABEL_68;
    }
    do
    {
      v38 = _InterlockedCompareExchange64(v155, v37 - 1, v37);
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
      *(_QWORD *)v154 = v17;
    }
    else
    {
LABEL_68:
      v17 = (__int64)ObpSlowReferenceDeviceMap(v155);
      *(_QWORD *)v154 = v17;
    }
    if ( v17 )
    {
      goto LABEL_75;
    }
    if ( !v31 )
    {
      v155 = 0LL;
      v17 = (__int64)ObpSetCurrentProcessDeviceMap();
      *(_QWORD *)v154 = v17;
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
      v27 = (__int64)a2;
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
      *(_OWORD *)v151 = *(_OWORD *)v27;
LABEL_142:
      v57 = a10;
LABEL_143:
      v40 = v151[0];
      v42 = (_WORD *)v151[1];
LABEL_144:
      v69 = (__int64)a11;
      while ( 1 )
      {
        v70 = (unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v18 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v18 - 48) >> 8);
        v71 = ObTypeIndexTable[v70];
        v72 = *(__int64 (__fastcall **)(__int64, __int64, struct _ACCESS_STATE *, _QWORD, int, UNICODE_STRING *, __int64 *, __int64, __int64, __int64 *))(v71 + 144);
        if ( !v72 )
        {
          break;
        }
LABEL_244:
        v162 = 0LL;
        if ( (char *)v72 == (char *)ObpParseSymbolicLinkEx )
        {
          v27 = (__int64)a2;
          v115 = v176;
          v62 = ObpParseSymbolicLinkEx(
                  (_DWORD *)v18,
                  (POBJECT_TYPE)a4,
                  (struct _SECURITY_SUBJECT_CONTEXT *)v57,
                  (unsigned __int8)v152,
                  v176,
                  (__int64)a2,
                  (unsigned __int16 *)v151,
                  a6,
                  a7,
                  (__int64)v159,
                  &v162);
          v149 = v62;
        }
        else
        {
          if ( a8 )
          {
            goto LABEL_338;
          }
          ObfReferenceObject((PVOID)v18);
          if ( *(_QWORD *)v69 )
          {
            ExReleasePushLockEx((_QWORD *)(*(_QWORD *)v69 + 296LL), 0LL);
            if ( *(_BYTE *)(v69 + 22) )
            {
              ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)v69, 'ULbO');
              *(_BYTE *)(v69 + 22) = 0;
            }
            *(_QWORD *)v69 = 0LL;
            *(_BYTE *)(v69 + 21) = 0;
            KeLeaveCriticalRegion();
          }
          v127 = (*(_BYTE *)(v71 + 67) & 1) == 0;
          v27 = (__int64)a2;
          if ( v127 )
          {
            v114 = v72(v18, a4, v57, (unsigned __int8)v152, v176, a2, v151, a6, a7, &v162);
          }
          else
          {
            v114 = ((__int64 (__fastcall *)(__int64, __int64, struct _ACCESS_STATE *, _QWORD, int, UNICODE_STRING *, __int64 *, __int64, __int64, _WORD *, __int64 *))v72)(
                     v18,
                     a4,
                     v57,
                     (unsigned __int8)v152,
                     v176,
                     a2,
                     v151,
                     a6,
                     a7,
                     v159,
                     &v162);
          }
          v149 = v114;
          ObfDereferenceObject((PVOID)v18);
          v62 = v149;
          v115 = v176;
        }
        if ( v62 < 0 )
        {
          goto LABEL_287;
        }
        v116 = v150;
        v18 = v162;
        if ( v150 )
        {
          ObDereferenceObjectDeferDelete(v150);
          v62 = v149;
          v116 = 0LL;
          v150 = 0LL;
        }
        if ( v62 != 260 )
        {
          if ( v62 != 872 )
          {
            v116 = (PVOID)v18;
          }
          v150 = v116;
        }
        if ( (v160 & v57->OriginalDesiredAccess) != v57->OriginalDesiredAccess )
        {
          goto LABEL_345;
        }
        if ( v62 != 260 && v62 != 872 && v62 != 280 )
        {
          goto LABEL_339;
        }
        if ( (v115 & 0x1000) != 0 && v62 != 872 )
        {
          goto LABEL_342;
        }
        if ( !--v156 )
        {
          goto LABEL_344;
        }
        if ( !*(_WORD *)v27 )
        {
          goto LABEL_343;
        }
        if ( v17 )
        {
          ObpDereferenceCurrentDeviceMap((volatile signed __int64 *)v17, v155);
          v62 = v149;
          v17 = 0LL;
          *(_QWORD *)v154 = 0LL;
        }
        if ( *(_QWORD *)v69 )
        {
          ExReleasePushLockEx((_QWORD *)(*(_QWORD *)v69 + 296LL), 0LL);
          if ( *(_BYTE *)(v69 + 22) )
          {
            ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)v69, 'ULbO');
            *(_BYTE *)(v69 + 22) = 0;
          }
          *(_QWORD *)v69 = 0LL;
          *(_BYTE *)(v69 + 21) = 0;
          KeLeaveCriticalRegion();
          v62 = v149;
        }
        p_Buffer = (wchar_t **)(v27 + 8);
        v117 = **(_WORD **)(v27 + 8);
        if ( v62 != 280 )
        {
          if ( v117 != 92 )
          {
            goto LABEL_343;
          }
          if ( v62 == 872 )
          {
            v18 = (__int64)ObpRootDirectoryObject;
            v15 = v176;
            v19 = (POBJECT_TYPE *)a4;
          }
          else
          {
            v166 = 0LL;
            v118 = PsGetPermanentSiloContext(Silo, PsObjectDirectorySiloContextSlot, &v166);
            v18 = (__int64)v166;
            p_Buffer = (wchar_t **)(v27 + 8);
            v15 = v176;
            v19 = (POBJECT_TYPE *)a4;
            if ( v118 < 0 )
            {
              v18 = (__int64)ObpRootDirectoryObject;
            }
            v166 = (PVOID)v18;
          }
          goto LABEL_39;
        }
        if ( v117 == 92 )
        {
          goto LABEL_343;
        }
        *(_OWORD *)v151 = *(_OWORD *)v27;
        v42 = (_WORD *)v151[1];
        v40 = v151[0];
      }
LABEL_146:
      if ( (POBJECT_TYPE)v71 != ObpDirectoryObjectType )
      {
LABEL_338:
        v122 = v150;
        v149 = STATUS_OBJECT_TYPE_MISMATCH;
        goto LABEL_289;
      }
      ThreadServerSilo = (PVOID)v18;
      if ( v40 && *v42 == 92 )
      {
        ++v42;
        v40 -= 2;
        WORD1(v151[0]) -= 2;
        v151[1] = (__int64)v42;
        LOWORD(v151[0]) = v40;
      }
      *(_OWORD *)Src = *(_OWORD *)v151;
      if ( v40 )
      {
        do
        {
          if ( *v42 == 92 )
          {
            break;
          }
          ++v42;
          v127 = v40 == 2;
          v40 -= 2;
          v151[1] = (__int64)v42;
          LOWORD(v151[0]) = v40;
        }
        while ( !v127 );
      }
      WORD1(v151[0]) -= LOWORD(Src[0]) - v40;
      LOWORD(Src[0]) -= v40;
      if ( !LOWORD(Src[0]) )
      {
        v122 = v150;
        v149 = STATUS_OBJECT_NAME_INVALID;
        goto LABEL_289;
      }
      if ( (_BYTE)v152 && (v57->Flags & 1) == 0 )
      {
        v174 = ObpCheckTraverseAccess(v18, v70, v57, v40, v152, &v157);
        if ( !v174 )
        {
          v62 = v157;
          if ( v157 >= 0 )
          {
            v62 = -1073741772;
          }
          v157 = v62;
          if ( LOWORD(v151[0]) || !a8 )
          {
            goto LABEL_336;
          }
          v73 = 1;
LABEL_167:
          if ( *(_QWORD *)v69 )
          {
            v75 = (unsigned __int64 *)(v18 + 296);
            if ( v73 )
            {
              ExAcquirePushLockExclusiveEx(v75, 0);
            }
            else
            {
              ExAcquirePushLockSharedEx(v75, 0);
            }
            v76 = *(signed __int64 **)v69;
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)v69 + 296LL), 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(v76 + 37);
            }
            KeAbPostRelease((ULONG_PTR)(v76 + 37));
            if ( *(_BYTE *)(v69 + 22) )
            {
              ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)v69, 'ULbO');
              *(_BYTE *)(v69 + 22) = 0;
            }
            *(_QWORD *)v69 = v18;
            *(_BYTE *)(v69 + 21) = v73;
          }
          else if ( v73 )
          {
            ObpLockDirectoryExclusive(v69, v18);
          }
          else
          {
            *(_QWORD *)v69 = v18;
            *(_BYTE *)(v69 + 21) = 0;
            v74 = KeGetCurrentThread();
            --v74->KernelApcDisable;
            ExAcquirePushLockSharedEx((PULONG_PTR)(v18 + 296), 0);
          }
          v77 = LOWORD(Src[0]);
          v78 = LOWORD(Src[0]) >> 1;
          v79 = (unsigned __int16 *)Src[1];
          if ( v78 < 4 )
          {
            v87 = 0;
          }
          else
          {
            v80 = 0LL;
            do
            {
              v81 = *(_QWORD *)v79;
              if ( (*(_QWORD *)v79 & 0xFF80FF80FF80FF80uLL) != 0 )
              {
                v82 = 4LL;
                do
                {
                  v83 = (unsigned __int16)v81;
                  if ( (unsigned __int16)v81 >= 0x61u )
                  {
                    if ( (unsigned __int16)v81 <= 0x7Au )
                    {
                      v83 = (unsigned __int16)v81 - 32;
                    }
                    else
                    {
                      CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
                      v83 = NLS_UPCASE(CurrentServerSiloGlobals[154], v85);
                    }
                  }
                  *(_QWORD *)&v86 = v81;
                  *((_QWORD *)&v86 + 1) = v83;
                  v81 = v86 >> 16;
                  --v82;
                }
                while ( v82 );
              }
              else
              {
                v81 &= 0xFFDFFFDFFFDFFFDFuLL;
              }
              v79 += 4;
              v78 -= 4;
              v80 = v81 + (v80 >> 1) + 3 * v80;
            }
            while ( v78 >= 4 );
            v69 = (__int64)a11;
            v77 = LOWORD(Src[0]);
            v87 = v80 + HIDWORD(v80);
          }
          if ( !v78 )
          {
LABEL_199:
            v94 = v153;
            *(_DWORD *)(v69 + 16) = v87;
            v95 = v94 & 0x40;
            v96 = v87 % 0x25;
            v97 = (__int64 **)(*(_QWORD *)v69 + 8 * v96);
            *(_BYTE *)(v69 + 20) = v96;
            v98 = *v97;
            if ( !*v97 )
            {
LABEL_238:
              v18 = 0LL;
              goto LABEL_239;
            }
            while ( 1 )
            {
              if ( *((_DWORD *)v98 + 4) == *(_DWORD *)(v69 + 16) )
              {
                v99 = PsGetCurrentServerSiloGlobals();
                v102 = v77;
                v103 = v99[154];
                if ( v77 == *(unsigned __int16 *)(v100 + 8) )
                {
                  v104 = v101;
                  v105 = *(_QWORD **)(v100 + 16);
                  v106 = &v104[v77];
                  if ( (unsigned __int64)v77 >= 8 )
                  {
                    do
                    {
                      if ( *(_QWORD *)v104 != *v105 )
                      {
                        break;
                      }
                      v102 -= 8;
                      if ( !v102 )
                      {
                        goto LABEL_224;
                      }
                      v104 += 8;
                      ++v105;
                    }
                    while ( v102 >= 8 );
                  }
                  if ( v104 >= v106 )
                  {
LABEL_224:
                    v18 = v98[1];
                    *(_QWORD *)(v69 + 8) = v97;
                    if ( v18 )
                    {
                      v17 = *(_QWORD *)v154;
                      v57 = a10;
                      v110 = v152;
                      goto LABEL_226;
                    }
LABEL_239:
                    v17 = *(_QWORD *)v154;
                    v57 = a10;
                    v110 = v152;
                    if ( (v153 & 1) != 0 )
                    {
                      v112 = *(PVOID *)v69;
                      do
                      {
                        ShadowDirectory = (unsigned __int64 *)ObpGetShadowDirectory(
                                                                (__int64)v112,
                                                                v17,
                                                                &v153,
                                                                (struct _SECURITY_SUBJECT_CONTEXT *)a10,
                                                                v110);
                        v112 = ShadowDirectory;
                        if ( !ShadowDirectory )
                        {
                          break;
                        }
                        ObpLockUnrelatedDirectoryShared((PVOID *)v69, ShadowDirectory);
                        v18 = ObpLookupDirectoryUsingHash((__int64)v112, (const UNICODE_STRING *)Src, v69, v153);
                      }
                      while ( !v18 );
                    }
LABEL_226:
                    if ( v174 )
                    {
                      if ( !v18 )
                      {
                        goto LABEL_312;
                      }
                      v40 = v151[0];
                      if ( LOWORD(v151[0])
                        || (v111 = *(__int64 (__fastcall **)(_DWORD *, POBJECT_TYPE, struct _SECURITY_SUBJECT_CONTEXT *, __int64, int, __int64, unsigned __int16 *, int, int, __int64, _QWORD *))(ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v18 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v18 - 48) >> 8)] + 144)) != 0LL
                        && (v111 == ObpParseSymbolicLinkEx || !a8) )
                      {
                        v70 = (unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v18 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v18 - 48) >> 8);
                        v71 = ObTypeIndexTable[v70];
                        v72 = *(__int64 (__fastcall **)(__int64, __int64, struct _ACCESS_STATE *, _QWORD, int, UNICODE_STRING *, __int64 *, __int64, __int64, __int64 *))(v71 + 144);
                        if ( v72 )
                        {
                          goto LABEL_244;
                        }
                        v42 = (_WORD *)v151[1];
                        goto LABEL_146;
                      }
                      v119 = a5;
                      v120 = (struct _OBJECT_TYPE *)a4;
                      v121 = (void *)v18;
LABEL_286:
                      v62 = ObReferenceObjectByPointer(v121, 0, v120, v119);
                      v149 = v62;
LABEL_287:
                      v122 = v150;
LABEL_288:
                      if ( v62 < 0 )
                      {
                        goto LABEL_289;
                      }
                      goto LABEL_293;
                    }
                    if ( !v18 )
                    {
LABEL_312:
                      if ( LOWORD(v151[0]) )
                      {
                        v122 = v150;
                        v149 = STATUS_OBJECT_PATH_NOT_FOUND;
                        goto LABEL_289;
                      }
                      if ( !a8 )
                      {
                        v122 = v150;
                        v149 = STATUS_OBJECT_NAME_NOT_FOUND;
                        goto LABEL_289;
                      }
                      v135 = 4;
                      v136 = v57;
                      v137 = (char *)ThreadServerSilo;
                      if ( (POBJECT_TYPE)a4 == ObpDirectoryObjectType )
                      {
                        v135 = 8;
                      }
                      LOBYTE(Tag) = 0;
                      if ( ObCheckCreateObjectAccess(
                             (__int64)ThreadServerSilo,
                             v135,
                             v136,
                             (__int64)Src,
                             Tag,
                             v110,
                             &v149) )
                      {
                        v138 = *((_DWORD *)v137 + 85);
                        if ( v138 != -1
                          && ((POBJECT_TYPE)a4 == MmSectionObjectType || (POBJECT_TYPE)a4 == ObpSymbolicLinkObjectType)
                          && v138 != (unsigned int)PsGetCurrentProcessSessionId()
                          && !SeSinglePrivilegeCheck(SeCreateGlobalPrivilege, v110)
                          && !ObpIsUnsecureName((PCUNICODE_STRING)Src, (v176 & 0x40) != 0) )
                        {
                          v122 = v150;
                          v149 = STATUS_ACCESS_DENIED;
                          goto LABEL_289;
                        }
                        v139 = LOWORD(Src[0]);
                        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, LOWORD(Src[0]), 'mNbO');
                        if ( Pool2 )
                        {
                          if ( ObpInsertDirectoryEntry(v137, a8, v69) )
                          {
                            memmove(Pool2, Src[1], v139);
                            v141 = &a8[-ObpInfoMaskToOffset[*(a8 - 22) & 3] - 48];
                            v142 = (void *)*((_QWORD *)v141 + 2);
                            if ( v142 )
                            {
                              ExFreePoolWithTag(v142, 0);
                            }
                            v143 = (__int16)Src[0];
                            v18 = (__int64)a8;
                            v122 = v150;
                            *((_WORD *)v141 + 4) = Src[0];
                            *((_WORD *)v141 + 5) = v143;
                            *((_QWORD *)v141 + 2) = Pool2;
                            v149 = 0;
                            goto LABEL_293;
                          }
                          ExFreePoolWithTag(Pool2, 0);
                        }
                        v122 = v150;
                        v149 = STATUS_INSUFFICIENT_RESOURCES;
                        goto LABEL_289;
                      }
                      v122 = v150;
                      if ( v149 < 0 )
                      {
                        goto LABEL_289;
                      }
                      v62 = -1073741772;
                      v149 = STATUS_OBJECT_NAME_NOT_FOUND;
                      goto LABEL_288;
                    }
                    v62 = v157;
LABEL_336:
                    v149 = v62;
                    goto LABEL_287;
                  }
                  if ( v95 )
                  {
                    v107 = (char *)v105 - v104;
                    while ( 1 )
                    {
                      v108 = *(unsigned __int16 *)v104;
                      v109 = *(unsigned __int16 *)&v104[v107];
                      if ( (_WORD)v108 != (_WORD)v109 )
                      {
                        if ( (unsigned int)v108 >= 0x61 )
                        {
                          if ( (unsigned int)v108 > 0x7A )
                          {
                            if ( v103 && (unsigned __int16)v108 >= 0xC0u )
                            {
                              LOWORD(v108) = *(_WORD *)(v103
                                                      + 2
                                                      * ((v108 & 0xF)
                                                       + *(unsigned __int16 *)(v103
                                                                             + 2LL
                                                                             * (((unsigned __int8)v108 >> 4)
                                                                              + (unsigned int)*(unsigned __int16 *)(v103 + 2 * (v108 >> 8))))))
                                           + v108;
                            }
                          }
                          else
                          {
                            LOWORD(v108) = v108 - 32;
                          }
                        }
                        if ( (unsigned int)v109 >= 0x61 )
                        {
                          if ( (unsigned int)v109 > 0x7A )
                          {
                            if ( v103 && (unsigned __int16)v109 >= 0xC0u )
                            {
                              LOWORD(v109) = *(_WORD *)(v103
                                                      + 2
                                                      * ((v109 & 0xF)
                                                       + *(unsigned __int16 *)(v103
                                                                             + 2LL
                                                                             * (((unsigned __int8)v109 >> 4)
                                                                              + (unsigned int)*(unsigned __int16 *)(v103 + 2 * (v109 >> 8))))))
                                           + v109;
                            }
                          }
                          else
                          {
                            LOWORD(v109) = v109 - 32;
                          }
                        }
                        if ( (_WORD)v108 != (_WORD)v109 )
                        {
                          break;
                        }
                      }
                      v104 += 2;
                      if ( v104 >= v106 )
                      {
                        goto LABEL_224;
                      }
                    }
                  }
                  else
                  {
                    while ( *(_WORD *)v104 == *(_WORD *)v105 )
                    {
                      v104 += 2;
                      v105 = (_QWORD *)((char *)v105 + 2);
                      if ( v104 >= v106 )
                      {
                        goto LABEL_224;
                      }
                    }
                  }
                }
              }
              v97 = (__int64 **)v98;
              v98 = (__int64 *)*v98;
              if ( !v98 )
              {
                goto LABEL_238;
              }
            }
          }
          while ( 1 )
          {
            v88 = *v79++;
            --v78;
            v89 = (v87 >> 1) + 3 * v87;
            if ( v88 < 0x61 )
            {
              goto LABEL_197;
            }
            if ( v88 <= 0x7A )
            {
              break;
            }
            v90 = PsGetCurrentServerSiloGlobals();
            v92 = NLS_UPCASE(v90[154], v91);
            v87 = v92 + v93;
LABEL_198:
            if ( !v78 )
            {
              goto LABEL_199;
            }
          }
          v89 -= 32;
LABEL_197:
          v87 = v88 + v89;
          goto LABEL_198;
        }
        v40 = v151[0];
      }
      v73 = a8 && !v40;
      goto LABEL_167;
    }
    Buffer = a2->Buffer;
    v40 = a2->Length - 8;
    v41 = a2->MaximumLength - 8;
    LOWORD(v151[0]) = v40;
    v42 = Buffer + 4;
    v151[1] = (__int64)(Buffer + 4);
    WORD1(v151[0]) = v41;
    if ( (POBJECT_TYPE *)a4 != IoFileObjectType
      || (v153 & 1) == 0
      || v40 < 6u
      || Buffer[5] != 58
      || Buffer[6] != 92
      || (v43 = ((unsigned __int16)*v42 | 0x20u) - 97, (unsigned int)v43 >= 0x1A) )
    {
LABEL_101:
      v18 = *(_QWORD *)v17;
      v57 = a10;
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
        ObpPushStackInfo(v18 - 48);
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
      v56 = KeGetCurrentThread();
      v127 = v56->SpecialApcDisable++ == -1;
      if ( v127 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v56->ApcState.ApcListHead[0].Flink != &v56->152 )
      {
        KiCheckForKernelApcDelivery(v55, v54);
      }
      if ( v18 )
      {
        break;
      }
LABEL_99:
      v44 = *(_QWORD *)(v44 + 24);
      if ( !v44 )
      {
        v42 = (_WORD *)v151[1];
        v40 = v151[0];
        goto LABEL_101;
      }
    }
    v151[1] += 4LL;
    LOWORD(v151[0]) -= 4;
    v57 = a10;
    v58 = ObHeaderCookie ^ *(_BYTE *)(v18 - 24) ^ ((unsigned __int16)(v18 - 48) >> 8);
    v164 = 0LL;
    if ( v58 == *(_BYTE *)(IoDeviceObjectType + 40) )
    {
      v59 = IopParseDevice(
              (struct _DEVICE_OBJECT *)v18,
              (POBJECT_TYPE *)a4,
              a10,
              v152,
              v176,
              a2,
              (const UNICODE_STRING *)v151,
              a6,
              a7,
              (__int64)v159,
              (PFILE_OBJECT *)&v164);
    }
    else
    {
      v59 = ObpParseSymbolicLinkEx(
              (_DWORD *)v18,
              (POBJECT_TYPE)a4,
              (struct _SECURITY_SUBJECT_CONTEXT *)a10,
              (unsigned __int8)v152,
              v176,
              (__int64)a2,
              (unsigned __int16 *)v151,
              a6,
              a7,
              (__int64)v159,
              &v164);
    }
    v149 = v59;
    _m_prefetchw(v46);
    v60 = *v46;
    if ( (v18 ^ (unsigned __int64)*v46) >= 0xF )
    {
LABEL_108:
      ObfDereferenceObjectWithTag((PVOID)v18, 'ULbO');
    }
    else
    {
      while ( 1 )
      {
        v61 = v60;
        v60 = _InterlockedCompareExchange64(v46, v60 + 1, v60);
        if ( v61 == v60 )
        {
          break;
        }
        if ( (v18 ^ (unsigned __int64)v60) >= 0xF )
        {
          goto LABEL_108;
        }
      }
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(v18 - 48);
      }
    }
    v62 = v149;
    if ( v149 < 0 )
    {
      goto LABEL_287;
    }
    v18 = v164;
    if ( v149 != STATUS_REPARSE )
    {
      v63 = v150;
      if ( v149 != STATUS_REPARSE_GLOBAL )
      {
        v63 = (void *)v164;
      }
      v150 = v63;
    }
    if ( (v160 & a10->OriginalDesiredAccess) != a10->OriginalDesiredAccess )
    {
LABEL_345:
      v122 = v150;
      v149 = STATUS_ACCESS_DENIED;
      goto LABEL_289;
    }
    if ( v149 != STATUS_REPARSE && v149 != STATUS_REPARSE_GLOBAL && v149 != STATUS_REPARSE_OBJECT )
    {
LABEL_339:
      v122 = 0LL;
      if ( !v18 )
      {
        v62 = -1073741772;
      }
      v149 = v62;
      goto LABEL_288;
    }
    v15 = v176;
    if ( (v176 & 0x1000) != 0 && v149 != STATUS_REPARSE_GLOBAL )
    {
LABEL_342:
      v122 = v150;
      v149 = STATUS_REPARSE_POINT_ENCOUNTERED;
      goto LABEL_289;
    }
    if ( !--v156 )
    {
LABEL_344:
      v122 = v150;
      v149 = STATUS_OBJECT_NAME_NOT_FOUND;
      goto LABEL_289;
    }
    v27 = (__int64)a2;
    if ( !a2->Length )
    {
      goto LABEL_343;
    }
    ObpDereferenceCurrentDeviceMap((volatile signed __int64 *)v17, v155);
    v64 = a2->Buffer;
    p_Buffer = &a2->Buffer;
    v17 = 0LL;
    *(_QWORD *)v154 = 0LL;
    v65 = *v64;
    if ( v149 == STATUS_REPARSE_OBJECT )
    {
      break;
    }
    if ( v65 != 92 )
    {
      goto LABEL_343;
    }
    if ( v149 == STATUS_REPARSE_GLOBAL )
    {
      v18 = (__int64)ObpRootDirectoryObject;
      v19 = (POBJECT_TYPE *)a4;
    }
    else
    {
      v19 = (POBJECT_TYPE *)a4;
      v18 = (__int64)OBP_GET_SILO_ROOT_DIRECTORY_FROM_SILO((__int64)Silo);
    }
  }
  if ( v65 != 92 )
  {
    *(UNICODE_STRING *)v151 = *a2;
    goto LABEL_143;
  }
LABEL_343:
  v122 = v150;
  v149 = STATUS_OBJECT_NAME_INVALID;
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
  if ( v122 )
  {
    ObDereferenceObjectDeferDelete(v122);
  }
  if ( Object )
  {
    ObDereferenceObjectDeferDelete(Object);
  }
  SeClearLearningModeObjectInformation();
  if ( v17 )
  {
    if ( v155 && (_m_prefetchw(v155), v123 = *v155, (v17 ^ (unsigned __int64)*v155) < 0xF) )
    {
      while ( 1 )
      {
        v124 = v123;
        v123 = _InterlockedCompareExchange64(v155, v123 + 1, v123);
        if ( v124 == v123 )
        {
          break;
        }
        if ( (v17 ^ (unsigned __int64)v123) >= 0xF )
        {
          goto LABEL_302;
        }
      }
    }
    else
    {
LABEL_302:
      _m_prefetchw((const void *)(v17 + 240));
      v125 = *(_QWORD *)(v17 + 240);
      v126 = v125 - 1;
      v127 = v125 == 1;
      if ( v125 - 1 <= 0 )
      {
LABEL_305:
        if ( !v127 )
        {
          __fastfail(0xEu);
        }
        v129 = (char *)PsGetServerSiloGlobals(*(_QWORD *)(v17 + 16));
        v130 = KeGetCurrentThread();
        v131 = (volatile signed __int64 *)(v129 + 120);
        --v130->SpecialApcDisable;
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v129 + 15, 0);
        v132 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 240), 0xFFFFFFFFFFFFFFFFuLL);
        v133 = v132 <= 1;
        v134 = v132 - 1;
        if ( v133 )
        {
          if ( v134 )
          {
            __fastfail(0xEu);
          }
          *(_QWORD *)(*(_QWORD *)v17 + 304LL) = 0LL;
        }
        else
        {
          v17 = 0LL;
        }
        if ( (_InterlockedExchangeAdd64(v131, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(v131);
        }
        KeAbPostRelease((ULONG_PTR)v131);
        v146 = KeGetCurrentThread();
        v127 = v146->SpecialApcDisable++ == -1;
        if ( v127 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v146->ApcState.ApcListHead[0].Flink != &v146->152 )
        {
          KiCheckForKernelApcDelivery(v145, v144);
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
          v128 = v125;
          v125 = _InterlockedCompareExchange64((volatile signed __int64 *)(v17 + 240), v126, v125);
          if ( v128 == v125 )
          {
            break;
          }
          v126 = v125 - 1;
          v127 = v125 == 1;
          if ( v125 - 1 <= 0 )
          {
            goto LABEL_305;
          }
        }
      }
    }
  }
  v147 = v149;
  if ( v149 < 0 )
  {
    v18 = 0LL;
  }
  else if ( a12 && v160 != -1 )
  {
    *a12 = v160;
    result = v147;
    *a13 = v18;
    return result;
  }
  result = v149;
  *a13 = v18;
  return result;
}
