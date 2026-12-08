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
  int inited; // eax
  int v52; // eax
  int SystemRootLink; // eax
  int v54; // eax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 *v58; // r9
  __int128 *DisplayContext; // rax
  ULONG_PTR v60; // rbx
  int v61; // eax
  int v62; // eax
  int v63; // eax
  __int64 v64; // rdx
  int v65; // eax
  int v66; // ebx
  char *v67; // rax
  char *v68; // r15
  __int16 v69; // ax
  bool v70; // zf
  int v71; // eax
  int v72; // eax
  char *v74; // rax
  char *v75; // rdi
  __int16 v76; // ax
  int v77; // edx
  char v78; // al
  char *v79; // rax
  const char *v80; // rbx
  unsigned int v81; // eax
  char *v82; // rcx
  __int64 v83; // rdi
  unsigned int v84; // eax
  __int64 v85; // rdi
  PVOID v86; // rax
  char v87; // al
  NTSTATUS v88; // eax
  NTSTATUS v89; // eax
  char *v90; // rax
  __int16 v91; // bx
  char *v92; // rax
  char *v93; // rax
  char *v94; // rax
  char *v95; // rax
  char *v96; // rax
  const char *v97; // rsi
  __int64 v98; // rax
  int v99; // eax
  int v100; // ecx
  ULONG v101; // r9d
  PMESSAGE_RESOURCE_ENTRY *MessageEntry; // [rsp+20h] [rbp-E0h]
  int Tag; // [rsp+28h] [rbp-D8h]
  char v104; // [rsp+40h] [rbp-C0h]
  LARGE_INTEGER SystemTime; // [rsp+48h] [rbp-B8h] BYREF
  int v106; // [rsp+50h] [rbp-B0h]
  PMESSAGE_RESOURCE_ENTRY v107; // [rsp+58h] [rbp-A8h] BYREF
  ULONG ResultDataSize; // [rsp+60h] [rbp-A0h] BYREF
  ULONG Type; // [rsp+64h] [rbp-9Ch] BYREF
  char *EndPtr; // [rsp+68h] [rbp-98h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+70h] [rbp-90h] BYREF
  PMESSAGE_RESOURCE_ENTRY v112; // [rsp+78h] [rbp-88h] BYREF
  char *v113; // [rsp+80h] [rbp-80h]
  int Buffer; // [rsp+88h] [rbp-78h] BYREF
  size_t pcbRemaining; // [rsp+90h] [rbp-70h] BYREF
  NTSTRSAFE_PSTR ppszDestEnd; // [rsp+98h] [rbp-68h] BYREF
  __int64 v117; // [rsp+A0h] [rbp-60h] BYREF
  STRING v118; // [rsp+A8h] [rbp-58h] BYREF
  TIME_FIELDS TimeFields; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD v121[8]; // [rsp+E0h] [rbp-20h] BYREF
  char pszDest[24]; // [rsp+160h] [rbp+60h] BYREF

  v1 = 0;
  SystemTime.QuadPart = 0LL;
  LocalTime.QuadPart = 0LL;
  v117 = 0LL;
  v107 = 0LL;
  v118 = 0LL;
  v112 = 0LL;
  TimeFields = 0LL;
  LOBYTE(v106) = 0;
  Buffer = 0;
  ResultDataSize = 0;
  Type = 0;
  DestinationString = 0LL;
  memset(v121, 0, 0x74uLL);
  v3 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 157);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x200uLL, 'tinI');
  v5 = Pool2;
  if ( !Pool2 )
  {
    KeBugCheck(0x31u);
  }
  CurrentThread = KeGetCurrentThread();
  v104 = 0;
  v113 = Pool2 + 256;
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
        v74 = strstr(v11, "=");
        if ( v74 )
        {
          KeRootProcSpecified = atol(v74 + 1);
        }
      }
      v12 = strstr(v9, " HYPERVISORROOTPROCNUMANODES=");
      if ( v12 )
      {
        v75 = strstr(v12, "=");
        if ( v75 )
        {
LABEL_107:
          while ( (unsigned int)KeRootProcNumaNodesSpecified < 0x40 )
          {
            v76 = atol(++v75);
            v77 = KeRootProcNumaNodesSpecified;
            *((_WORD *)&KeRootProcNumaNodes + (unsigned int)KeRootProcNumaNodesSpecified) = v76;
            v78 = *v75;
            KeRootProcNumaNodesSpecified = v77 + 1;
            if ( v78 != 44 )
            {
              while ( v78 != 32 && v78 )
              {
                v78 = *++v75;
                if ( *v75 == 44 )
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
        v79 = strstr(v13, "=");
        KeRootProcNumaNodeLpsSpecified = 1;
        v80 = v79;
        KeRootProcNumaNodesSpecified = 0;
        KeRootProcSpecified = 0;
        if ( v79 )
        {
          do
          {
LABEL_117:
            ++v80;
            EndPtr = 0LL;
            v81 = strtoul(v80, &EndPtr, 10);
            v82 = EndPtr;
            v83 = v81;
            if ( v80 != EndPtr )
            {
              if ( *EndPtr == 95 )
              {
                v80 = EndPtr + 1;
                v84 = strtoul(EndPtr + 1, &EndPtr, 10);
                v82 = EndPtr;
                v1 = v84;
              }
              if ( v80 != v82 && *v82 == 61 && (unsigned int)v83 < 0x40 )
              {
                v85 = 2 * v83;
                v80 = v82 + 1;
                if ( !qword_140D24988[v85] )
                {
                  v86 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 0x400u);
                  if ( !v86 )
                  {
                    KeBugCheck(0x31u);
                  }
                  KeRootProcNumaNodeLps[v85] = 1024LL;
                  qword_140D24988[v85] = (__int64)v86;
                }
                if ( v1 < 0x10 )
                {
                  *(_QWORD *)(qword_140D24988[v85] + 8LL * v1) = strtoui64(v80, &EndPtr, 16);
                }
              }
            }
            v87 = *v80;
            v1 = 0;
          }
          while ( *v80 == 44 );
          while ( v87 != 32 && v87 )
          {
            v87 = *++v80;
            if ( *v80 == 44 )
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
  Message = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0x4000007Eu, &v107);
  pcbRemaining = 256LL;
  v25 = v5;
  v26 = Message;
  ppszDestEnd = v5;
  if ( CmCSDVersionString.Length )
  {
    v88 = RtlStringCbPrintfExA(v5, 0xFFuLL, &ppszDestEnd, &pcbRemaining, 0, ": %wZ");
    if ( v88 < 0 )
    {
      KeBugCheckEx(0x32u, v88, 7uLL, 0LL, 0LL);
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
    v89 = RtlStringCbCopyA(v28, v27, "MICROSOFT (R) WINDOWS (TM)\n");
    if ( v89 < 0 )
    {
      KeBugCheckEx(0x32u, v89, 7uLL, 3uLL, 0LL);
    }
  }
  else
  {
    Tag = (int)v5;
    LODWORD(MessageEntry) = (unsigned __int16)NtBuildNumber;
    v30 = RtlStringCbPrintfA(v28, v27, (NTSTRSAFE_PCSTR)v107->Text, pszDest, MessageEntry);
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
  if ( !PoInitSystem(0, BugCheckParameter3) )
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
      v104 = 1;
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
      v90 = strstr(v37, "=");
      if ( v90 )
      {
        v91 = atol(v90 + 1);
        RtlTimeToTimeFields(&SystemTime, &TimeFields);
        TimeFields.Year = v91;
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
  KeSetSystemTime((__int64)&SystemTime, (__int64)&v117, 4);
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  PoNotifySystemTimeSet(
    (__int64 *)&SystemTime,
    &v117,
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
      v92 = strstr(v39, "=");
      if ( v92 )
      {
        KeBootprocSpecified = atol(v92 + 1);
      }
    }
    v40 = strstr(v10, " NUMPROC=");
    if ( v40 )
    {
      v93 = strstr(v40, "=");
      if ( v93 )
      {
        KeNumprocSpecified = atol(v93 + 1);
      }
    }
    v41 = strstr(v10, " HYPERVISORNUMPROC=");
    if ( v41 )
    {
      v94 = strstr(v41, "=");
      if ( v94 )
      {
        KeHypervisorNumprocSpecified = atol(v94 + 1);
      }
    }
    if ( !KeRootProcNumaNodeLpsSpecified )
    {
      v42 = strstr(v10, " HYPERVISORROOTPROCPERNODE=");
      if ( v42 )
      {
        v95 = strstr(v42, "=");
        if ( v95 )
        {
          KeRootProcPerNodeSpecified = atol(v95 + 1);
        }
      }
      v43 = strstr(v10, " HYPERVISORROOTPROCPERCORE=");
      if ( v43 )
      {
        v96 = strstr(v43, "=");
        if ( v96 )
        {
          *(_DWORD *)((char *)&Mm64BitPhysicalAddress + 5) = atol(v96 + 1);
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
  v44 = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0x40000089u, &v112) < 0
      ? "MultiProcessor Kernel\r\n"
      : (const char *)v112->Text;
  if ( !HalAllProcessorsStarted() )
  {
LABEL_217:
    KeBugCheck(0x61u);
  }
  RtlInitAnsiString(&v118, v44);
  if ( v118.Length >= 2u )
  {
    v118.Length -= 2;
  }
  v45 = 1073741960;
  if ( (unsigned int)KeNumberProcessors_0 > 1 )
  {
    v45 = 1073741981;
  }
  v46 = RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, v45, &v107);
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
            &v118);
  }
  else
  {
    v50 = RtlStringCbPrintfA(
            v5,
            0x100uLL,
            (NTSTRSAFE_PCSTR)v107->Text,
            (unsigned int)KeNumberProcessors_0,
            (unsigned __int64)(v47 + 255) >> 8,
            &v118);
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
  if ( !KeInitSystem(1) )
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
  if ( v52 < 0 )
  {
    KeBugCheckEx(0x32u, v52, 0LL, 0LL, 0LL);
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
  v54 = ExInitializeLeapSecondData();
  if ( v54 < 0 )
  {
    KeBugCheckEx(0x32u, v54, 0xCuLL, 0LL, 0LL);
  }
  InitSkuSessionParameters();
  qword_140D81768 = KeQueryPerformanceCounter(0LL).QuadPart;
  memset(v121, 0, 0x78uLL);
  *((_QWORD *)&v121[0] + 1) = MmMapLockedRestartPages;
  *(_QWORD *)&v121[1] = MmUnmapLockedRestartPages;
  *((_QWORD *)&v121[1] + 1) = KeRemoveEnclavePage;
  *(_QWORD *)&v121[2] = KdPullRemoteFileEx;
  *((_QWORD *)&v121[2] + 1) = CmSaveKeyToBuffer;
  *(_QWORD *)&v121[3] = KeIsBugCheckActive;
  *((_QWORD *)&v121[3] + 1) = CmOpenKeyForBugCheckRecovery;
  *(_QWORD *)&v121[4] = MiPageToNode;
  *((_QWORD *)&v121[4] + 1) = MmGetNextNode;
  LODWORD(v121[0]) = 120;
  if ( VslVsmEnabled )
  {
    VslpIumKsrInitContext = (__int64)VslpKsrEnterIumSecureMode;
    v58 = &VslpIumKsrInitContext;
    qword_140D81748 = (__int64)VslpRegisterKsrCallback;
  }
  else
  {
    v58 = 0LL;
  }
  DisplayContext = BgGetDisplayContext(v56, v55, v57, (__int64)v58);
  v60 = (int)KsrInitSystem(BugCheckParameter3, (__int64)v121, (__int64)DisplayContext);
  qword_140D81770 = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( (int)(v60 + 0x80000000) >= 0 && (_DWORD)v60 != -1073741637 )
  {
    KeBugCheckEx(0x32u, v60, 0LL, 1uLL, 0LL);
  }
  ExKsrInterface = v121[5];
  qword_140C31B20 = *(__int64 (__fastcall **)(_QWORD))&v121[7];
  *(_OWORD *)&xmmword_140C31B10 = v121[6];
  v61 = EmInitSystem(0, BugCheckParameter3);
  if ( v61 < 0 )
  {
    KeBugCheckEx(0x32u, v61, 8uLL, 0LL, 0LL);
  }
  v62 = MfgInitSystem(BugCheckParameter3);
  if ( v62 < 0 )
  {
    KeBugCheckEx(0x32u, v62, 9uLL, 0LL, 0LL);
  }
  PfInitializeSuperfetch();
  v63 = SmInitSystem(0);
  if ( v63 < 0 )
  {
    KeBugCheckEx(0x32u, v63, 0xBuLL, 0LL, 0LL);
  }
  v65 = VmInitSystem(0, v64);
  if ( v65 < 0 )
  {
    KeBugCheckEx(0x32u, v65, 0xAuLL, 0LL, 0LL);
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
  v66 = *(_DWORD *)(v3 + 436);
  ExpRefreshTimeZoneInformation(0);
  ExReleaseTimeRefreshLock();
  if ( v104 )
  {
    ExLocalTimeToSystemTime(&LocalTime, &SystemTime);
    KeSetSystemTime((__int64)&SystemTime, (__int64)&v117, 4);
  }
  else if ( v66 != *(_DWORD *)(v3 + 436) )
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
  v67 = strstr(v10, "SAFEBOOT:");
  v68 = v67;
  if ( !v67 )
  {
LABEL_95:
    v31 = (__int64)v113;
    goto LABEL_96;
  }
  v97 = v67 + 9;
  if ( !strncmp(v67 + 9, "MINIMAL", 7uLL) )
  {
    InitSafeBootMode = 1;
  }
  else
  {
    if ( strncmp(v97, "NETWORK", 7uLL) )
    {
      if ( !strncmp(v97, "DSREPAIR", 8uLL) )
      {
        InitSafeBootMode = 3;
        v98 = 17LL;
      }
      else
      {
        InitSafeBootMode = 0;
        v98 = 9LL;
      }
      goto LABEL_197;
    }
    InitSafeBootMode = 2;
  }
  v98 = 16LL;
LABEL_197:
  if ( v68[v98] )
  {
    v99 = strncmp(&v68[v98], "(ALTERNATESHELL)", 0x10uLL);
    v100 = (unsigned __int8)v106;
    if ( !v99 )
    {
      v100 = 1;
    }
    v106 = v100;
  }
  if ( !InitSafeBootMode )
  {
    goto LABEL_95;
  }
  v112 = 0LL;
  v101 = 0;
  switch ( InitSafeBootMode )
  {
    case 1:
      v101 = 168;
      break;
    case 2:
      v101 = 169;
      break;
    case 3:
      v101 = 170;
      break;
  }
  if ( RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, v101, &v112) >= 0 )
  {
    InbvDisplayString((__int64)v112->Text);
  }
  v31 = (__int64)v113;
LABEL_96:
  if ( (*(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 240) + 132LL) & 0x800) != 0 )
  {
    if ( RtlFindMessage((PVOID)0x140000000LL, 0xBu, 0, 0xB7u, &v107) >= 0 )
    {
      InbvDisplayString((__int64)v107->Text);
    }
    IopInitializeBootLogging(BugCheckParameter3, v31);
  }
  ExInitSystemPhase2();
  v69 = ExpComputeCyclesPerYield();
  v70 = InitIsWinPEMode == 0;
  *(_WORD *)(MmWriteableSharedUserData + 726) = v69;
  if ( !v70 )
  {
    CreateMiniNtBootKey();
  }
  v71 = SeCodeIntegrityInitializePolicy(BugCheckParameter3);
  if ( v71 < 0 )
  {
    KeBugCheckEx(0x32u, v71, 0x69436553uLL, 0LL, 0LL);
  }
  KdpTimeSlipPending = 0;
  v72 = ExInitializeExternalBootSupport();
  if ( v72 < 0 )
  {
    KeBugCheckEx(0x32u, v72, 8uLL, 0LL, 0LL);
  }
  if ( !PoInitSystem(1, BugCheckParameter3) )
  {
    goto LABEL_216;
  }
  KeWaitForSingleObject(&stru_140C673A8, Executive, 0, 0, 0LL);
  return v106;
}
