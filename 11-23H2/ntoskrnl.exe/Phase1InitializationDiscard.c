/*
 * XREFs of Phase1InitializationDiscard
 * Callers:
 *     Phase1Initialization
 * Callees:
 *     __security_check_cookie
 *     _strtoui64
 *     _strupr
 *     AlpcpInitSystem
 *     atol
 *     BcdInitializeBcdSyncMutant
 *     BgDisplayBackgroundUpdate
 *     BgDisplayProgressIndicator
 *     BgGetDisplayContext
 *     CcInitializeCacheManager
 *     CmInitSystem1
 *     CreateMiniNtBootKey
 *     CreateSystemRootLink
 *     DbgkInitialize
 *     DisplayBootBitmap
 *     EmInitSystem
 *     EtwTimeProfileReset
 *     ExAcquireTimeRefreshLock
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializeExternalBootSupport
 *     ExInitializeLeapSecondData
 *     ExInitializeNPagedLookasideListInternal
 *     ExInitializePagedLookasideList
 *     ExInitializeTimeRefresh
 *     ExInitializeUtcTimeZoneBias
 *     ExInitLicenseCallback
 *     ExInitSystem
 *     ExInitSystemPhase2
 *     ExLocalTimeToSystemTime
 *     ExpComputeCyclesPerYield
 *     ExpRefreshTimeZoneInformation
 *     ExpWriteTimeZoneBias
 *     ExReleaseTimeRefreshLock
 *     ExSystemTimeToLocalTime
 *     FsRtlInitSystem
 *     FsRtlSendModernAppTermination
 *     GetBootSystemTime
 *     HalAllProcessorsStarted
 *     HalInitSystem
 *     HalReportResourceUsage
 *     HvlDebuggerSupportInitialize
 *     InbvDisplayString
 *     InbvDriverInitialize
 *     InitSkuSessionParameters
 *     IoCreateObjectTypes
 *     IopInitializeBootLogging
 *     KdInitSystem
 *     KeBugCheck
 *     KeBugCheckEx
 *     KeInitializeClock
 *     KeInitSystem
 *     KeQueryPerformanceCounter
 *     KeSetAffinityProcess
 *     KeSetPriorityThread
 *     KeSetSystemTime
 *     KeStartAllProcessors
 *     KeWaitForSingleObject
 *     KiCommitGroupSubNodeAssignments
 *     KiPerformGroupConfiguration
 *     MakeGdtReadOnly
 *     memset
 *     MfgInitSystem
 *     MmInitSystem
 *     ObInitSystem
 *     PfInitializeSuperfetch
 *     PoInitSystem
 *     PoNotifySystemTimeSet
 *     PpInitSystem
 *     PsGetCurrentServerSiloGlobals
 *     PsInitializeBootCpuPartitions
 *     PspInitPhase1
 *     RtlFindMessage
 *     RtlInitAnsiString
 *     RtlInitUnicodeString
 *     RtlStringCbCopyA
 *     RtlStringCbPrintfA
 *     RtlStringCbPrintfExA
 *     RtlTimeFieldsToTime
 *     RtlTimeToTimeFields
 *     SeCodeIntegrityInitializePolicy
 *     SeInitSystem
 *     SmInitSystem
 *     strncmp
 *     strstr
 *     strtoul
 *     VerifierInitSystem
 *     VmInitSystem
 *     ZwQueryLicenseValue
 *     ZwSetSystemTime
 *     ZwUpdateWnfStateData
 */

char __fastcall Phase1InitializationDiscard(ULONG_PTR BugCheckParameter3)
{
  unsigned int v1; // r15d
  __int64 v3; // r12
  char *Pool2; // rax
  char *v5; // r13
  _KTHREAD *CurrentThread; // rcx
  char *v7; // rcx
  char *v8; // rax
  const char *v9; // rbx
  const char *v10; // rsi
  char *v11; // rax
  char *v12; // rax
  char *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rbx
  ULONG_PTR v16; // rcx
  char v17; // al
  char v18; // cl
  int v19; // eax
  char v20; // cl
  bool v21; // sf
  int v22; // eax
  char v23; // cl
  NTSTATUS Message; // eax
  NTSTRSAFE_PSTR v25; // rbx
  int v26; // r15d
  size_t v27; // rdi
  char *v28; // rbx
  NTSTATUS v29; // eax
  NTSTATUS v30; // eax
  __int64 v31; // r15
  _OWORD *v32; // rax
  char *v33; // rcx
  __int64 v34; // rdx
  __int128 v35; // xmm1
  int v36; // eax
  char *v37; // rax
  _QWORD *CurrentServerSiloGlobals; // rax
  char *v39; // rax
  char *v40; // rax
  char *v41; // rax
  char *v42; // rax
  char *v43; // rax
  const char *v44; // rbx
  ULONG v45; // r9d
  NTSTATUS v46; // eax
  __int64 v47; // r9
  __int64 v48; // rdx
  _QWORD *v49; // rcx
  NTSTATUS v50; // eax
  __int64 v51; // rdx
  int inited; // eax
  int v53; // eax
  int SystemRootLink; // eax
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 *v59; // r9
  __int128 *DisplayContext; // rax
  ULONG_PTR v61; // rbx
  int v62; // eax
  int v63; // eax
  int v64; // eax
  __int64 v65; // rdx
  int v66; // eax
  int v67; // ebx
  __int64 v68; // rdx
  __int64 v69; // rcx
  char *v70; // rax
  char *v71; // r15
  __int16 v72; // ax
  bool v73; // zf
  int v74; // eax
  int v75; // eax
  char *v77; // rax
  char *v78; // rdi
  __int16 v79; // ax
  int v80; // edx
  char v81; // al
  char *v82; // rax
  const char *v83; // rbx
  unsigned int v84; // eax
  char *v85; // rcx
  __int64 v86; // rdi
  unsigned int v87; // eax
  __int64 v88; // rdi
  PVOID v89; // rax
  char v90; // al
  NTSTATUS v91; // eax
  NTSTATUS v92; // eax
  char *v93; // rax
  __int16 v94; // bx
  char *v95; // rax
  char *v96; // rax
  char *v97; // rax
  char *v98; // rax
  char *v99; // rax
  const char *v100; // rsi
  __int64 v101; // rax
  int v102; // eax
  int v103; // eax
  ULONG v104; // r9d
  PMESSAGE_RESOURCE_ENTRY *MessageEntry; // [rsp+20h] [rbp-E0h]
  int Tag; // [rsp+28h] [rbp-D8h]
  char v107; // [rsp+40h] [rbp-C0h]
  LARGE_INTEGER SystemTime; // [rsp+48h] [rbp-B8h] BYREF
  int v109; // [rsp+50h] [rbp-B0h]
  PMESSAGE_RESOURCE_ENTRY v110; // [rsp+58h] [rbp-A8h] BYREF
  ULONG ResultDataSize; // [rsp+60h] [rbp-A0h] BYREF
  ULONG Type; // [rsp+64h] [rbp-9Ch] BYREF
  char *EndPtr; // [rsp+68h] [rbp-98h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+70h] [rbp-90h] BYREF
  PMESSAGE_RESOURCE_ENTRY v115; // [rsp+78h] [rbp-88h] BYREF
  char *v116; // [rsp+80h] [rbp-80h]
  int Buffer; // [rsp+88h] [rbp-78h] BYREF
  size_t pcbRemaining; // [rsp+90h] [rbp-70h] BYREF
  NTSTRSAFE_PSTR ppszDestEnd; // [rsp+98h] [rbp-68h] BYREF
  __int64 v120; // [rsp+A0h] [rbp-60h] BYREF
  STRING v121; // [rsp+A8h] [rbp-58h] BYREF
  TIME_FIELDS TimeFields; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD v124[8]; // [rsp+E0h] [rbp-20h] BYREF
  char pszDest[24]; // [rsp+160h] [rbp+60h] BYREF

  v1 = 0;
  SystemTime.QuadPart = 0LL;
  LocalTime.QuadPart = 0LL;
  v120 = 0LL;
  v110 = 0LL;
  v121 = 0LL;
  v115 = 0LL;
  TimeFields = 0LL;
  LOBYTE(v109) = 0;
  Buffer = 0;
  ResultDataSize = 0;
  Type = 0;
  DestinationString = 0LL;
  memset(v124, 0, 0x74uLL);
  v3 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 157);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x200uLL, 'tinI');
  v5 = Pool2;
  if ( !Pool2 )
  {
    KeBugCheck(0x31u);
  }
  CurrentThread = KeGetCurrentThread();
  v107 = 0;
  v116 = Pool2 + 256;
  LODWORD(InitializationPhase) = 1;
  KeSetPriorityThread(CurrentThread, 31);
  v7 = *(char **)(BugCheckParameter3 + 216);
  if ( v7 )
  {
    v8 = strupr(v7);
    v9 = v8;
    v10 = v8;
    if ( v8 )
    {
      v11 = strstr(v8, " HYPERVISORROOTPROC=");
      if ( v11 )
      {
        v77 = strstr(v11, "=");
        if ( v77 )
        {
          KeRootProcSpecified = atol(v77 + 1);
        }
      }
      v12 = strstr(v9, " HYPERVISORROOTPROCNUMANODES=");
      if ( v12 )
      {
        v78 = strstr(v12, "=");
        if ( v78 )
        {
LABEL_107:
          while ( (unsigned int)KeRootProcNumaNodesSpecified < 0x40 )
          {
            v79 = atol(++v78);
            v80 = KeRootProcNumaNodesSpecified;
            *((_WORD *)&KeRootProcNumaNodes + (unsigned int)KeRootProcNumaNodesSpecified) = v79;
            v81 = *v78;
            KeRootProcNumaNodesSpecified = v80 + 1;
            if ( v81 != 44 )
            {
              while ( v81 != 32 && v81 )
              {
                v81 = *++v78;
                if ( *v78 == 44 )
                {
                  goto LABEL_107;
                }
              }
              break;
            }
          }
        }
      }
      v13 = strstr(v10, " HYPERVISORROOTPROCNUMANODELPS=");
      if ( v13 )
      {
        v82 = strstr(v13, "=");
        KeRootProcNumaNodeLpsSpecified = 1;
        v83 = v82;
        KeRootProcNumaNodesSpecified = 0;
        KeRootProcSpecified = 0;
        if ( v82 )
        {
          do
          {
LABEL_117:
            ++v83;
            EndPtr = 0LL;
            v84 = strtoul(v83, &EndPtr, 10);
            v85 = EndPtr;
            v86 = v84;
            if ( v83 != EndPtr )
            {
              if ( *EndPtr == 95 )
              {
                v83 = EndPtr + 1;
                v87 = strtoul(EndPtr + 1, &EndPtr, 10);
                v85 = EndPtr;
                v1 = v87;
              }
              if ( v83 != v85 && *v85 == 61 && (unsigned int)v86 < 0x40 )
              {
                v88 = 2 * v86;
                v83 = v85 + 1;
                if ( !qword_140D24988[v88] )
                {
                  v89 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 0x400u);
                  if ( !v89 )
                  {
                    KeBugCheck(0x31u);
                  }
                  KeRootProcNumaNodeLps[v88] = 1024LL;
                  qword_140D24988[v88] = (__int64)v89;
                }
                if ( v1 < 0x10 )
                {
                  *(_QWORD *)(qword_140D24988[v88] + 8LL * v1) = strtoui64(v83, &EndPtr, 16);
                }
              }
            }
            v90 = *v83;
            v1 = 0;
          }
          while ( *v83 == 44 );
          while ( v90 != 32 && v90 )
          {
            v90 = *++v83;
            if ( *v83 == 44 )
            {
              goto LABEL_117;
            }
          }
        }
      }
    }
  }
  else
  {
    v10 = 0LL;
  }
  v14 = KiSubNodeConfigBlock;
  word_140C6AE24 = 0;
  *(_BYTE *)(KiSubNodeConfigBlock + 5) &= 0xFCu;
  *(_BYTE *)(v14 + 4) = 0;
  KiPerformGroupConfiguration(BugCheckParameter3);
  v15 = KiSubNodeConfigBlock;
  KiCommitGroupSubNodeAssignments(*(_WORD *)(KiSubNodeConfigBlock + 6));
  v16 = (unsigned int)InitializationPhase;
  *(_QWORD *)(v15 + 16) |= 1uLL;
  if ( !HalInitSystem(v16, BugCheckParameter3) )
  {
    goto LABEL_217;
  }
  KeInitializeClock((unsigned int)InitializationPhase, BugCheckParameter3);
  if ( v10 && strstr(v10, "NOGUIBOOT") )
  {
    goto LABEL_220;
  }
  v17 = byte_140C6AC40;
  byte_140C6AC0C = 0;
  if ( byte_140C6AC40 )
  {
    v18 = byte_140C6AC42;
    if ( byte_140C6AC42 )
    {
      v19 = BgDisplayProgressIndicator(1);
      v20 = byte_140C6AC41;
      v21 = v19 < 0;
      v17 = byte_140C6AC40;
      if ( !v21 )
      {
        v20 = 1;
      }
      byte_140C6AC41 = v20;
      v18 = byte_140C6AC42;
    }
    if ( v17 && v18 )
    {
      v22 = BgDisplayBackgroundUpdate(1);
      v23 = byte_140C6AC39;
      if ( v22 >= 0 )
      {
        v23 = 1;
      }
      byte_140C6AC39 = v23;
    }
  }
  qword_140C6AC10 = (__int64 (__fastcall *)(_QWORD))DisplayFilter;
  InbvDriverInitialize(1u, BugCheckParameter3, 7u);
  DisplayBootBitmap(0);
  if ( v10 )
  {
LABEL_220:
    if ( strstr(v10, "MININT") )
    {
      InitIsWinPEMode = 1;
      if ( strstr(v10, "INRAM") )
      {
        InitWinPEModeType |= 0x80000000;
      }
      else
      {
        InitWinPEModeType |= 1u;
      }
    }
  }
  Message = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0x4000007Eu, &v110);
  pcbRemaining = 256LL;
  v25 = v5;
  v26 = Message;
  ppszDestEnd = v5;
  if ( CmCSDVersionString.Length )
  {
    v91 = RtlStringCbPrintfExA(v5, 0xFFuLL, &ppszDestEnd, &pcbRemaining, 0, ": %wZ");
    if ( v91 < 0 )
    {
      KeBugCheckEx(0x32u, v91, 7uLL, 0LL, 0LL);
    }
    v25 = ppszDestEnd;
    v27 = pcbRemaining;
  }
  else
  {
    v27 = 255LL;
    pcbRemaining = 255LL;
  }
  *v25 = 0;
  v28 = v25 + 1;
  ppszDestEnd = v28;
  v29 = RtlStringCbPrintfA(pszDest, 0x18uLL, "%u.%u", 10, 0);
  if ( v29 < 0 )
  {
    KeBugCheckEx(0x32u, v29, 7uLL, 1uLL, 0LL);
  }
  if ( v26 < 0 )
  {
    v92 = RtlStringCbCopyA(v28, v27, "MICROSOFT (R) WINDOWS (TM)\n");
    if ( v92 < 0 )
    {
      KeBugCheckEx(0x32u, v92, 7uLL, 3uLL, 0LL);
    }
  }
  else
  {
    Tag = (int)v5;
    LODWORD(MessageEntry) = (unsigned __int16)NtBuildNumber;
    v30 = RtlStringCbPrintfA(v28, v27, (NTSTRSAFE_PCSTR)v110->Text, pszDest, MessageEntry);
    if ( v30 < 0 )
    {
      KeBugCheckEx(0x32u, v30, 7uLL, 2uLL, 0LL);
    }
  }
  InbvDisplayString((__int64)v28);
  v31 = (__int64)(v5 + 256);
  v32 = v5 + 256;
  v33 = v5;
  v34 = 2LL;
  do
  {
    *v32 = *(_OWORD *)v33;
    v32[1] = *((_OWORD *)v33 + 1);
    v32[2] = *((_OWORD *)v33 + 2);
    v32[3] = *((_OWORD *)v33 + 3);
    v32[4] = *((_OWORD *)v33 + 4);
    v32[5] = *((_OWORD *)v33 + 5);
    v32[6] = *((_OWORD *)v33 + 6);
    v32 += 8;
    v35 = *((_OWORD *)v33 + 7);
    v33 += 128;
    *(v32 - 1) = v35;
    --v34;
  }
  while ( v34 );
  if ( !PoInitSystem(0LL, BugCheckParameter3) )
  {
LABEL_216:
    KeBugCheck(0xA0u);
  }
  if ( !ExpRealTimeIsUniversal )
  {
    v36 = *(_DWORD *)(v3 + 436);
    if ( v36 == -1 )
    {
      *(_DWORD *)(v3 + 436) = ExpAltTimeZoneBias;
      v36 = ExpAltTimeZoneBias;
      v107 = 1;
    }
    *(_QWORD *)(v3 + 440) = 600000000LL * v36;
    *(_DWORD *)(MmWriteableSharedUserData + 604) = 0;
    ExpWriteTimeZoneBias((_DWORD *)(v3 + 440));
  }
  GetBootSystemTime(*(_QWORD *)(BugCheckParameter3 + 240), &SystemTime);
  if ( v10 )
  {
    v37 = strstr(v10, "YEAR");
    if ( v37 )
    {
      v93 = strstr(v37, "=");
      if ( v93 )
      {
        v94 = atol(v93 + 1);
        RtlTimeToTimeFields(&SystemTime, &TimeFields);
        TimeFields.Year = v94;
        RtlTimeFieldsToTime(&TimeFields, &SystemTime);
      }
    }
  }
  if ( ExpRealTimeIsUniversal )
  {
    LocalTime = SystemTime;
  }
  else
  {
    ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
  }
  KeSetSystemTime((__int64)&SystemTime, (__int64)&v120, 4);
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  PoNotifySystemTimeSet(
    (__int64 *)&SystemTime,
    &v120,
    0,
    &LocalTime,
    *(_DWORD *)(CurrentServerSiloGlobals[157] + 436LL),
    Tag,
    ExpSystemIsInCmosMode);
  RtlInitUnicodeString(&DestinationString, L"Kernel-RegisteredProcessors");
  if ( ZwQueryLicenseValue(&DestinationString, &Type, &KeRegisteredProcessors, 4u, &ResultDataSize) < 0
    || ResultDataSize != 4
    || Type != 4 )
  {
    KeRegisteredProcessors = 1;
  }
  if ( v10 )
  {
    v39 = strstr(v10, " BOOTPROC=");
    if ( v39 )
    {
      v95 = strstr(v39, "=");
      if ( v95 )
      {
        KeBootprocSpecified = atol(v95 + 1);
      }
    }
    v40 = strstr(v10, " NUMPROC=");
    if ( v40 )
    {
      v96 = strstr(v40, "=");
      if ( v96 )
      {
        KeNumprocSpecified = atol(v96 + 1);
      }
    }
    v41 = strstr(v10, " HYPERVISORNUMPROC=");
    if ( v41 )
    {
      v97 = strstr(v41, "=");
      if ( v97 )
      {
        KeHypervisorNumprocSpecified = atol(v97 + 1);
      }
    }
    if ( !KeRootProcNumaNodeLpsSpecified )
    {
      v42 = strstr(v10, " HYPERVISORROOTPROCPERNODE=");
      if ( v42 )
      {
        v98 = strstr(v42, "=");
        if ( v98 )
        {
          KeRootProcPerNodeSpecified = atol(v98 + 1);
        }
      }
      v43 = strstr(v10, " HYPERVISORROOTPROCPERCORE=");
      if ( v43 )
      {
        v99 = strstr(v43, "=");
        if ( v99 )
        {
          *(_DWORD *)((char *)&Mm64BitPhysicalAddress + 5) = atol(v99 + 1);
        }
      }
    }
    if ( strstr(v10, " MAXPROC") )
    {
      KeMaximumProcessors = 2048;
    }
  }
  qword_140D81778 = KeQueryPerformanceCounter(0LL).QuadPart;
  KeStartAllProcessors();
  qword_140D81780 = KeQueryPerformanceCounter(0LL).QuadPart;
  EtwTimeProfileReset();
  KeSetAffinityProcess(
    (unsigned __int64)KeGetCurrentThread()->ApcState.Process,
    0,
    (unsigned __int16 *)KeActiveProcessors);
  MakeGdtReadOnly();
  v44 = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0x40000089u, &v115) < 0
      ? "MultiProcessor Kernel\r\n"
      : (const char *)v115->Text;
  if ( !HalAllProcessorsStarted() )
  {
LABEL_217:
    KeBugCheck(0x61u);
  }
  RtlInitAnsiString(&v121, v44);
  if ( v121.Length >= 2u )
  {
    v121.Length -= 2;
  }
  v45 = 1073741960;
  if ( (unsigned int)KeNumberProcessors_0 > 1 )
  {
    v45 = 1073741981;
  }
  v46 = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, v45, &v110);
  v47 = 0LL;
  v48 = *(unsigned int *)MmPhysicalMemoryBlock;
  if ( (_DWORD)v48 )
  {
    v49 = (char *)MmPhysicalMemoryBlock + 24;
    do
    {
      v47 += *v49;
      v49 += 2;
      --v48;
    }
    while ( v48 );
  }
  if ( v46 < 0 )
  {
    v50 = RtlStringCbPrintfA(
            v5,
            0x100uLL,
            "%u System Processor [%u MB Memory] %Z\n",
            (unsigned int)KeNumberProcessors_0,
            (unsigned __int64)(v47 + 255) >> 8,
            &v121);
  }
  else
  {
    v50 = RtlStringCbPrintfA(
            v5,
            0x100uLL,
            (NTSTRSAFE_PCSTR)v110->Text,
            (unsigned int)KeNumberProcessors_0,
            (unsigned __int64)(v47 + 255) >> 8,
            &v121);
  }
  if ( v50 < 0 )
  {
    KeBugCheckEx(0x32u, v50, 7uLL, 4uLL, 0LL);
  }
  InbvDisplayString((__int64)v5);
  ExFreePoolWithTag(v5, 0);
  if ( !ObInitSystem(1) )
  {
    KeBugCheck(0x62u);
  }
  if ( !ExInitSystem(BugCheckParameter3) )
  {
    KeBugCheckEx(0x32u, 0xFFFFFFFFC0000001uLL, 0LL, 1uLL, 0LL);
  }
  HalReportResourceUsage(-1);
  if ( !IoCreateObjectTypes() )
  {
    KeBugCheckEx(0x32u, 0xFFFFFFFFC0000001uLL, 0LL, 4uLL, 0LL);
  }
  if ( !KeInitSystem(1LL, v51) )
  {
    KeBugCheckEx(0x32u, 0xFFFFFFFFC0000001uLL, 0LL, 2uLL, 0LL);
  }
  if ( !KdInitSystem(InitializationPhase, 0LL) )
  {
    KeBugCheckEx(0x32u, 0xFFFFFFFFC0000001uLL, 0LL, 3uLL, 0LL);
  }
  inited = TmInitSystem(
             (__int64)&TmResourceManagerObjectType,
             (__int64)&TmEnlistmentObjectType,
             (__int64)&TmTransactionManagerObjectType,
             (__int64)&TmTransactionObjectType);
  if ( (int)(inited + 0x80000000) >= 0 && inited != -1073741637 )
  {
    KeBugCheckEx(0x32u, 0LL, 0LL, 0LL, 0LL);
  }
  DbgkInitialize();
  if ( v53 < 0 )
  {
    KeBugCheckEx(0x32u, v53, 0LL, 0LL, 0LL);
  }
  BcdInitializeBcdSyncMutant();
  VerifierInitSystem(0LL);
  if ( !SeInitSystem() )
  {
    KeBugCheck(0x63u);
  }
  PspInitPhase1();
  ExInitLicenseCallback();
  SystemRootLink = CreateSystemRootLink((_QWORD *)BugCheckParameter3);
  if ( SystemRootLink < 0 )
  {
    KeBugCheckEx(0x64u, SystemRootLink, 0LL, 0LL, 0LL);
  }
  qword_140D81798 = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( !MmInitSystem(1, (_RTL_RB_TREE *)BugCheckParameter3) )
  {
    KeBugCheckEx(0x65u, (unsigned __int8)byte_140C68002, 0LL, 0LL, 0LL);
  }
  qword_140D817A0 = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( !CcInitializeCacheManager(1) )
  {
    KeBugCheck(0x66u);
  }
  if ( !CmInitSystem1(BugCheckParameter3) )
  {
    KeBugCheck(0x67u);
  }
  PsInitializeBootCpuPartitions();
  v55 = ExInitializeLeapSecondData();
  if ( v55 < 0 )
  {
    KeBugCheckEx(0x32u, v55, 0xCuLL, 0LL, 0LL);
  }
  InitSkuSessionParameters();
  qword_140D81768 = KeQueryPerformanceCounter(0LL).QuadPart;
  memset(v124, 0, 0x78uLL);
  *((_QWORD *)&v124[0] + 1) = MmMapLockedRestartPages;
  *(_QWORD *)&v124[1] = MmUnmapLockedRestartPages;
  *((_QWORD *)&v124[1] + 1) = KeRemoveEnclavePage;
  *(_QWORD *)&v124[2] = KdPullRemoteFileEx;
  *((_QWORD *)&v124[2] + 1) = CmSaveKeyToBuffer;
  *(_QWORD *)&v124[3] = KeIsBugCheckActive;
  *((_QWORD *)&v124[3] + 1) = CmOpenKeyForBugCheckRecovery;
  *(_QWORD *)&v124[4] = MiPageToNode;
  *((_QWORD *)&v124[4] + 1) = MmGetNextNode;
  LODWORD(v124[0]) = 120;
  if ( VslVsmEnabled )
  {
    VslpIumKsrInitContext = (__int64)VslpKsrEnterIumSecureMode;
    v59 = &VslpIumKsrInitContext;
    qword_140D81748 = (__int64)VslpRegisterKsrCallback;
  }
  else
  {
    v59 = 0LL;
  }
  DisplayContext = BgGetDisplayContext(v57, v56, v58, (__int64)v59);
  v61 = (int)KsrInitSystem(BugCheckParameter3, (__int64)v124, (__int64)DisplayContext);
  qword_140D81770 = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( (int)(v61 + 0x80000000) >= 0 && (_DWORD)v61 != -1073741637 )
  {
    KeBugCheckEx(0x32u, v61, 0LL, 1uLL, 0LL);
  }
  ExKsrInterface = v124[5];
  qword_140C31B20 = *(__int64 (__fastcall **)(_QWORD))&v124[7];
  *(_OWORD *)&xmmword_140C31B10 = v124[6];
  v62 = EmInitSystem(0, BugCheckParameter3);
  if ( v62 < 0 )
  {
    KeBugCheckEx(0x32u, v62, 8uLL, 0LL, 0LL);
  }
  v63 = MfgInitSystem(BugCheckParameter3);
  if ( v63 < 0 )
  {
    KeBugCheckEx(0x32u, v63, 9uLL, 0LL, 0LL);
  }
  PfInitializeSuperfetch();
  v64 = SmInitSystem(0);
  if ( v64 < 0 )
  {
    KeBugCheckEx(0x32u, v64, 0xBuLL, 0LL, 0LL);
  }
  v66 = VmInitSystem(0, v65);
  if ( v66 < 0 )
  {
    KeBugCheckEx(0x32u, v66, 0xAuLL, 0LL, 0LL);
  }
  if ( (*(_BYTE *)(*(_QWORD *)(BugCheckParameter3 + 240) + 2656LL) & 2) == 0 || strstr(v10, "FORCETIMESYNC") )
  {
    ZwUpdateWnfStateData(&WNF_BOOT_INVALID_TIME_SOURCE, 0LL, 0, 0LL, 0LL, 0, 0);
  }
  if ( (HvlpFlags & 2) != 0 )
  {
    ZwUpdateWnfStateData(&WNF_HVL_CPU_MGMT_PARTITION, 0LL, 0, 0LL, 0LL, 0, 0);
  }
  FsRtlSendModernAppTermination(&Buffer, 1u, 1);
  ExInitializeTimeRefresh();
  ExAcquireTimeRefreshLock(1u);
  ExInitializeUtcTimeZoneBias(&LocalTime);
  v67 = *(_DWORD *)(v3 + 436);
  ExpRefreshTimeZoneInformation(0);
  ExReleaseTimeRefreshLock();
  if ( v107 )
  {
    ExLocalTimeToSystemTime(&LocalTime, &SystemTime);
    KeSetSystemTime((__int64)&SystemTime, (__int64)&v120, 4);
  }
  else if ( v67 != *(_DWORD *)(v3 + 436) )
  {
    ZwSetSystemTime(0LL, 0LL);
  }
  if ( !FsRtlInitSystem() )
  {
    KeBugCheck(0x68u);
  }
  ExInitializeNPagedLookasideListInternal(
    (__int64)&RtlLznt1DecompressChunkLookaside,
    0LL,
    0LL,
    512,
    88,
    1667529324,
    0,
    0);
  ExInitializePagedLookasideList(&RtlpRangeListEntryLookasideList, 0LL, 0LL, 0, 0x38uLL, 'elRR', 0x10u);
  HvlDebuggerSupportInitialize(BugCheckParameter3);
  HalReportResourceUsage(0);
  KdInitialize(1LL, BugCheckParameter3, (__int64)&KdpContext);
  if ( !PpInitSystem() )
  {
    KeBugCheck(0x90u);
  }
  LpcLegacyMaxMessageLength = 648;
  if ( (int)AlpcpInitSystem() < 0 )
  {
    KeBugCheck(0x6Au);
  }
  LpcPortObjectType = AlpcPortObjectType;
  LpcWaitablePortObjectType = (__int64)AlpcPortObjectType;
  if ( !v10 )
  {
    goto LABEL_96;
  }
  v70 = strstr(v10, "SAFEBOOT:");
  v71 = v70;
  if ( !v70 )
  {
LABEL_95:
    v31 = (__int64)v116;
    goto LABEL_96;
  }
  v100 = v70 + 9;
  if ( !strncmp(v70 + 9, "MINIMAL", 7uLL) )
  {
    InitSafeBootMode = 1;
  }
  else
  {
    if ( strncmp(v100, "NETWORK", 7uLL) )
    {
      v102 = strncmp(v100, "DSREPAIR", 8uLL);
      v68 = 16LL;
      if ( v102 )
      {
        InitSafeBootMode = 0;
        v101 = 9LL;
      }
      else
      {
        InitSafeBootMode = 3;
        v101 = 17LL;
      }
      goto LABEL_197;
    }
    InitSafeBootMode = 2;
  }
  v68 = 16LL;
  v101 = 16LL;
LABEL_197:
  v69 = (__int64)&v71[v101];
  if ( v71[v101] )
  {
    v103 = strncmp((const char *)v69, "(ALTERNATESHELL)", 0x10uLL);
    v69 = (unsigned __int8)v109;
    if ( !v103 )
    {
      v69 = 1LL;
    }
    v109 = v69;
  }
  if ( !InitSafeBootMode )
  {
    goto LABEL_95;
  }
  v115 = 0LL;
  v104 = 0;
  switch ( InitSafeBootMode )
  {
    case 1:
      v104 = 168;
      break;
    case 2:
      v104 = 169;
      break;
    case 3:
      v104 = 170;
      break;
  }
  if ( RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, v104, &v115) >= 0 )
  {
    InbvDisplayString((__int64)v115->Text);
  }
  v31 = (__int64)v116;
LABEL_96:
  if ( (*(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 240) + 132LL) & 0x800) != 0 )
  {
    if ( RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0xB7u, &v110) >= 0 )
    {
      InbvDisplayString((__int64)v110->Text);
    }
    IopInitializeBootLogging(BugCheckParameter3, v31);
  }
  ExInitSystemPhase2(v69, v68);
  v72 = ExpComputeCyclesPerYield();
  v73 = InitIsWinPEMode == 0;
  *(_WORD *)(MmWriteableSharedUserData + 726) = v72;
  if ( !v73 )
  {
    CreateMiniNtBootKey();
  }
  v74 = SeCodeIntegrityInitializePolicy(BugCheckParameter3);
  if ( v74 < 0 )
  {
    KeBugCheckEx(0x32u, v74, 0x69436553uLL, 0LL, 0LL);
  }
  KdpTimeSlipPending = 0;
  v75 = ExInitializeExternalBootSupport();
  if ( v75 < 0 )
  {
    KeBugCheckEx(0x32u, v75, 8uLL, 0LL, 0LL);
  }
  if ( !PoInitSystem(1LL, BugCheckParameter3) )
  {
    goto LABEL_216;
  }
  KeWaitForSingleObject(&stru_140C673A8, Executive, 0, 0, 0LL);
  return v109;
}
