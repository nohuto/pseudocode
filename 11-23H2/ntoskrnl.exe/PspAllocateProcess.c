/*
 * XREFs of PspAllocateProcess
 * Callers:
 *     NtCreateUserProcess
 *     PsCreateMinimalProcess
 *     PspCreateProcess
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExCreateHandle
 *     ExFreePoolWithTag
 *     ExInitializePushLock
 *     ExReleaseRundownProtection_0
 *     IoDiskIoAttributionReference
 *     KeAddProcessorAffinityEx
 *     KeCopyXfdMaskToPeb
 *     KeInitializeIdealProcessorAssignmentBlock
 *     KeInitializeProcess
 *     KeInitializeProcessUserCetLogging
 *     KeIsCoreIsolationMitigationPolicyEnforceable
 *     KeIsUserCetAllowed
 *     KeQueryActiveGroupCount
 *     KeQueryAffinityProcess
 *     KeQueryMaximumGroupCount
 *     KeQuerySystemTimePrecise
 *     KeQuerySystemTimeUnsafe
 *     KeQueryUnbiasedInterruptTime
 *     KeSecureProcess
 *     KeSelectGroupFromNode
 *     KeSelectNodeForAffinity
 *     KeSetCpuSetsProcess
 *     KeStartIdealProcessorAssignmentBlock
 *     KiCopyAffinityEx
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     memset
 *     MiSectionControlArea
 *     MmCreatePeb
 *     MmCreateProcessAddressSpace
 *     MmGetDefaultPagePriority
 *     MmGetSectionInformation
 *     MmGetSectionStrongImageReference
 *     MmGetSessionIdEx
 *     MmGetSessionSchedulingGroupByProcess
 *     MmInitializeHandBuiltProcess
 *     MmInitializeHandBuiltProcess2
 *     MmInitializeProcessAddressSpace
 *     MmIsSessionLeaderProcess
 *     MmMapApiSetView
 *     MmSecureVirtualMemory
 *     ObCloseHandle
 *     ObCreateObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObject
 *     ObfReferenceObjectWithTag
 *     ObInitProcess
 *     ObRetagReferences
 *     PoEnergyContextInitialize
 *     PoEnergyEstimationEnabled
 *     PspApplyIFEOPerfOptions
 *     PspApplyMitigationOptions
 *     PspAssignProcessQuotaBlock
 *     PspAttachSession
 *     PspComputeQuantumAndPriority
 *     PspDetachSession
 *     PspHardenMitigationOptions
 *     PspInheritMitigationAuditOptions
 *     PspInheritMitigationOptions
 *     PspInheritQuota
 *     PspInitializeFullProcessImageName
 *     PspInitializeProcessSecurity
 *     PspLockProcessExclusive
 *     PspMapSiloSharedDataView
 *     PspPrepareSystemDllInitBlock
 *     PspReadIFEOMitigationAuditOptions
 *     PspReadIFEOMitigationOptions
 *     PspReadIFEONodeOptions
 *     PspReadIFEOPerfOptions
 *     PspRundownSingleProcess
 *     PspSelectMachineForProcess
 *     PspSelectNodeForProcess
 *     PspSetProcessAffinitySafe
 *     PspSetProcessPriorityClass
 *     PspSetupReservedUserMappings
 *     PspSetupUserProcessAddressSpace
 *     PspUnlockProcessExclusive
 *     PspUpdateCreateInfo
 *     PspWow64PickBestNtdll
 *     PspWritePebAffinityInfo
 *     PsQueryProcessAttributes
 *     PsReferencePartitionSafe
 *     PsWow64GetProcessNtdllType
 *     RtlAcquirePrivilege
 *     RtlOpenImageFileOptionsKey
 *     RtlQueryImageFileKeyOption
 *     RtlReleasePrivilege
 *     SeIsTokenAssignableToProcess
 *     SeQueryInformationToken
 *     SeQuerySessionIdToken
 *     SeSinglePrivilegeCheck
 *     SmProcessCreateNotification
 *     ZwOpenKey
 */

__int64 __fastcall PspAllocateProcess(
        __int64 a1,
        char a2,
        PVOID *a3,
        char a4,
        char a5,
        char a6,
        void *a7,
        void *a8,
        int a9,
        char a10,
        __int64 a11,
        int a12,
        PVOID a13,
        _DWORD *a14,
        _QWORD *a15)
{
  __int64 v16; // r14
  __int64 v18; // r15
  unsigned int v19; // ebx
  _DWORD *v20; // r8
  unsigned int v21; // r13d
  unsigned int MaximumGroupCount; // eax
  unsigned int v23; // r12d
  __int64 result; // rax
  __int64 v25; // rdx
  char *v26; // r14
  __int16 v27; // r8
  char v28; // al
  __int16 v29; // cx
  int v30; // r8d
  __int64 Flink; // rax
  char *v32; // rcx
  __int64 v33; // r12
  int v34; // eax
  int v35; // ecx
  int DefaultPagePriority; // edx
  __int64 v37; // r8
  PVOID v38; // rcx
  int v39; // r12d
  int IsTokenAssignableToProcess; // edi
  HANDLE *v41; // r12
  NTSTATUS v42; // eax
  __int16 v43; // r11
  ULONG v44; // edi
  KPROCESSOR_MODE v45; // al
  int v46; // ecx
  __int16 v47; // r12
  bool v48; // sf
  unsigned __int16 *v49; // r12
  unsigned __int16 v50; // di
  ULONG v51; // edi
  char v52; // r13
  int v53; // r12d
  int v54; // eax
  __int64 v55; // rdx
  __int64 v56; // rdx
  unsigned __int64 v57; // r8
  __int64 SessionSchedulingGroupByProcess; // rax
  __int64 v59; // rcx
  char v60; // r8
  _DWORD *v61; // rdi
  __int64 v62; // rcx
  __int64 v63; // r12
  _BYTE *v64; // r9
  unsigned int v65; // r8d
  int inited; // eax
  int v67; // r12d
  _DWORD *v68; // rcx
  __int16 v69; // r11
  unsigned __int64 *v70; // r15
  __int64 v71; // rdx
  int v72; // ecx
  __int64 v73; // r11
  _DWORD *v74; // rax
  _DWORD *v75; // rax
  __int64 v76; // rdx
  PVOID v77; // r12
  int v78; // eax
  __int64 v79; // rdx
  __int64 v80; // rax
  unsigned __int8 v81; // r12
  __int64 v82; // rcx
  struct _KTHREAD *v83; // r13
  __int64 v84; // r12
  ULONGLONG UnbiasedInterruptTime; // rax
  _QWORD *v86; // rcx
  NTSTATUS v87; // eax
  _DWORD *v88; // r10
  int v89; // eax
  _QWORD *v90; // rax
  BOOL IsSessionLeaderProcess; // eax
  volatile signed __int32 *v92; // rdx
  unsigned __int64 v93; // rdx
  char *v94; // rcx
  __int64 v95; // rcx
  __int64 v96; // rcx
  void *v97; // rax
  __int64 v98; // rax
  bool v99; // zf
  int v100; // ecx
  int v101; // edi
  unsigned int v102; // edi
  PVOID Pool2; // rax
  int SectionInformation; // eax
  _DWORD *v105; // rcx
  __int64 v106; // rax
  __int64 v107; // r12
  __int64 v108; // r12
  PVOID v109; // rax
  size_t v110; // r8
  __int64 v111; // r12
  unsigned __int64 **v112; // rdx
  char v113; // al
  int ProcessNtdllType; // eax
  __int64 v115; // rcx
  __int64 v116; // [rsp+28h] [rbp-800h]
  __int64 v117; // [rsp+30h] [rbp-7F8h]
  unsigned __int16 v119[2]; // [rsp+78h] [rbp-7B0h] BYREF
  char v120; // [rsp+7Ch] [rbp-7ACh] BYREF
  char v121; // [rsp+7Dh] [rbp-7ABh] BYREF
  bool v122; // [rsp+7Eh] [rbp-7AAh] BYREF
  __int16 v123; // [rsp+80h] [rbp-7A8h]
  __int64 v124; // [rsp+88h] [rbp-7A0h]
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp-798h] BYREF
  int v126; // [rsp+98h] [rbp-790h]
  int v127; // [rsp+9Ch] [rbp-78Ch]
  ULONG v128; // [rsp+A0h] [rbp-788h] BYREF
  ULONG v129; // [rsp+A4h] [rbp-784h] BYREF
  int v130; // [rsp+A8h] [rbp-780h]
  int v131; // [rsp+ACh] [rbp-77Ch]
  unsigned int v132; // [rsp+B0h] [rbp-778h]
  PVOID v133; // [rsp+B8h] [rbp-770h] BYREF
  int v134; // [rsp+C0h] [rbp-768h] BYREF
  int v135; // [rsp+C4h] [rbp-764h]
  PVOID TokenInformation; // [rsp+C8h] [rbp-760h] BYREF
  unsigned __int16 *v137; // [rsp+D0h] [rbp-758h]
  unsigned __int16 *v138; // [rsp+D8h] [rbp-750h] BYREF
  _DWORD *v139; // [rsp+E0h] [rbp-748h]
  ULONG SessionId; // [rsp+E8h] [rbp-740h] BYREF
  int v141; // [rsp+ECh] [rbp-73Ch]
  int v142; // [rsp+F0h] [rbp-738h]
  volatile signed __int32 *v143; // [rsp+F8h] [rbp-730h]
  _KPROCESS *Process; // [rsp+100h] [rbp-728h]
  unsigned int v145; // [rsp+108h] [rbp-720h]
  PVOID Object; // [rsp+110h] [rbp-718h]
  ULONG v147; // [rsp+118h] [rbp-710h] BYREF
  ULONG v148; // [rsp+11Ch] [rbp-70Ch] BYREF
  int v149; // [rsp+120h] [rbp-708h]
  int v150; // [rsp+124h] [rbp-704h]
  unsigned int v151; // [rsp+128h] [rbp-700h]
  __int64 v152; // [rsp+130h] [rbp-6F8h]
  __int64 v153; // [rsp+138h] [rbp-6F0h]
  PACCESS_TOKEN Token; // [rsp+140h] [rbp-6E8h]
  PVOID Address; // [rsp+148h] [rbp-6E0h]
  unsigned __int64 v156; // [rsp+150h] [rbp-6D8h]
  PVOID *v157; // [rsp+158h] [rbp-6D0h]
  int v158; // [rsp+160h] [rbp-6C8h] BYREF
  HANDLE KeyHandle; // [rsp+168h] [rbp-6C0h] BYREF
  PVOID v160; // [rsp+170h] [rbp-6B8h]
  PVOID v161; // [rsp+178h] [rbp-6B0h] BYREF
  PVOID ReturnedState; // [rsp+180h] [rbp-6A8h] BYREF
  PVOID P; // [rsp+188h] [rbp-6A0h]
  HANDLE Handle; // [rsp+190h] [rbp-698h] BYREF
  __int128 v165; // [rsp+198h] [rbp-690h] BYREF
  unsigned __int64 *v166; // [rsp+1A8h] [rbp-680h]
  __int64 v167; // [rsp+1B0h] [rbp-678h]
  __int64 v168; // [rsp+1B8h] [rbp-670h]
  __int64 v169; // [rsp+1C0h] [rbp-668h]
  struct _KTHREAD *CurrentThread; // [rsp+1D0h] [rbp-658h]
  __int64 v171; // [rsp+1D8h] [rbp-650h] BYREF
  _DWORD *v172; // [rsp+1E0h] [rbp-648h]
  _QWORD *v173; // [rsp+1E8h] [rbp-640h]
  __int128 v174; // [rsp+1F0h] [rbp-638h] BYREF
  __int128 v175; // [rsp+200h] [rbp-628h] BYREF
  OBJECT_ATTRIBUTES v176; // [rsp+210h] [rbp-618h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+240h] [rbp-5E8h] BYREF
  __int128 v178; // [rsp+270h] [rbp-5B8h] BYREF
  __int64 v179; // [rsp+280h] [rbp-5A8h]
  __m128i v180; // [rsp+290h] [rbp-598h] BYREF
  unsigned __int64 v181; // [rsp+2A0h] [rbp-588h]
  __int128 v182; // [rsp+2B0h] [rbp-578h] BYREF
  __int64 v183; // [rsp+2C0h] [rbp-568h]
  __int128 v184; // [rsp+2D0h] [rbp-558h] BYREF
  unsigned __int64 v185; // [rsp+2E0h] [rbp-548h]
  __int128 v186; // [rsp+2F0h] [rbp-538h] BYREF
  __int64 v187; // [rsp+300h] [rbp-528h]
  __int128 v188; // [rsp+310h] [rbp-518h] BYREF
  __int64 v189; // [rsp+320h] [rbp-508h]
  __m128i v190; // [rsp+330h] [rbp-4F8h] BYREF
  unsigned __int64 v191; // [rsp+340h] [rbp-4E8h]
  __int128 v192; // [rsp+350h] [rbp-4D8h] BYREF
  unsigned __int64 v193; // [rsp+360h] [rbp-4C8h]
  _DWORD v194[20]; // [rsp+370h] [rbp-4B8h] BYREF
  __m128i v195; // [rsp+3C0h] [rbp-468h] BYREF
  unsigned __int64 v196; // [rsp+3D0h] [rbp-458h]
  __int128 v197; // [rsp+3D8h] [rbp-450h] BYREF
  unsigned __int64 v198; // [rsp+3E8h] [rbp-440h]
  __int128 v199; // [rsp+3F0h] [rbp-438h] BYREF
  __int128 v200; // [rsp+400h] [rbp-428h]
  __int64 v201; // [rsp+410h] [rbp-418h] BYREF
  _OWORD v202[3]; // [rsp+418h] [rbp-410h] BYREF
  _DWORD v203[68]; // [rsp+450h] [rbp-3D8h] BYREF
  _DWORD v204[136]; // [rsp+560h] [rbp-2C8h] BYREF
  ULONG Privilege[8]; // [rsp+780h] [rbp-A8h] BYREF
  _OWORD v206[4]; // [rsp+7A0h] [rbp-88h] BYREF

  v16 = (__int64)a3;
  v157 = a3;
  v124 = a1;
  v168 = a1;
  Object = a7;
  Token = a8;
  v18 = a11;
  v166 = (unsigned __int64 *)a11;
  v169 = a11;
  v160 = a13;
  v172 = a14;
  v173 = a15;
  v158 = 0;
  memset(v202, 0, sizeof(v202));
  v204[131] = 0;
  memset(&v176, 0, 44);
  v175 = 0LL;
  Handle = 0LL;
  memset(&v203[2], 0, 0x100uLL);
  v19 = 0;
  v134 = 0;
  v195 = 0LL;
  v196 = 0LL;
  v197 = 0LL;
  v198 = 0LL;
  v122 = 0;
  memset(&ObjectAttributes, 0, 44);
  KeyHandle = 0LL;
  v133 = 0LL;
  v121 = 0;
  LOWORD(v128) = 0;
  NumberOfBytes = 0LL;
  memset(v194, 0, 0x48uLL);
  LODWORD(TokenInformation) = 0;
  v171 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  v137 = 0LL;
  v138 = 0LL;
  P = 0LL;
  v132 = 0;
  v127 = 0;
  v142 = 0;
  v141 = 0;
  v130 = 34404;
  v149 = 0;
  v131 = 0;
  v151 = 0;
  v135 = 0;
  Address = 0LL;
  v150 = 0;
  v167 = 0LL;
  v123 = 0;
  memset(v204, 0, 0x218uLL);
  v126 = a9;
  if ( (a9 & 0x800) != 0 )
  {
    v19 = 2;
    if ( (a9 & 0x2000) != 0 )
    {
      v19 = 6;
      if ( (a9 & 0x4000) != 0 )
      {
        v19 = 14;
      }
    }
  }
  else if ( !a7 )
  {
    v19 = a1 != 0 ? 4 : 1;
  }
  if ( (v19 & 4) != 0 )
  {
    if ( a12 && (v19 & 2) == 0 )
    {
      return 3221225520LL;
    }
    if ( (*(_DWORD *)(a1 + 2172) & 0x1000) != 0 )
    {
      return 3221225485LL;
    }
  }
  else if ( (a9 & 0x1000) != 0 )
  {
    return 3221225520LL;
  }
  v153 = a1 & -(__int64)((a9 & 0x100) != 0);
  v20 = (_DWORD *)(a11 + 4);
  if ( a11 )
  {
    v139 = (_DWORD *)(a11 + 4);
    if ( (*v20 & 0x2000) != 0 )
    {
      if ( (a1 & -(__int64)((a9 & 0x100) != 0)) == 0 )
      {
        v137 = (unsigned __int16 *)KeNodeBlock[*(unsigned __int16 *)(a11 + 250)];
        v138 = v137;
        v153 = 0LL;
        goto LABEL_11;
      }
      return 3221225520LL;
    }
  }
  v139 = (_DWORD *)(a11 + 4);
  if ( a1 )
  {
    v153 = a1 & -(__int64)((a9 & 0x100) != 0);
    v139 = (_DWORD *)(a11 + 4);
    if ( (*(_DWORD *)(a1 + 1120) & 0x200000) != 0 )
    {
      v153 = a1;
      v127 = 0x200000;
      v139 = (_DWORD *)(a11 + 4);
    }
  }
LABEL_11:
  if ( a11 && (*v20 & 0x40000) != 0 )
  {
    v19 |= 0x10000u;
    *(_BYTE *)(a11 + 8) &= ~0x10u;
  }
  v199 = 0LL;
  v200 = 0LL;
  v201 = 0LL;
  ReturnedState = 0LL;
  v21 = 2944;
  LODWORD(v143) = 0;
  v152 = 0LL;
  if ( !PsDisableDiskCounters )
  {
    v21 = 2984;
    v19 |= 0x8000u;
    v152 = 2944LL;
  }
  if ( (unsigned __int8)PoEnergyEstimationEnabled() )
  {
    LODWORD(v143) = (v21 + 7) & 0xFFFFFFF8;
    v21 = (_DWORD)v143 + 480;
    v19 |= 0x20000u;
    v16 = (__int64)v157;
  }
  MaximumGroupCount = KeQueryMaximumGroupCount();
  v145 = MaximumGroupCount;
  v23 = 0;
  if ( (unsigned __int16)MaximumGroupCount > 1u )
  {
    v23 = (v21 + 7) & 0xFFFFFFF8;
    v21 = 16 * (unsigned __int16)MaximumGroupCount + v23;
  }
  result = ObCreateObject(a2, PsProcessType, v16, a2, 0, v21, 0, v21, &v133);
  if ( (int)result >= 0 )
  {
    v26 = (char *)v133;
    ObRetagReferences((__int64)v133, v25, 1917023056);
    memset(v26, 0, v21);
    *((_OWORD *)v26 + 128) = 0LL;
    *((_OWORD *)v26 + 129) = 0LL;
    *((_QWORD *)v26 + 256) = 0LL;
    *((_QWORD *)v26 + 258) = v26 + 2056;
    *((_QWORD *)v26 + 257) = v26 + 2056;
    ExInitializePushLock((PEX_RUNDOWN_REF)v26 + 139);
    *((_QWORD *)v26 + 135) = 0LL;
    *((_QWORD *)v26 + 189) = v26 + 1504;
    *((_QWORD *)v26 + 188) = v26 + 1504;
    *((_QWORD *)v26 + 277) = v26 + 2208;
    *((_QWORD *)v26 + 276) = v26 + 2208;
    *((_QWORD *)v26 + 307) = v26 + 2448;
    *((_QWORD *)v26 + 306) = v26 + 2448;
    v26[2170] = a4;
    v26[2168] = a5;
    v26[2169] = a6;
    *((_QWORD *)v26 + 283) = 0LL;
    KeInitializeIdealProcessorAssignmentBlock((__int64)(v26 + 2560));
    *((_QWORD *)v26 + 356) = 0LL;
    *((_QWORD *)v26 + 355) = 0LL;
    *((_QWORD *)v26 + 358) = 0LL;
    *((_QWORD *)v26 + 357) = 0LL;
    *((_QWORD *)v26 + 360) = 0LL;
    if ( (v19 & 2) != 0 )
    {
      *((_DWORD *)v26 + 543) |= 1u;
    }
    v27 = v126;
    if ( (v126 & 0x8000) != 0 )
    {
      *((_DWORD *)v26 + 543) |= 0x20u;
    }
    if ( v23 )
    {
      *((_DWORD *)v26 + 543) |= 0x80u;
      v94 = &v26[v23];
      *((_QWORD *)v26 + 297) = v94;
      *((_QWORD *)v26 + 298) = &v94[8 * v145];
    }
    v28 = a10;
    if ( (a10 & 1) != 0 )
    {
      *((_DWORD *)v26 + 543) |= 0x1000u;
    }
    if ( (v28 & 4) != 0 )
    {
      *((_DWORD *)v26 + 543) |= 0x800000u;
    }
    if ( (v28 & 8) != 0 )
    {
      *((_DWORD *)v26 + 543) |= 0x8000000u;
    }
    if ( (v28 & 0x10) != 0 )
    {
      *((_DWORD *)v26 + 543) |= 0x40000000u;
    }
    v29 = v27;
    v30 = 512;
    Flink = (__int64)Process[1].Header.WaitListHead.Flink | 2;
    if ( (v29 & 0x200) != 0 )
    {
      Flink = (__int64)Process[1].Header.WaitListHead.Flink;
    }
    *((_QWORD *)v26 + 169) = Flink;
    if ( (v19 & 0x8000) != 0 )
    {
      *((_QWORD *)v26 + 279) = &v26[v152];
    }
    if ( v19 >= 0x20000 )
    {
      v32 = &v26[(unsigned int)v143];
      *((_QWORD *)v26 + 285) = v32;
      PoEnergyContextInitialize(v32);
    }
    if ( v18 && (v30 & *v139) != 0 )
    {
      v34 = *(_DWORD *)(v18 + 316);
      v33 = v124;
    }
    else
    {
      v33 = v124;
      if ( v124 )
      {
        v34 = *(_DWORD *)(v124 + 1528);
      }
      else
      {
        v34 = 5;
      }
    }
    *((_DWORD *)v26 + 382) = v34;
    *((_DWORD *)v26 + 501) = 259;
    if ( v33 )
    {
      v35 = (*(_DWORD *)(v33 + 1124) >> 27) & 7;
      DefaultPagePriority = (*(_DWORD *)(v33 + 1120) >> 12) & 7;
      *((_QWORD *)v26 + 168) = *(_QWORD *)(v33 + 1088);
    }
    else
    {
      DefaultPagePriority = MmGetDefaultPagePriority();
    }
    *((_DWORD *)v26 + 281) = *((_DWORD *)v26 + 281) & 0xC7FFFFFF | (v35 << 27);
    v143 = (volatile signed __int32 *)(v26 + 1120);
    *((_DWORD *)v26 + 280) = (DefaultPagePriority << 12) | *((_DWORD *)v26 + 280) & 0xFFFF8FFF;
    if ( v160 )
    {
      if ( !PsReferencePartitionSafe((__int64)v160) )
      {
        IsTokenAssignableToProcess = -1073740640;
        goto LABEL_321;
      }
    }
    else
    {
      v160 = PspSystemPartition;
      IoDiskIoAttributionReference((__int64)PspSystemPartition);
    }
    *((_QWORD *)v26 + 315) = v37;
    v38 = Object;
    if ( Object )
    {
      ObfReferenceObject(Object);
      v38 = Object;
    }
    if ( (v19 & 4) == 0 || (v130 = *(unsigned __int16 *)(v33 + 2412), (v19 & 2) != 0) )
    {
      v39 = 0;
    }
    else
    {
      if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v33 + 1112)) )
      {
        v97 = *(void **)(v33 + 1304);
        Object = v97;
        if ( v97 )
        {
          ObfReferenceObject(v97);
        }
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v33 + 1112));
      }
      v38 = Object;
      if ( !Object )
      {
        IsTokenAssignableToProcess = -1073741558;
        goto LABEL_321;
      }
      v98 = *(_QWORD *)(v33 + 1408);
      if ( v98 )
      {
        v19 |= 0x40u;
        v149 = *(_DWORD *)(v98 + 8);
      }
      v99 = (*(_DWORD *)(v33 + 1124) & 0x20000) == 0;
      v39 = 0;
      if ( !v99 )
      {
        v39 = 0x20000;
      }
      HIDWORD(NumberOfBytes) = v39;
    }
    v157 = (PVOID *)(v26 + 1304);
    *((_QWORD *)v26 + 163) = v38;
    if ( !v18 )
    {
      if ( v38 )
      {
        SectionInformation = MmGetSectionInformation((__int64)v38, 4, (__int64)v194);
        IsTokenAssignableToProcess = SectionInformation;
        if ( SectionInformation < 0 )
        {
          goto LABEL_321;
        }
        v19 |= (HIBYTE(v194[12]) & 4 | (4
                                      * (HIBYTE(v194[12]) & 2 | (32
                                                               * (v194[16] & 1 | (2
                                                                                * (v194[16] & 2 | (2 * (v194[16] & 0xFC))))))))) << 11;
        v123 = HIWORD(v194[11]);
        v142 = HIWORD(v194[9]);
        v141 = LOWORD(v194[9]);
        if ( (v19 & 4) != 0 )
        {
          HIDWORD(NumberOfBytes) = v39 | 8;
          v19 |= 0x18u;
        }
      }
      goto LABEL_67;
    }
    *((_QWORD *)v26 + 270) = *(_QWORD *)(v18 + 440);
    IsTokenAssignableToProcess = MmGetSectionInformation((__int64)v38, 4, v18 + 48);
    if ( IsTokenAssignableToProcess < 0 )
    {
      goto LABEL_321;
    }
    v19 |= (*(_BYTE *)(v18 + 99) & 4 | (4
                                      * (*(_BYTE *)(v18 + 99) & 2 | (32
                                                                   * (*(_DWORD *)(v18 + 112) & 1 | (2
                                                                                                  * (*(_DWORD *)(v18 + 112) & 2 | (2 * (*(_DWORD *)(v18 + 112) & 0xFC))))))))) << 11;
    v142 = *(unsigned __int16 *)(v18 + 86);
    v141 = *(unsigned __int16 *)(v18 + 84);
    if ( (*(_WORD *)(v18 + 92) & *(_WORD *)(v18 + 10)) == 0 )
    {
      if ( (v19 & 4) == 0 )
      {
        ObfReferenceObjectWithTag(*(PVOID *)(v18 + 176), 'rCsP');
        *((_QWORD *)v26 + 180) = *(_QWORD *)(v18 + 176);
        v123 = *(_WORD *)(v18 + 94);
        v41 = (HANDLE *)(v18 + 192);
        v42 = RtlOpenImageFileOptionsKey((UNICODE_STRING *)(v18 + 232), 0LL, (HANDLE *)(v18 + 192));
        if ( v42 < 0 )
        {
          if ( v42 == STATUS_OBJECT_NAME_NOT_FOUND )
          {
            *(_BYTE *)(v18 + 8) |= 0x40u;
          }
          *v41 = 0LL;
        }
        IsTokenAssignableToProcess = PspSelectMachineForProcess(v124, v18, (__int16 *)&v134);
        if ( IsTokenAssignableToProcess < 0 )
        {
          v100 = 4;
          goto LABEL_292;
        }
        v130 = (unsigned __int16)v134;
        if ( BYTE2(v134) )
        {
          v19 |= 0x40u;
        }
        if ( HIBYTE(v134) )
        {
          HIDWORD(NumberOfBytes) |= 0x20000u;
        }
        if ( !*v41 )
        {
          goto LABEL_67;
        }
        if ( *(char *)(v18 + 8) >= 0 )
        {
          if ( (v87 = RtlQueryImageFileKeyOption(*v41, L"Debugger", 1, &v128, 2u, (ULONG *)&NumberOfBytes),
                v87 == STATUS_BUFFER_OVERFLOW)
            || v87 >= 0 && (_DWORD)NumberOfBytes == 2 && (_WORD)v128
            || (v147 = 0, RtlQueryImageFileKeyOption(*v41, L"AppExecutionAliasRedirect", 4, &v147, 4u, 0LL) >= 0)
            && v147 == 1 )
          {
            IsTokenAssignableToProcess = -1073741767;
            v100 = 5;
            goto LABEL_292;
          }
        }
        v129 = 0;
        if ( RtlQueryImageFileKeyOption(*v41, L"UseLargePages", 4, &v129, 4u, 0LL) >= 0 )
        {
          if ( v129 )
          {
            v101 = v126 | 0x10;
            v126 = v101;
            a9 = v101;
            if ( (v19 & 0x40) == 0 )
            {
              v176.Length = 48;
              v176.RootDirectory = *v41;
              v176.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
              v176.ObjectName = (PUNICODE_STRING)&PspLargePageDLLKeyName;
              *(_OWORD *)&v176.SecurityDescriptor = 0LL;
              if ( ZwOpenKey(&Handle, KEY_QUERY_VALUE, &v176) >= 0 )
              {
                v129 = 0;
                if ( RtlQueryImageFileKeyOption(Handle, L"ntdll.dll", 4, &v129, 4u, 0LL) >= 0 && v129 )
                {
                  v126 = v101 | 0x20;
                  a9 = v101 | 0x20;
                }
                ObCloseHandle(Handle, 0);
              }
            }
          }
        }
        if ( !v153 )
        {
          PspReadIFEONodeOptions((__int64)v26, *v41, (__int64 *)&v138);
          v137 = v138;
        }
        v148 = 0;
        if ( RtlQueryImageFileKeyOption(*v41, L"ForceWakeCharge", 4, &v148, 4u, 0LL) >= 0 && v148 )
        {
          v127 |= 0x40u;
        }
        if ( RtlQueryImageFileKeyOption(*v41, L"AllowedCpuSets", 3, 0LL, 0, (ULONG *)&NumberOfBytes) == STATUS_BUFFER_OVERFLOW )
        {
          v102 = NumberOfBytes;
          if ( (unsigned int)NumberOfBytes <= 0x100 && (NumberOfBytes & 7) == 0 )
          {
            Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'sCsP');
            P = Pool2;
            if ( !Pool2 )
            {
              goto LABEL_314;
            }
            if ( RtlQueryImageFileKeyOption(*v41, L"AllowedCpuSets", 3, (ULONG *)Pool2, v102, (ULONG *)&NumberOfBytes) >= 0
              && (NumberOfBytes & 7) == 0 )
            {
              v19 |= 0x200000u;
              v132 = (unsigned int)NumberOfBytes >> 3;
            }
          }
        }
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = *v41;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&PspPerfOptionsKeyName;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes) >= 0 )
        {
          PspReadIFEOPerfOptions(KeyHandle, (__int64)&v199);
          ObCloseHandle(KeyHandle, 0);
        }
      }
LABEL_67:
      if ( (v19 & 0x40) == 0 )
      {
        v43 = v130;
        goto LABEL_69;
      }
      v88 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'PwoW');
      *((_QWORD *)v26 + 176) = v88;
      if ( v88 )
      {
        v89 = v149;
        v43 = v130;
        if ( !v149 )
        {
          v89 = PspWow64PickBestNtdll(v18, (unsigned __int16)v130);
        }
        v88[2] = v89;
        v90 = (_QWORD *)*((_QWORD *)v26 + 176);
        if ( v90 )
        {
          *v90 = 1LL;
        }
LABEL_69:
        v152 = (__int64)(v26 + 2412);
        *((_WORD *)v26 + 1206) = v43;
        IsTokenAssignableToProcess = SeQueryInformationToken(Token, TokenIsAppContainer, &TokenInformation);
        if ( IsTokenAssignableToProcess >= 0 )
        {
          v44 = 0;
          v45 = a2;
          if ( a2 )
          {
            if ( v18 && (*v139 & 0x100) != 0 && *(_BYTE *)(v18 + 248) == 4 )
            {
              Privilege[0] = 14;
              v44 = 1;
            }
            v46 = a12;
            if ( a12 )
            {
              Privilege[v44++] = 3;
            }
            v47 = v126;
            if ( (v126 & 0x30) != 0 )
            {
              Privilege[v44++] = 4;
            }
            if ( (v47 & 0x80u) != 0 )
            {
              IsSessionLeaderProcess = MmIsSessionLeaderProcess((__int64)Process);
              v46 = a12;
              if ( !IsSessionLeaderProcess )
              {
                Privilege[v44++] = 10;
              }
            }
            if ( (v47 & 0x8400) != 0 )
            {
              Privilege[v44++] = 7;
            }
            if ( v44 )
            {
              v48 = RtlAcquirePrivilege(Privilege, v44, v46 != 0, &ReturnedState) < 0;
              v45 = a2;
              if ( !v48 )
              {
                v19 |= 0x400u;
              }
            }
            else
            {
              v45 = a2;
            }
          }
          else
          {
            v47 = v126;
          }
          if ( (v47 & 0x8400) != 0 && !SeSinglePrivilegeCheck(SeTcbPrivilege, v45) )
          {
            goto LABEL_318;
          }
          v119[0] = -1;
          v203[0] = 2097153;
          memset(&v203[1], 0, 0x104uLL);
          if ( v153 )
          {
            KeQueryAffinityProcess(v153, (__int64)v203, 0LL, v206, v119);
            v137 = (unsigned __int16 *)KeNodeBlock[*((unsigned __int16 *)v206 + v119[0])];
            v138 = v137;
            goto LABEL_90;
          }
          v49 = v137;
          if ( !v137 )
          {
            if ( !v124 )
            {
              v50 = 0;
              v119[0] = 0;
              KeAddProcessorAffinityEx((unsigned __int16 *)v203, 0);
LABEL_89:
              KiCopyAffinityEx((__int64)v203, HIWORD(v203[0]), (unsigned __int16 *)KeActiveProcessors);
              if ( !v49 )
              {
                v174 = 0LL;
                WORD4(v174) = v50;
                if ( v50 >= LOWORD(v203[0]) )
                {
                  v95 = 0LL;
                }
                else
                {
                  v95 = *(_QWORD *)&v203[2 * v50 + 2];
                }
                *(_QWORD *)&v174 = v95;
                v137 = (unsigned __int16 *)KeSelectNodeForAffinity((__int64)&v174);
                v138 = v137;
              }
LABEL_90:
              *((_DWORD *)v26 + 281) |= HIDWORD(NumberOfBytes);
              *v143 |= v127;
              if ( v124 )
              {
                v161 = 0LL;
                v51 = 0;
                SessionId = 0;
                v52 = 0;
                v120 = 0;
                if ( a12 )
                {
                  if ( SeSinglePrivilegeCheck(SeAssignPrimaryTokenPrivilege, a2) )
                  {
                    v19 |= 0x200u;
                  }
                  IsTokenAssignableToProcess = SeIsTokenAssignableToProcess((unsigned __int64)Token, &v120);
                  if ( IsTokenAssignableToProcess < 0 )
                  {
                    goto LABEL_319;
                  }
                  v53 = (v19 >> 9) & 1;
                  v52 = v120;
                  if ( !v120 && !v53 )
                  {
                    goto LABEL_318;
                  }
                  IsTokenAssignableToProcess = SeQuerySessionIdToken(Token, &SessionId);
                  if ( IsTokenAssignableToProcess < 0 )
                  {
                    goto LABEL_319;
                  }
                  v54 = MmGetSessionIdEx((__int64)Process);
                  v51 = SessionId;
                  if ( SessionId != v54 )
                  {
                    if ( !v53 )
                    {
LABEL_318:
                      IsTokenAssignableToProcess = -1073741727;
                      goto LABEL_319;
                    }
                    if ( (v126 & 0x80u) != 0 )
                    {
                      IsTokenAssignableToProcess = -1073741811;
                      goto LABEL_319;
                    }
                    v19 |= 0x20u;
                  }
                }
                else if ( (v19 & 4) != 0 )
                {
                  v51 = MmGetSessionIdEx(v124);
                  SessionId = v51;
                  v19 |= (unsigned int)MmGetSessionIdEx((__int64)Process) != v51 ? 0x20 : 0;
                }
                if ( (v19 & 0x20) != 0 )
                {
                  IsTokenAssignableToProcess = PspAttachSession(v51, (__int64)v202, (_KPROCESS **)&v161);
                  if ( IsTokenAssignableToProcess < 0 )
                  {
                    LOWORD(v19) = v19 & 0xFFDF;
                    goto LABEL_319;
                  }
                  *v143 |= 0x80u;
                }
                if ( !a12 || v52 )
                {
                  v56 = v124;
                  if ( v52 )
                  {
                    v56 = (__int64)Process;
                  }
                  PspInheritQuota((__int64)v26, v56);
                }
                else
                {
                  IsTokenAssignableToProcess = PspAssignProcessQuotaBlock(0LL, (__int64)v26, (__int64)Token);
                  if ( IsTokenAssignableToProcess < 0 )
                  {
                    if ( (v19 & 0x20) != 0 )
                    {
                      PspDetachSession(v161, (__int64 *)v202);
                    }
                    goto LABEL_319;
                  }
                }
                v57 = PspMaximumWorkingSet;
                if ( (BYTE4(v199) & 1) != 0 )
                {
                  v57 = *((_QWORD *)&v200 + 1);
                }
                v19 |= (MmCreateProcessAddressSpace((__int64)v160, v55, v57, BYTE4(v199) & 1, *v137 + 1, (__int64)v26) & 1) << 11;
                if ( (v19 & 0x20) != 0 )
                {
                  PspDetachSession(v161, (__int64 *)v202);
                }
                if ( (v19 & 0x800) == 0 )
                {
                  goto LABEL_331;
                }
              }
              else
              {
                PspInheritQuota((__int64)v26, 0LL);
                v26[912] = 1;
                IsTokenAssignableToProcess = MmInitializeHandBuiltProcess(v96);
                if ( IsTokenAssignableToProcess < 0 )
                {
                  goto LABEL_319;
                }
              }
              _InterlockedOr((volatile signed __int32 *)v26 + 281, 0x40000u);
              v26 = (char *)v133;
              SessionSchedulingGroupByProcess = MmGetSessionSchedulingGroupByProcess((__int64)v133);
              IsTokenAssignableToProcess = KeInitializeProcess(
                                             v59,
                                             8,
                                             v119[0],
                                             (unsigned __int16 *)v203,
                                             v138,
                                             SessionSchedulingGroupByProcess,
                                             v60);
              if ( IsTokenAssignableToProcess < 0 )
              {
                goto LABEL_319;
              }
              if ( v18 )
              {
                v131 = *(_DWORD *)(v18 + 392);
                v151 = *(_DWORD *)(v18 + 396);
                Address = *(PVOID *)(v18 + 416);
                v150 = *(_DWORD *)(v18 + 424);
                v167 = *(_QWORD *)(v18 + 208);
                v61 = *(_DWORD **)(v18 + 400);
                v135 = *(_DWORD *)(v18 + 408);
                v62 = *(_QWORD *)(v18 + 176);
                if ( v62 && qword_140C37AC0 && (int)qword_140C37AC0(v62, v204) >= 0 )
                {
                  if ( !v204[0] && v61 && v135 == 524 )
                  {
                    v105 = v204;
                    v106 = 4LL;
                    do
                    {
                      *(_OWORD *)v105 = *(_OWORD *)v61;
                      *((_OWORD *)v105 + 1) = *((_OWORD *)v61 + 1);
                      *((_OWORD *)v105 + 2) = *((_OWORD *)v61 + 2);
                      *((_OWORD *)v105 + 3) = *((_OWORD *)v61 + 3);
                      *((_OWORD *)v105 + 4) = *((_OWORD *)v61 + 4);
                      *((_OWORD *)v105 + 5) = *((_OWORD *)v61 + 5);
                      *((_OWORD *)v105 + 6) = *((_OWORD *)v61 + 6);
                      v105 += 32;
                      *((_OWORD *)v105 - 1) = *((_OWORD *)v61 + 7);
                      v61 += 32;
                      --v106;
                    }
                    while ( v106 );
                    *(_QWORD *)v105 = *(_QWORD *)v61;
                    v105[2] = v61[2];
                  }
                  v61 = v204;
                  v135 = 536;
                }
              }
              else
              {
                v61 = 0LL;
              }
              v63 = v124;
              IsTokenAssignableToProcess = PspInitializeProcessSecurity(
                                             v124,
                                             (__int64)v26,
                                             Token,
                                             a12,
                                             v131,
                                             (v19 >> 4) & 1,
                                             HIWORD(v19) & 1,
                                             v151,
                                             v61,
                                             v135,
                                             (__int64)Address,
                                             v150,
                                             v167,
                                             v172);
              if ( IsTokenAssignableToProcess < 0 )
              {
                goto LABEL_319;
              }
              v26[1463] = 2;
              if ( v63 )
              {
                if ( ((*(_BYTE *)(v63 + 1463) - 1) & 0xFB) == 0 )
                {
                  v26[1463] = *(_BYTE *)(v63 + 1463);
                }
                v64 = v18 ? *(_BYTE **)(v18 + 296) : 0LL;
                v65 = v18 ? *(_DWORD *)(v18 + 292) : 0;
                inited = ObInitProcess(
                           (_EX_RUNDOWN_REF *)(v63 & -(__int64)((a9 & 4) != 0)),
                           (struct _KPROCESS *)v26,
                           v65,
                           v64);
              }
              else
              {
                *((_QWORD *)v26 + 174) = Process[1].Affinity.StaticBitmap[28];
                inited = MmInitializeHandBuiltProcess2((_KPROCESS *)v26);
              }
              IsTokenAssignableToProcess = inited;
              if ( inited < 0 )
              {
                goto LABEL_319;
              }
              if ( (v199 & 7) != 0 )
              {
                PspApplyIFEOPerfOptions((__int64)v26, (unsigned int *)&v199, a2);
              }
              if ( (v19 & 0x200000) != 0 )
              {
                KeSetCpuSetsProcess((__int64)v26, v132, (char *)P, 1LL);
              }
              KeStartIdealProcessorAssignmentBlock(
                (__int64)(v26 + 2560),
                (unsigned __int64)v26,
                (unsigned int *)((unsigned __int64)&v201 & -(__int64)((BYTE4(v199) & 2) != 0)));
              if ( v18 )
              {
                if ( (*v139 & 0x100) != 0 )
                {
                  IsTokenAssignableToProcess = PspSetProcessPriorityClass((__int64)v26, *(_BYTE *)(v18 + 248), 0LL, a2);
                  if ( IsTokenAssignableToProcess < 0 )
                  {
                    goto LABEL_319;
                  }
                }
              }
              v26[640] = PspComputeQuantumAndPriority((__int64)v26, 0, &v121, 0LL, 0LL);
              v26[641] = v121;
              IsTokenAssignableToProcess = 0;
              v131 = 0;
              PspReadIFEOMitigationOptions(v18, &v195);
              v180 = v195;
              v181 = v196;
              v182 = PspSystemMitigationOptions;
              v183 = qword_140D1EFE0;
              PspInheritMitigationOptions(&v182, (__int128 *)v180.m128i_i8, (__int64)&v195);
              PspReadIFEOMitigationAuditOptions(v18, (__int64)&v197);
              v184 = v197;
              v185 = v198;
              v186 = PspSystemMitigationAuditOptions;
              v187 = qword_140D1F258;
              PspInheritMitigationAuditOptions(&v186, &v184, (__int64)&v197);
              v67 = (HIWORD(v195.m128i_i64[0]) & 3) << 16;
              v68 = v139;
              if ( v18 )
              {
                if ( (*v139 & 0x10000) != 0 )
                {
                  v188 = *(_OWORD *)(v18 + 336);
                  v189 = *(_QWORD *)(v18 + 352);
                  v190 = v195;
                  v191 = v196;
                  PspInheritMitigationOptions((__int128 *)v190.m128i_i8, &v188, (__int64)&v195);
                  v68 = v139;
                }
                if ( (*v68 & 0x8000000) != 0 )
                {
                  v178 = *(_OWORD *)(v18 + 464);
                  v179 = *(_QWORD *)(v18 + 480);
                  v192 = v197;
                  v193 = v198;
                  PspInheritMitigationAuditOptions(&v192, &v178, (__int64)&v197);
                }
              }
              if ( (_DWORD)TokenInformation )
              {
                LOWORD(v67) = v67 | 4;
              }
              v69 = v67 | 0x100;
              if ( (v67 & 4) == 0 )
              {
                v69 = v67;
              }
              if ( (v69 & 0xFF00) != 0 )
              {
                PspHardenMitigationOptions(&v195);
              }
              if ( !KeIsUserCetAllowed() )
              {
                v195.m128i_i64[1] = v195.m128i_i64[1] & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
              }
              if ( (v19 & 2) != 0 )
              {
                v195.m128i_i64[0] = v195.m128i_i64[0] & 0xFFFFFCFFFFFFFFFFuLL | 0x20000000000LL;
                v195.m128i_i64[1] = v195.m128i_i64[1] & 0xCFFFFFFFFFFFFFFCuLL | 0x2000000000000002LL;
                if ( (a10 & 2) != 0 )
                {
                  v93 = v195.m128i_i64[0] & 0xFFFFFFFFFFCCFFFFuLL | 0x220000;
                }
                else
                {
                  v93 = v195.m128i_i64[0] & 0xFFFFFFFFFFCCFFFFuLL | 0x110000;
                }
                v195.m128i_i64[0] = v93;
              }
              v70 = v166;
              if ( (v19 & 4) != 0 && (*(_DWORD *)(v124 + 2516) & 0x4000) == 0 )
              {
                v195.m128i_i64[1] = v195.m128i_i64[1] & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
              }
              if ( (v19 & 0x40) != 0 )
              {
                v195.m128i_i64[1] = v195.m128i_i64[1] & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
              }
              v196 = v196 & 0xFFFFFFFFFFFFCFFFuLL | 0x2000;
              if ( !KeIsCoreIsolationMitigationPolicyEnforceable() )
              {
                v196 = v71 & 0xFFFFFFFFFCFFFFFFuLL | 0x2000000;
              }
              LODWORD(v117) = v141;
              LODWORD(v116) = v142;
              PspApplyMitigationOptions((__int64)v26, v73, &v195, &v197, v72, v116, v117);
              if ( v70 )
              {
                v74 = (_DWORD *)v70[56];
                if ( v74 )
                {
                  v92 = (volatile signed __int32 *)(v26 + 2512);
                  if ( (*v74 & 1) != 0 )
                  {
                    _InterlockedOr(v92, 0x4000u);
                    v26 = (char *)v133;
                  }
                  if ( (*(_DWORD *)v70[56] & 2) != 0 )
                  {
                    _InterlockedOr(v92, 0x8000u);
                    v26 = (char *)v133;
                  }
                  *((_DWORD *)v26 + 602) = *(_DWORD *)(v70[56] + 4);
                }
                v75 = (_DWORD *)v70[57];
                if ( v75 )
                {
                  *((_DWORD *)v26 + 718) = *v75;
                }
                *((__m128i *)v70 + 21) = v195;
                v70[44] = v196;
                *((_OWORD *)v70 + 29) = v197;
                v70[60] = v198;
              }
              PsQueryProcessAttributes((__int64)v26, 0LL, &v122);
              v76 = ((_DWORD)TokenInformation != 0) | 2u;
              if ( (a9 & 0x20000) == 0 )
              {
                v76 = (_DWORD)TokenInformation != 0;
              }
              SmProcessCreateNotification((__int64)v26, v76);
              if ( (*((_DWORD *)v26 + 629) & 0x4000) != 0 )
              {
                IsTokenAssignableToProcess = KeInitializeProcessUserCetLogging((__int64)v26);
                if ( IsTokenAssignableToProcess < 0 )
                {
                  goto LABEL_319;
                }
              }
              if ( (a9 & 0x80u) != 0
                && !MmIsSessionLeaderProcess((__int64)Process)
                && !SeSinglePrivilegeCheck(SeLoadDriverPrivilege, a2) )
              {
                goto LABEL_318;
              }
              if ( (v19 & 1) != 0 )
              {
LABEL_177:
                if ( (v19 & 0x400) != 0 )
                {
                  RtlReleasePrivilege(ReturnedState);
                }
                if ( *(_WORD *)v152 == 332 )
                {
                  *((_DWORD *)v26 + 158) |= 1u;
                }
                v132 = v19 & 0x80;
                if ( (v19 & 0x80) != 0 )
                {
                  if ( v70 )
                  {
                    IsTokenAssignableToProcess = PspSetupReservedUserMappings((_KPROCESS *)v26, (__int64 *)v202, v70);
                    if ( IsTokenAssignableToProcess < 0 )
                    {
                      goto LABEL_321;
                    }
                  }
                }
                v145 = v19 & 0x100;
                if ( (v19 & 0x100) != 0 )
                {
                  *(_QWORD *)&v165 = 0LL;
                  *((_QWORD *)&v165 + 1) = -1LL;
                  v81 = (4 * (((v26[2170] & 7) != 1 ? 0 : 0x10) | ((v19 & 0x2000) != 0))) & 0xCF | ((v26[2170] & 7) != 0
                                                                                                  ? 2
                                                                                                  : 0) | ((v19 & 0x1000) != 0) | (16 * (((_DWORD)TokenInformation != 0 ? 2 : 0) | v122));
                  *(_DWORD *)((char *)&v165 + 3) = v81;
                  if ( (v19 & 4) != 0 )
                  {
                    v82 = v124;
                    Address = *(PVOID *)(v124 + 1360);
                    *((_QWORD *)v26 + 170) = Address;
                    if ( (v19 & 0x10) != 0 )
                    {
                      goto LABEL_190;
                    }
                    LOBYTE(v165) = 1;
                    KiStackAttachProcess((_KPROCESS *)v26, 0, (__int64)v202);
                    if ( MmSecureVirtualMemory(Address, 0x7D0uLL, 4u) )
                    {
                      *(_OWORD *)Address = v165;
                    }
                    else
                    {
                      IsTokenAssignableToProcess = -1073741503;
                    }
                    if ( IsTokenAssignableToProcess >= 0 )
                    {
                      v112 = (unsigned __int64 **)*((_QWORD *)v26 + 176);
                      if ( v112 )
                      {
                        if ( *(_WORD *)v152 == 332 || (v113 = 0, *(_WORD *)v152 == 452) )
                        {
                          v113 = 1;
                        }
                        if ( v113 )
                        {
                          v166 = *v112;
                          if ( MmSecureVirtualMemory(v166, 0x488uLL, 4u) )
                          {
                            v156 = 0xFFFFFFFF00000001uLL;
                            BYTE3(v156) = v81;
                            *v166 = v156;
                          }
                          else
                          {
                            IsTokenAssignableToProcess = -1073741503;
                          }
                        }
                      }
                    }
                    KiUnstackDetachProcess((__int64 *)v202, 0);
                    if ( IsTokenAssignableToProcess < 0 )
                    {
                      goto LABEL_321;
                    }
                  }
                  else
                  {
                    IsTokenAssignableToProcess = MmCreatePeb(
                                                   (__int64)v26,
                                                   (__int64)&v165,
                                                   (unsigned __int64 *)v26 + 170,
                                                   (__int64)&v175);
                    if ( IsTokenAssignableToProcess < 0 )
                    {
                      *((_QWORD *)v26 + 170) = 0LL;
                      goto LABEL_321;
                    }
                    if ( (_QWORD)v175 )
                    {
                      _InterlockedAnd(v143, 0xFFCFFFFF);
                      v26 = (char *)v133;
                      PspSetProcessAffinitySafe((unsigned __int64)v133, 1, 0LL, (__int64 *)&v175, &v158);
                    }
                  }
                }
                v82 = v124;
LABEL_190:
                if ( (v19 & 0x80) != 0 && v70 )
                {
                  IsTokenAssignableToProcess = PspSetupUserProcessAddressSpace(
                                                 v82,
                                                 (_KPROCESS *)v26,
                                                 (__int64 *)v202,
                                                 (__int64)v70);
                }
                else if ( v145 && (v19 & 0x10) == 0 )
                {
                  IsTokenAssignableToProcess = 0;
                  KiStackAttachProcess((_KPROCESS *)v26, 0, (__int64)v202);
                  KeCopyXfdMaskToPeb(v26);
                  PspWritePebAffinityInfo((__int64)CurrentThread, (__int64)v26);
                  if ( (v19 & 0x80) != 0 )
                  {
                    IsTokenAssignableToProcess = MmMapApiSetView((__int64)v26);
                    if ( IsTokenAssignableToProcess >= 0 )
                    {
                      IsTokenAssignableToProcess = PspMapSiloSharedDataView((__int64)v26);
                      if ( IsTokenAssignableToProcess >= 0 )
                      {
                        IsTokenAssignableToProcess = PspPrepareSystemDllInitBlock(0, 0LL);
                        if ( IsTokenAssignableToProcess >= 0 )
                        {
                          if ( *((_QWORD *)v26 + 176) )
                          {
                            ProcessNtdllType = PsWow64GetProcessNtdllType((__int64)v26);
                            IsTokenAssignableToProcess = PspPrepareSystemDllInitBlock(ProcessNtdllType, 0LL);
                          }
                        }
                      }
                    }
                  }
                  KiUnstackDetachProcess((__int64 *)v202, 0);
                }
                if ( IsTokenAssignableToProcess < 0 )
                {
                  goto LABEL_321;
                }
                v83 = CurrentThread;
                PspLockProcessExclusive((__int64)v26, (__int64)CurrentThread);
                v84 = ExCreateHandle(PspCidTable, (__int64)v26);
                if ( !v84 )
                {
                  PspUnlockProcessExclusive((__int64)v26, (__int64)v83);
                  IsTokenAssignableToProcess = -1073741670;
                  goto LABEL_321;
                }
                if ( (v19 & 0x10000) == 0 )
                {
LABEL_196:
                  if ( KeQuerySystemTimeUnsafe() )
                  {
                    KeQuerySystemTimePrecise((PLARGE_INTEGER)v26 + 141);
                  }
                  else
                  {
                    v26 = (char *)v133;
                    *((_QWORD *)v133 + 141) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                  }
                  *((_QWORD *)v26 + 136) = v84;
                  *((_QWORD *)v26 + 288) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                  v86 = v133;
                  *((_QWORD *)v133 + 289) = UnbiasedInterruptTime;
                  v86[291] = *((_QWORD *)v26 + 288);
                  *v173 = v86;
                  IsTokenAssignableToProcess = v131;
                  goto LABEL_199;
                }
                IsTokenAssignableToProcess = MmGetSectionStrongImageReference(0LL, 0, *v157, &v171);
                v115 = (__int64)v26;
                if ( IsTokenAssignableToProcess >= 0 )
                {
                  IsTokenAssignableToProcess = KeSecureProcess(
                                                 (_KPROCESS *)v26,
                                                 *((_QWORD *)v26 + 170),
                                                 v84,
                                                 v70[23],
                                                 v171,
                                                 (struct _MDL *)v70[46],
                                                 *((unsigned int *)v70 + 96));
                  if ( IsTokenAssignableToProcess >= 0 )
                  {
                    goto LABEL_196;
                  }
                  v115 = (__int64)v26;
                }
                PspUnlockProcessExclusive(v115, (__int64)v83);
                goto LABEL_321;
              }
              if ( (v19 & 4) == 0 )
              {
                IsTokenAssignableToProcess = PspInitializeFullProcessImageName((__int64)v70, (__int64)v26);
                if ( IsTokenAssignableToProcess >= 0 )
                {
                  v77 = Object;
                  v78 = MmInitializeProcessAddressSpace((__int64)v26, 0LL, Object, (unsigned int *)&a9, 0);
                  IsTokenAssignableToProcess = v78;
                  if ( v78 >= 0 )
                  {
                    v131 = v78;
                    if ( v70 )
                    {
                      v79 = *(_QWORD *)(*(_QWORD *)MiSectionControlArea((__int64)v77) + 32LL);
                      v80 = *((_QWORD *)v26 + 164);
                      if ( v79 != v80 )
                      {
                        v70[6] += v80 - v79;
                      }
                    }
                    v19 |= 0x80u;
LABEL_174:
                    if ( (v19 & 1) == 0 )
                    {
                      v19 |= (a9 & 0x10) << 8;
                      if ( (v19 & 2) == 0 )
                      {
                        v19 |= 0x100u;
                      }
                    }
                    goto LABEL_177;
                  }
                }
LABEL_319:
                if ( (v19 & 0x400) != 0 )
                {
                  RtlReleasePrivilege(ReturnedState);
                }
                goto LABEL_321;
              }
              v107 = v124;
              *((_QWORD *)v26 + 164) = *(_QWORD *)(v124 + 1312);
              IsTokenAssignableToProcess = MmInitializeProcessAddressSpace(
                                             (__int64)v26,
                                             v107,
                                             0LL,
                                             (unsigned int *)&a9,
                                             (v19 >> 3) & 1);
              if ( IsTokenAssignableToProcess < 0 )
              {
                goto LABEL_319;
              }
              v108 = *(unsigned __int16 *)(*(_QWORD *)(v107 + 1472) + 2LL);
              v109 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v108 + 16, 'aPeS');
              *((_QWORD *)v26 + 184) = v109;
              if ( v109 )
              {
                v110 = v108 + 16;
                v111 = v124;
                memmove(v109, *(const void **)(v124 + 1472), v110);
                *(_QWORD *)(*((_QWORD *)v26 + 184) + 8LL) = *((_QWORD *)v26 + 184) + 16LL;
                *((_DWORD *)v26 + 330) = *(_DWORD *)(v111 + 1320);
                if ( (*(_DWORD *)(v111 + 1120) & 0x1000000) != 0 )
                {
                  *v143 |= 0x1000000u;
                }
                if ( (a9 & 0x1000) != 0 )
                {
                  *v157 = 0LL;
                  ObfDereferenceObject(Object);
                }
                goto LABEL_174;
              }
LABEL_331:
              IsTokenAssignableToProcess = -1073741670;
              goto LABEL_319;
            }
            if ( (*(_DWORD *)(v124 + 1120) & 0x100000) == 0 )
            {
              v49 = (unsigned __int16 *)PspSelectNodeForProcess();
              v137 = v49;
              v138 = v49;
              v50 = KeSelectGroupFromNode((__int64)v49);
              v119[0] = v50;
              if ( KeForceGroupAwareness && KeQueryActiveGroupCount() > 1u && !v50 )
              {
                v49 = 0LL;
                v137 = 0LL;
                v138 = 0LL;
                v50 = 1;
                v119[0] = 1;
              }
              goto LABEL_89;
            }
            v127 |= 0x100000u;
            v49 = (unsigned __int16 *)KeNodeBlock[*(unsigned __int16 *)(v124 + 836)];
            v137 = v49;
            v138 = v49;
          }
          v119[0] = KeSelectGroupFromNode((__int64)v49);
          v50 = v119[0];
          goto LABEL_89;
        }
LABEL_321:
        PspRundownSingleProcess((ULONG_PTR)v26, 0);
        ObfDereferenceObjectWithTag(v26, 'rCsP');
LABEL_199:
        if ( P )
        {
          ExFreePoolWithTag(P, 'sCsP');
        }
        if ( qword_140C37AC8 )
        {
          qword_140C37AC8(v204);
        }
        return (unsigned int)IsTokenAssignableToProcess;
      }
LABEL_314:
      IsTokenAssignableToProcess = -1073741801;
      goto LABEL_321;
    }
    IsTokenAssignableToProcess = -1073741701;
    v100 = 3;
LABEL_292:
    PspUpdateCreateInfo(v100, v18, 0LL);
    goto LABEL_321;
  }
  return result;
}
