/*
 * XREFs of StorPortExtendedFunction
 * Callers:
 *     <none>
 * Callees:
 *     ExtensionExtendedFuncPost
 *     ExtensionExtendedFuncPre
 *     ExtensionExtendedFuncReplace
 *     ExtensionSendMiniportData
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     RaidAdapterAcquireInterruptLock
 *     RaidAdapterAcquireStartIoLock
 *     RaidAdapterCacheOperationalPowerRange
 *     RaidAdapterFindUnit
 *     RaidAdapterPoFxActivateComponentFromMiniport
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterPoFxSetDeviceIdleTimeout
 *     RaidCaptureLiveDump
 *     RaidGetD3ColdCapability
 *     RaidGetD3ColdInterface
 *     RaidGetStartIoPerfParams
 *     RaidInitializeCryptoEngine
 *     RaidInitializePerfOpts
 *     RaidInitializeRpmb
 *     RaidMaskUnmaskPciMsixEntry
 *     RaidNtStatusToStorStatus
 *     RaidpPortGetAdapter
 *     RaidRegisterPerfStates
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitPoFxActivateComponentFromMiniport
 *     RaidUnitPoFxIdleComponentFromMiniport
 *     RaMiniportSaveFeatureList
 *     StorAdapterDeviceRegistryKeyProxy
 *     StorBuildScatterGatherListProxy
 *     StorDelayExecution
 *     StorEnableRegistryKeyNotification
 *     StorEtwMiniportEventProxy
 *     StorEtwMiniportLogByteStream
 *     StorEtwMiniportLogError
 *     StorGetMessageInterruptIDFromProcessorIndex
 *     StorpAcquireMSISpinLock
 *     StorpAdapterInitializePoFxPower
 *     StorpAllocateContiguousMemorySpecifyCacheNode
 *     StorpAllocateContiguousMemorySpecifyCacheNodeEx
 *     StorpAllocateHostMemoryBuffer
 *     StorpAllocateMdl
 *     StorpAllocatePool
 *     StorpBuildMdlForNonPagedPool
 *     StorpCompleteServiceIrp
 *     StorpFlushDataBufferMdl
 *     StorpFreeContiguousMemorySpecifyCacheEx
 *     StorpFreeHostMemoryBuffer
 *     StorpFreeMdl
 *     StorpFreePool
 *     StorpFreeTimer
 *     StorpFreeWorkItem
 *     StorpGetActiveNodeCount
 *     StorpGetDataInSgList
 *     StorpGetDeviceObjects
 *     StorpGetGroupAffinity
 *     StorpGetMSIInfo
 *     StorpGetNodeAffinity2
 *     StorpGetOriginalMdl
 *     StorpGetRequestInfo
 *     StorpGetSystemAddress
 *     StorpInitializeTimer
 *     StorpInitializeWorkItem
 *     StorpLogRegisterAdapterPerfStates
 *     StorpLogSystemEvent
 *     StorPortpInvokeAcpiMethod
 *     StorPortpSetPowerSettingNotificationGuids
 *     StorpPutScatterGatherList
 *     StorpQueueWorkItem
 *     StorpReleaseMSISpinLock
 *     StorpRequestTimer
 *     StorpSetUnitAttributes
 *     StorpTelemetryMiniportEvent
 *     StorpUnitInitializePoFxPower
 *     StorReset
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 StorPortExtendedFunction(int a1, __int64 a2, ...)
{
  _MDL *v2; // r8
  __int64 v4; // r14
  unsigned int Pool; // edi
  _DWORD *Adapter; // rsi
  _QWORD *v7; // r15
  __int64 v8; // rbx
  int v10; // eax
  unsigned int v11; // r10d
  __int64 v12; // rax
  _MDL *v13; // rbx
  _MDL *v14; // rbx
  ULONG *v15; // rbx
  ULONG ProcessorIndexFromNumber; // eax
  int v17; // ecx
  int LockArray_high; // eax
  int v19; // ecx
  _MDL *v20; // rbx
  int LogicalProcessorRelationship; // eax
  _IRP *StartVa; // rcx
  _MDL *Next; // rcx
  PSLIST_ENTRY *QuadPart; // rbx
  PSLIST_ENTRY *v25; // rbx
  PSLIST_ENTRY *v26; // rbx
  USHORT *v27; // rbx
  _MDL *v28; // r9
  int v29; // eax
  LARGE_INTEGER *v30; // rbx
  LARGE_INTEGER *v31; // rcx
  _MDL *v32; // rbx
  int *v33; // rdi
  bool *v34; // r14
  int v35; // r12d
  _MDL *v36; // r15
  PHYSICAL_ADDRESS v37; // r9
  char v38; // al
  KIRQL CurrentIrql; // r13
  _QWORD *Unit; // rax
  __int64 v41; // r14
  ULONG v42; // eax
  ULONG v43; // eax
  _MDL *v44; // r15
  PHYSICAL_ADDRESS v45; // r9
  ULONG LowPart; // r12d
  unsigned int v47; // r13d
  _QWORD *v48; // r14
  _MDL *v49; // rbx
  ULONG v50; // edi
  ULONGLONG v51; // r15
  _QWORD *v52; // rax
  _QWORD *v53; // rbx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rax
  _MDL *v58; // rbx
  ULONG v59; // edi
  ULONGLONG v60; // r15
  _QWORD *v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rax
  _MDL *v66; // rbx
  const GUID *v67; // r15
  void *v68; // r12
  SIZE_T v69; // r13
  ULONG_PTR *BytesReturned; // rdi
  _QWORD *v71; // rax
  _QWORD *v72; // rbx
  NTSTATUS v73; // eax
  POHANDLE *v74; // rcx
  unsigned int v75; // ebx
  __int64 v76; // rcx
  __int64 v77; // r8
  ULONG v78; // r10d
  unsigned __int64 v79; // r11
  __int64 v80; // rbx
  __int64 v81; // rax
  int D3ColdInterface; // eax
  char v83; // di
  ULONG v84; // r12d
  ULONG v85; // ebx
  unsigned int v86; // r15d
  unsigned int v87; // r13d
  KIRQL v88; // al
  __int64 v89; // rdx
  unsigned int v90; // ecx
  _MDL *v91; // r9
  _QWORD *v92; // rbx
  unsigned int *v93; // r15
  char Size; // al
  char *v95; // rbx
  _MDL *v96; // r9
  _QWORD *v97; // rax
  _DEVICE_OBJECT *v98; // rcx
  _QWORD *v99; // r10
  _DWORD *v100; // rdx
  _DWORD *v101; // r9
  __int64 v102; // r11
  _MDL *v103; // rcx
  int v104; // ecx
  __int64 v105; // rdi
  unsigned int v106; // r14d
  __int64 v107; // rbx
  _MDL *v108; // rcx
  int v109; // eax
  PLIST_ENTRY *v110; // rbx
  PLIST_ENTRY *v111; // rbx
  PLIST_ENTRY *v112; // rbx
  unsigned __int16 *v113; // r9
  PHYSICAL_ADDRESS v114; // r8
  _MDL *v115; // rdx
  int *v116; // r10
  _MDL *v117; // r11
  unsigned int v118; // eax
  unsigned int v119; // r9d
  unsigned int v120; // eax
  int v121; // r9d
  int v122; // r9d
  unsigned int v123; // r10d
  PEX_TIMER *v124; // rbx
  PEX_TIMER Timer; // rax
  BOOLEAN *v126; // rbx
  BOOLEAN *v127; // rbx
  BOOLEAN v128; // al
  BOOLEAN *v129; // rbx
  _DWORD **v130; // rax
  int v131; // ecx
  PHYSICAL_ADDRESS v132; // r13
  _DWORD *v133; // rbx
  PHYSICAL_ADDRESS v134; // r15
  int v135; // ecx
  int v136; // ecx
  int v137; // ecx
  int v138; // ecx
  BOOLEAN *v139; // rbx
  bool *v140; // r9
  unsigned int v141; // edx
  char v142; // r8
  LARGE_INTEGER *v143; // rbx
  _MDL *v144; // rdi
  BOOLEAN v145; // r14
  _KEVENT *v146; // rbx
  const void *v147; // r10
  unsigned int v148; // r9d
  __int64 v149; // rbx
  _MDL *v150; // r9
  int v151; // eax
  _MDL *v152; // rdi
  unsigned __int8 v153; // cl
  int v154; // ebx
  unsigned int v155; // r15d
  unsigned int v156; // r9d
  __int64 v157; // r10
  __int64 v158; // r12
  unsigned int *v159; // r11
  unsigned int v160; // r13d
  _KDPC_WATCHDOG_INFORMATION *v161; // r14
  KIRQL v162; // bl
  NTSTATUS DpcWatchdogInformation; // r14d
  unsigned int v164; // r9d
  char v165; // r10
  int v166; // eax
  _MDL *v167; // rbx
  KSTART_ROUTINE *v168; // rbx
  void *v169; // r15
  KPRIORITY *v170; // rdi
  HANDLE *v171; // r14
  NTSTATUS v172; // eax
  HANDLE v173; // rcx
  NTSTATUS v174; // ebx
  _MDL *v175; // rdi
  KPRIORITY v176; // ebx
  NTSTATUS v177; // edi
  _GROUP_AFFINITY *v178; // rbx
  _GROUP_AFFINITY *v179; // rdi
  _GROUP_AFFINITY *v180; // rbx
  _MDL *v181; // rbx
  __int64 v182; // rdi
  unsigned int v183; // r15d
  PHYSICAL_ADDRESS v184; // r12
  char v185; // al
  int v186; // eax
  ULONG v187; // r10d
  unsigned __int64 v188; // r12
  unsigned int *v189; // rdi
  __int64 v190; // rbx
  __int64 *v191; // r15
  __int64 v192; // rax
  unsigned int v193; // edi
  HANDLE ThreadHandle; // [rsp+50h] [rbp-39h] BYREF
  SIZE_T OutBufferSize; // [rsp+58h] [rbp-31h] BYREF
  PVOID Context; // [rsp+60h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-21h] BYREF
  _MDL *v199; // [rsp+100h] [rbp+77h] BYREF
  va_list va; // [rsp+100h] [rbp+77h]
  PHYSICAL_ADDRESS v201; // [rsp+108h] [rbp+7Fh]
  PHYSICAL_ADDRESS v202; // [rsp+110h] [rbp+87h]
  PHYSICAL_ADDRESS v203; // [rsp+118h] [rbp+8Fh]
  PHYSICAL_ADDRESS v204; // [rsp+120h] [rbp+97h]
  PHYSICAL_ADDRESS v205; // [rsp+128h] [rbp+9Fh]
  ULONG_PTR *v206; // [rsp+130h] [rbp+A7h]
  __int64 v207; // [rsp+138h] [rbp+AFh]
  unsigned int *v208; // [rsp+140h] [rbp+B7h]
  va_list va1; // [rsp+148h] [rbp+BFh] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v199 = va_arg(va1, _MDL *);
  v2 = v199;
  v201.QuadPart = va_arg(va1, _QWORD);
  v202.QuadPart = va_arg(va1, _QWORD);
  v203.QuadPart = va_arg(va1, _QWORD);
  v204.QuadPart = va_arg(va1, _QWORD);
  v205.QuadPart = va_arg(va1, _QWORD);
  v206 = va_arg(va1, ULONG_PTR *);
  v207 = va_arg(va1, _QWORD);
  v208 = va_arg(va1, unsigned int *);
  OutBufferSize = 0LL;
  v4 = a2;
  Pool = -1056964606;
  Adapter = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( !a2 )
  {
    return 3238002694LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x4Fu, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids, a1);
    v4 = a2;
  }
  if ( !StorpControl )
  {
    v11 = 0;
LABEL_14:
    va_copy((va_list)OutBufferSize, va);
    switch ( a1 )
    {
      case 0:
        Pool = StorpAllocatePool(0x1C0000000LL, (unsigned int)v199, v201.LowPart, (PHYSICAL_ADDRESS)v202.QuadPart);
        goto LABEL_252;
      case 1:
        Pool = StorpFreePool(0x1C0000000LL, v199);
        goto LABEL_252;
      case 2:
        Pool = StorpAllocateMdl(0x1C0000000LL, v199, v201.LowPart, (PMDL *)v202.QuadPart);
        goto LABEL_252;
      case 3:
        Pool = StorpFreeMdl(0x1C0000000LL, v199);
        goto LABEL_252;
      case 4:
        Pool = StorpBuildMdlForNonPagedPool(0x1C0000000LL, v199);
        goto LABEL_252;
      case 5:
        Pool = StorpGetSystemAddress(0x1C0000000LL, (__int64)v199, 0, (PHYSICAL_ADDRESS)v201.QuadPart);
        goto LABEL_252;
      case 6:
        Pool = 0;
        if ( v201.QuadPart )
        {
          if ( BYTE2(v199->Next) == 40 )
          {
            v12 = *(_QWORD *)&v199[2].Next[2].Size;
          }
          else
          {
            v12 = *(_QWORD *)&v199[1].Next[2].Size;
          }
          *(_QWORD *)v201.QuadPart = v12;
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            goto LABEL_271;
          }
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Bu, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 7:
        Pool = StorpCompleteServiceIrp(v4, (__int64)v199);
        goto LABEL_252;
      case 8:
        Pool = StorpGetDeviceObjects(v4, v199, v201.QuadPart, v202.QuadPart);
        goto LABEL_252;
      case 9:
        Pool = StorBuildScatterGatherListProxy(v4, (__int64)va);
        goto LABEL_252;
      case 10:
        Pool = StorpPutScatterGatherList(v4, (__int64)v199, v201.QuadPart);
        goto LABEL_252;
      case 11:
        Pool = StorpAcquireMSISpinLock(v4, (unsigned int)v199, (PHYSICAL_ADDRESS)v201.QuadPart);
        goto LABEL_252;
      case 12:
        Pool = StorpReleaseMSISpinLock(v4, (unsigned int)v199, v201.LowPart);
        goto LABEL_252;
      case 13:
        Pool = StorpGetMSIInfo(v4, (unsigned int)v199, v201.QuadPart);
        goto LABEL_252;
      case 14:
        Pool = RaidInitializePerfOpts(v4, (char)v199, v201.QuadPart);
        goto LABEL_252;
      case 15:
        Pool = RaidGetStartIoPerfParams(v4, (__int64)v199, (PHYSICAL_ADDRESS)v201.QuadPart);
        goto LABEL_252;
      case 16:
        Pool = StorpLogSystemEvent(v4, (__int64)v199, (PHYSICAL_ADDRESS)v201.QuadPart);
        goto LABEL_252;
      case 17:
        if ( v199 )
        {
          KeGetCurrentProcessorNumberEx((PPROCESSOR_NUMBER)v199);
          goto LABEL_45;
        }
        Pool = -1056964602;
        goto LABEL_252;
      case 18:
        v13 = v199;
        if ( v199 )
        {
          LOWORD(v13->Next) = KeQueryActiveGroupCount();
          Pool = 0;
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 19:
        Pool = StorpGetGroupAffinity(0x1C0000000LL, (USHORT)v199, (KAFFINITY *)v201.QuadPart);
        goto LABEL_252;
      case 20:
        Pool = StorpGetActiveNodeCount(0x1C0000000LL, v199);
        goto LABEL_252;
      case 21:
        if ( v201.QuadPart )
        {
          if ( (unsigned int)v199 <= 0xFFFF )
          {
            KeQueryNodeActiveAffinity((USHORT)v199, (PGROUP_AFFINITY)v201.QuadPart, 0LL);
            Pool = 0;
          }
          else
          {
            Pool = -1056964602;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 22:
        v14 = v199;
        if ( v199 )
        {
          LODWORD(v14->Next) = KeQueryHighestNodeNumber();
          Pool = 0;
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 23:
        LogicalProcessorRelationship = KeQueryLogicalProcessorRelationship(
                                         (PPROCESSOR_NUMBER)v199,
                                         (LOGICAL_PROCESSOR_RELATIONSHIP)v201.LowPart,
                                         (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)v202.QuadPart,
                                         (PULONG)v203.QuadPart);
        if ( LogicalProcessorRelationship == -1073741820 )
        {
          goto LABEL_74;
        }
        if ( LogicalProcessorRelationship == -1073741811 )
        {
          goto LABEL_271;
        }
        goto LABEL_73;
      case 24:
        Pool = StorpAllocateContiguousMemorySpecifyCacheNode(
                 (__int64)v206,
                 (SIZE_T)v199,
                 v201,
                 v202,
                 v203,
                 v204.LowPart,
                 v205.LowPart,
                 v206);
        goto LABEL_252;
      case 25:
        MmFreeContiguousMemorySpecifyCache(v199, v201.QuadPart, (MEMORY_CACHING_TYPE)v202.LowPart);
        Pool = 0;
        goto LABEL_252;
      case 26:
        Pool = StorPortpSetPowerSettingNotificationGuids(v4, (unsigned int)v199, v201.QuadPart);
        goto LABEL_252;
      case 27:
        Pool = StorPortpInvokeAcpiMethod(
                 v4,
                 (__int64)v199,
                 v204.QuadPart,
                 (void *)v202.QuadPart,
                 v203.LowPart,
                 (LARGE_INTEGER *)v204.QuadPart,
                 v205.LowPart,
                 v206);
        goto LABEL_252;
      case 28:
        Pool = StorpGetRequestInfo(0x1C0000000LL, (__int64)v199, (__int16 *)v201.QuadPart);
        goto LABEL_252;
      case 29:
        Pool = StorpInitializeWorkItem(v4, v199);
        goto LABEL_252;
      case 30:
        Pool = StorpQueueWorkItem(v4, (signed __int64)v199, (PHYSICAL_ADDRESS)v201.QuadPart, v202.QuadPart);
        goto LABEL_252;
      case 31:
        Pool = StorpFreeWorkItem(v4, (__int64)v199);
        goto LABEL_252;
      case 32:
        Pool = StorpInitializeTimer(v4, v199);
        goto LABEL_252;
      case 33:
        Pool = StorpRequestTimer(v4, (__int64)v199, v201.QuadPart, v202.QuadPart, v203.QuadPart, v204.QuadPart);
        goto LABEL_252;
      case 34:
        Pool = StorpFreeTimer(v4, v199);
        goto LABEL_252;
      case 35:
        InitializeSListHead((PSLIST_HEADER)v199);
        Pool = 0;
        goto LABEL_252;
      case 36:
        QuadPart = (PSLIST_ENTRY *)v201.QuadPart;
        *QuadPart = ExpInterlockedFlushSList((PSLIST_HEADER)v199);
        Pool = 0;
        goto LABEL_252;
      case 37:
        v25 = (PSLIST_ENTRY *)v201.QuadPart;
        *v25 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v199);
        Pool = 0;
        goto LABEL_252;
      case 38:
        v26 = (PSLIST_ENTRY *)v202.QuadPart;
        *v26 = ExpInterlockedPushEntrySList((PSLIST_HEADER)v199, (PSLIST_ENTRY)v201.QuadPart);
        Pool = 0;
        goto LABEL_252;
      case 39:
        v27 = (USHORT *)v201.QuadPart;
        *v27 = ExQueryDepthSList((PSLIST_HEADER)v199);
        Pool = 0;
        goto LABEL_252;
      case 40:
        if ( !v199 || !v201.QuadPart )
        {
          goto LABEL_271;
        }
        if ( BYTE2(v199->Next) == 40 )
        {
          StartVa = (_IRP *)v199[1].StartVa;
        }
        else
        {
          Next = v199[1].Next;
          if ( !Next || LODWORD(Next->Next) != 523124044 )
          {
            goto LABEL_90;
          }
          StartVa = (_IRP *)Next[3].StartVa;
        }
        if ( StartVa )
        {
          Pool = -1056964607;
          if ( IoGetActivityIdIrp(StartVa, (LPGUID)v201.QuadPart) >= 0 )
          {
            Pool = 0;
          }
          goto LABEL_252;
        }
LABEL_90:
        Pool = -1056964607;
        if ( EtwActivityIdControl(3u, (LPGUID)v201.QuadPart) >= 0 )
        {
          Pool = 0;
        }
        goto LABEL_252;
      case 41:
        v28 = v199;
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4);
          if ( !Adapter )
          {
            goto LABEL_271;
          }
        }
        v29 = Adapter[14];
        if ( v29 == -1 )
        {
          Pool = -1056964599;
          goto LABEL_252;
        }
        if ( !v28 || LOWORD(v28->Next) != 1 || HIDWORD(v28->Next) < 4 )
        {
          goto LABEL_271;
        }
        WORD1(v28->Next) = v29;
        Pool = v11;
        v28->Size = -1;
        LOBYTE(v28->MdlFlags) = -1;
        goto LABEL_252;
      case 42:
        Pool = StorpGetOriginalMdl(0x1C0000000LL, (__int64)v199, 1, (PHYSICAL_ADDRESS)v201.QuadPart);
        goto LABEL_252;
      case 43:
        Pool = StorpGetSystemAddress(0x1C0000000LL, (__int64)v199, 1, (PHYSICAL_ADDRESS)v201.QuadPart);
        goto LABEL_252;
      case 44:
        Pool = StorpGetDataInSgList(v4, (__int64)v199, v201.QuadPart);
        goto LABEL_252;
      case 46:
        Pool = StorpSetUnitAttributes(v4, (__int64)v199, v201.LowPart);
        goto LABEL_252;
      case 47:
        v30 = (LARGE_INTEGER *)v201.QuadPart;
        v31 = (LARGE_INTEGER *)v199;
        if ( !v201.QuadPart )
        {
          goto LABEL_271;
        }
        if ( v199 )
        {
          v199->Next = (_MDL *)1;
        }
        if ( UseQPCTime )
        {
          *v30 = KeQueryPerformanceCounter(v31);
        }
        else
        {
          v30->QuadPart = KeQueryUnbiasedInterruptTime();
        }
        Pool = 0;
        goto LABEL_252;
      case 48:
        v32 = v199;
        v33 = (int *)v201.QuadPart;
        v34 = (bool *)v202.QuadPart;
        if ( KeGetCurrentIrql() )
        {
          Pool = -1056964600;
        }
        else if ( v32 )
        {
          Pool = StorpUnitInitializePoFxPower(a2, (__int64)v32, v33, v34);
        }
        else
        {
          Pool = StorpAdapterInitializePoFxPower(a2, (__int64)v33, v34);
        }
        goto LABEL_252;
      case 49:
        v35 = 0;
        v36 = v199;
        v37 = v201;
        LODWORD(OutBufferSize) = v202.LowPart;
        LODWORD(ThreadHandle) = v203.LowPart;
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4);
        }
        Pool = v11;
        if ( !v37.QuadPart )
        {
          goto LABEL_140;
        }
        v38 = *(_BYTE *)(v37.QuadPart + 2);
        if ( v38 == 40 )
        {
          v8 = *(_QWORD *)(v37.QuadPart + 96);
        }
        else
        {
          v8 = *(_QWORD *)(v37.QuadPart + 48);
        }
        if ( !v8 || *(_DWORD *)v8 != 523124044 )
        {
          goto LABEL_296;
        }
        if ( v38 == 40 )
        {
          v35 = *(_DWORD *)(v37.QuadPart + 24);
        }
        else
        {
          v35 = *(_DWORD *)(v37.QuadPart + 12);
        }
LABEL_140:
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql > 2u )
        {
          goto LABEL_251;
        }
        if ( (_DWORD)ThreadHandle )
        {
          Pool = -1056964602;
          goto LABEL_252;
        }
        if ( !Adapter )
        {
          Pool = -1056964602;
          goto LABEL_252;
        }
        if ( v36 )
        {
          if ( LOWORD(v36->Next) != 1 )
          {
            goto LABEL_296;
          }
          if ( HIDWORD(v36->Next) < 4 )
          {
            goto LABEL_296;
          }
          LODWORD(ThreadHandle) = 0;
          LOWORD(ThreadHandle) = v36->Size;
          BYTE2(ThreadHandle) = v36->MdlFlags;
          Unit = RaidAdapterFindUnit((__int64)Adapter, (int)ThreadHandle);
          v41 = (__int64)Unit;
          if ( !Unit )
          {
            goto LABEL_296;
          }
          if ( RuntimePowerDisabled )
          {
            Pool = 0;
            goto LABEL_252;
          }
          if ( (v35 & 0x100800) != 0 )
          {
            if ( RaidUnitCheckAndAcquirePoFx((__int64)Unit) )
            {
              ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v41 + 1784));
              goto LABEL_252;
            }
            if ( !*(_QWORD *)(*(_QWORD *)(v41 + 24) + 4896LL) )
            {
              goto LABEL_252;
            }
          }
          if ( CurrentIrql == 2 || (*(_BYTE *)(v41 + 449) & 1) != 0 || *(char *)(v41 + 448) < 0 )
          {
            v42 = 2;
          }
          else
          {
            v42 = 0;
          }
          Pool = RaidUnitPoFxActivateComponentFromMiniport(v41, OutBufferSize, v42);
          if ( v8 )
          {
            *(_BYTE *)(v8 + 16) |= 0x80u;
          }
          goto LABEL_252;
        }
        if ( RuntimePowerDisabled )
        {
          Pool = 0;
          goto LABEL_252;
        }
        if ( *((_QWORD *)Adapter + 612) && (v35 & 0x100800) == 0 )
        {
          if ( CurrentIrql == 2 || (*((_BYTE *)Adapter + 107) & 6) != 0 )
          {
            v43 = 2;
          }
          else
          {
            v43 = 0;
          }
          Pool = RaidAdapterPoFxActivateComponentFromMiniport((__int64)Adapter, OutBufferSize, v43);
          if ( v8 )
          {
            *(_BYTE *)(v8 + 16) |= 0x80u;
          }
          goto LABEL_252;
        }
        goto LABEL_617;
      case 50:
        v44 = v199;
        v45 = v201;
        LowPart = v202.LowPart;
        v47 = v203.LowPart;
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4);
        }
        Pool = v11;
        if ( !v45.QuadPart )
        {
          goto LABEL_181;
        }
        if ( *(_BYTE *)(v45.QuadPart + 2) == 40 )
        {
          v8 = *(_QWORD *)(v45.QuadPart + 96);
        }
        else
        {
          v8 = *(_QWORD *)(v45.QuadPart + 48);
        }
        if ( !v8 || *(_DWORD *)v8 != 523124044 )
        {
          goto LABEL_296;
        }
        if ( *(char *)(v8 + 16) >= 0 )
        {
          goto LABEL_252;
        }
LABEL_181:
        if ( KeGetCurrentIrql() > 2u && !v8 )
        {
          goto LABEL_251;
        }
        if ( v47 )
        {
          Pool = -1056964602;
          goto LABEL_252;
        }
        if ( !Adapter )
        {
          Pool = -1056964602;
          goto LABEL_252;
        }
        if ( v44 )
        {
          if ( LOWORD(v44->Next) != 1 )
          {
            goto LABEL_296;
          }
          if ( HIDWORD(v44->Next) < 4 )
          {
            goto LABEL_296;
          }
          LODWORD(ThreadHandle) = 0;
          LOWORD(ThreadHandle) = v44->Size;
          BYTE2(ThreadHandle) = v44->MdlFlags;
          v48 = RaidAdapterFindUnit((__int64)Adapter, (int)ThreadHandle);
          if ( !v48 )
          {
            goto LABEL_296;
          }
          if ( !RuntimePowerDisabled )
          {
            if ( KeGetCurrentIrql() <= 2u )
            {
              Pool = RaidUnitPoFxIdleComponentFromMiniport((__int64)v48, LowPart);
            }
            else
            {
              *(_BYTE *)(v8 + 17) |= 2u;
              Pool = -1056964596;
              *(_DWORD *)(v8 + 748) = LowPart;
            }
          }
          goto LABEL_252;
        }
        if ( RuntimePowerDisabled )
        {
          goto LABEL_252;
        }
        if ( *((_QWORD *)Adapter + 612) )
        {
          if ( KeGetCurrentIrql() <= 2u )
          {
            Pool = RaidAdapterPoFxIdleComponentFromMiniport((__int64)Adapter, LowPart);
          }
          else
          {
            *(_BYTE *)(v8 + 17) |= 1u;
            Pool = -1056964596;
            *(_DWORD *)(v8 + 748) = LowPart;
          }
          goto LABEL_252;
        }
        goto LABEL_617;
      case 51:
        v49 = v199;
        v50 = v201.LowPart;
        v51 = v202.QuadPart;
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4);
        }
        if ( KeGetCurrentIrql() > 2u )
        {
          Pool = -1056964600;
          goto LABEL_252;
        }
        if ( !Adapter )
        {
          Pool = -1056964602;
          goto LABEL_252;
        }
        if ( v49 )
        {
          if ( LOWORD(v49->Next) != 1 )
          {
            goto LABEL_271;
          }
          if ( HIDWORD(v49->Next) < 4 )
          {
            goto LABEL_271;
          }
          LODWORD(ThreadHandle) = 0;
          LOWORD(ThreadHandle) = v49->Size;
          BYTE2(ThreadHandle) = v49->MdlFlags;
          v52 = RaidAdapterFindUnit((__int64)Adapter, (int)ThreadHandle);
          v53 = v52;
          if ( !v52 )
          {
            goto LABEL_271;
          }
          if ( RuntimePowerDisabled )
          {
            Pool = 0;
            goto LABEL_252;
          }
          if ( RaidUnitCheckAndAcquirePoFx((__int64)v52) )
          {
            v54 = v53[224];
            v55 = *(_QWORD *)(v54 + 8);
            if ( v50 + 1 >= *(_DWORD *)(v55 + 8) && v50 + 1 <= *(_DWORD *)(v55 + 8) )
            {
              PoFxSetComponentLatency(*(POHANDLE *)v54, v50, v51);
              Pool = 0;
              goto LABEL_217;
            }
            goto LABEL_216;
          }
          goto LABEL_579;
        }
        if ( RuntimePowerDisabled )
        {
          Pool = 0;
          goto LABEL_252;
        }
        v56 = *((_QWORD *)Adapter + 612);
        if ( !v56 )
        {
          goto LABEL_579;
        }
        v57 = *(_QWORD *)(v56 + 8);
        if ( v50 + 1 >= *(_DWORD *)(v57 + 8) && v50 + 1 <= *(_DWORD *)(v57 + 8) )
        {
          PoFxSetComponentLatency(*(POHANDLE *)v56, v50, v51);
          Pool = 0;
          goto LABEL_252;
        }
        goto LABEL_271;
      case 52:
        v58 = v199;
        v59 = v201.LowPart;
        v60 = v202.QuadPart;
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4);
        }
        if ( KeGetCurrentIrql() > 2u )
        {
          Pool = -1056964600;
          goto LABEL_252;
        }
        if ( !Adapter )
        {
          Pool = -1056964602;
          goto LABEL_252;
        }
        if ( v58 )
        {
          if ( LOWORD(v58->Next) != 1 )
          {
            goto LABEL_271;
          }
          if ( HIDWORD(v58->Next) < 4 )
          {
            goto LABEL_271;
          }
          LODWORD(ThreadHandle) = 0;
          LOWORD(ThreadHandle) = v58->Size;
          BYTE2(ThreadHandle) = v58->MdlFlags;
          v61 = RaidAdapterFindUnit((__int64)Adapter, (int)ThreadHandle);
          v53 = v61;
          if ( !v61 )
          {
            goto LABEL_271;
          }
          if ( RuntimePowerDisabled )
          {
            Pool = 0;
            goto LABEL_252;
          }
          if ( RaidUnitCheckAndAcquirePoFx((__int64)v61) )
          {
            v62 = v53[224];
            v63 = *(_QWORD *)(v62 + 8);
            if ( v59 + 1 < *(_DWORD *)(v63 + 8) || v59 + 1 > *(_DWORD *)(v63 + 8) )
            {
LABEL_216:
              Pool = -1056964602;
            }
            else
            {
              PoFxSetComponentResidency(*(POHANDLE *)v62, v59, v60);
              Pool = 0;
            }
LABEL_217:
            ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v53[223]);
            goto LABEL_252;
          }
          goto LABEL_579;
        }
        if ( RuntimePowerDisabled )
        {
          Pool = 0;
          goto LABEL_252;
        }
        v64 = *((_QWORD *)Adapter + 612);
        if ( !v64 )
        {
          goto LABEL_579;
        }
        v65 = *(_QWORD *)(v64 + 8);
        if ( v59 + 1 >= *(_DWORD *)(v65 + 8) && v59 + 1 <= *(_DWORD *)(v65 + 8) )
        {
          PoFxSetComponentResidency(*(POHANDLE *)v64, v59, v60);
          Pool = 0;
          goto LABEL_252;
        }
        goto LABEL_271;
      case 53:
        v66 = v199;
        v67 = (const GUID *)v201.QuadPart;
        v68 = (void *)v202.QuadPart;
        v69 = v203.QuadPart;
        BytesReturned = v206;
        Context = (PVOID)v204.QuadPart;
        OutBufferSize = v205.QuadPart;
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4);
        }
        if ( KeGetCurrentIrql() > 2u )
        {
          if ( BytesReturned )
          {
            *BytesReturned = 0LL;
          }
LABEL_251:
          Pool = -1056964600;
          goto LABEL_252;
        }
        if ( !Adapter )
        {
          Pool = -1056964602;
          goto LABEL_252;
        }
        if ( !v66 )
        {
          if ( RuntimePowerDisabled )
          {
            Pool = 0;
            goto LABEL_252;
          }
          v74 = (POHANDLE *)*((_QWORD *)Adapter + 612);
          if ( v74 )
          {
            LogicalProcessorRelationship = PoFxPowerControl(*v74, v67, v68, v69, Context, OutBufferSize, BytesReturned);
            goto LABEL_73;
          }
          goto LABEL_617;
        }
        if ( LOWORD(v66->Next) == 1 && HIDWORD(v66->Next) >= 4 )
        {
          LODWORD(ThreadHandle) = 0;
          LOWORD(ThreadHandle) = v66->Size;
          BYTE2(ThreadHandle) = v66->MdlFlags;
          v71 = RaidAdapterFindUnit((__int64)Adapter, (int)ThreadHandle);
          v72 = v71;
          if ( v71 )
          {
            if ( RuntimePowerDisabled )
            {
              Pool = 0;
              goto LABEL_252;
            }
            if ( RaidUnitCheckAndAcquirePoFx((__int64)v71) )
            {
              v73 = PoFxPowerControl(*(POHANDLE *)v72[224], v67, v68, v69, Context, OutBufferSize, BytesReturned);
              Pool = RaidNtStatusToStorStatus(v73);
              ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v72[223]);
              goto LABEL_252;
            }
LABEL_617:
            Pool = -1056964601;
            goto LABEL_252;
          }
        }
LABEL_296:
        Pool = -1056964602;
        goto LABEL_252;
      case 54:
        Pool = StorpFlushDataBufferMdl(0x1C0000000LL, (__int64)v199);
        goto LABEL_252;
      case 55:
        v91 = v199;
        v92 = (_QWORD *)v201.QuadPart;
        v93 = (unsigned int *)v202.QuadPart;
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4);
        }
        if ( !v93 || !Adapter )
        {
          goto LABEL_271;
        }
        *v93 = v11;
        if ( !v91 )
        {
          goto LABEL_325;
        }
        if ( LOWORD(v91->Next) != 1 || HIDWORD(v91->Next) < 4 )
        {
          goto LABEL_271;
        }
        Size = v91->Size;
        LODWORD(ThreadHandle) = v11;
        LOBYTE(ThreadHandle) = Size;
        *(_WORD *)((char *)&ThreadHandle + 1) = *(__int16 *)((char *)&v91->Size + 1);
        if ( RaidAdapterFindUnit((__int64)Adapter, (int)ThreadHandle) )
        {
          v11 = 0;
LABEL_325:
          if ( *v92 == 0x481F895FDCAF9C10LL && v92[1] == 0x3356F5D2CED492A4LL )
          {
            Pool = v11;
            *v93 = (unsigned __int8)g_InWinPE;
          }
          else if ( *v92 == 0x444B2B37D52CE820LL && v92[1] == 0x7BD091E5920033A6LL )
          {
            Pool = v11;
            *v93 = 1;
          }
          else if ( *v92 == 0x48E8F89B2B9443ACLL && v92[1] == 0x5AFD6EC9B62C92B2LL )
          {
            *v93 = ExIsSoftBoot();
            Pool = 0;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 56:
        v15 = (ULONG *)v201.QuadPart;
        if ( !v199 || !v201.QuadPart )
        {
          goto LABEL_271;
        }
        ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)v199);
        *v15 = ProcessorIndexFromNumber;
        v17 = 0;
        if ( ProcessorIndexFromNumber == -1 )
        {
          v17 = -1056964602;
        }
        Pool = v17;
        goto LABEL_252;
      case 57:
        v75 = v201.LowPart;
        if ( v199 )
        {
          goto LABEL_271;
        }
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4);
          if ( !Adapter )
          {
            Pool = -1056964602;
            goto LABEL_252;
          }
        }
        if ( RuntimePowerDisabled )
        {
          Pool = v11;
          goto LABEL_252;
        }
        if ( !*((_QWORD *)Adapter + 612) || *((char *)Adapter + 107) < 0 )
        {
          goto LABEL_446;
        }
        RaidAdapterPoFxSetDeviceIdleTimeout((__int64)Adapter, v75, (__int64)v2, 0);
        if ( !StorEtwLoggingEnabled || (byte_1C0093A02 & 0x10) == 0 )
        {
          goto LABEL_45;
        }
        McTemplateK0pqqq_EtwWriteTransfer(
          v76,
          &EventAdapterIdleTimeoutSet,
          v77,
          **((_QWORD **)Adapter + 612),
          Adapter[14],
          v75,
          Adapter[1228]);
        Pool = 0;
        goto LABEL_252;
      case 58:
      case 59:
      case 60:
        goto LABEL_252;
      case 61:
        if ( v199 )
        {
          Pool = 0;
          LOBYTE(v199->Next) = g_OSisUpgrade;
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 62:
        Pool = StorAdapterDeviceRegistryKeyProxy(v4, 1, (__int64)va);
        goto LABEL_252;
      case 63:
        Pool = StorAdapterDeviceRegistryKeyProxy(v4, 0, (__int64)va);
        goto LABEL_252;
      case 64:
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4);
          if ( !Adapter )
          {
            Pool = -1056964602;
            goto LABEL_252;
          }
        }
        if ( (unsigned int)v199 >= 0x14 )
        {
          goto LABEL_271;
        }
        if ( (Adapter[146] & 1) == 0 )
        {
          goto LABEL_446;
        }
        Adapter[1053] = (_DWORD)v199;
        Pool = v11;
        goto LABEL_252;
      case 65:
        v78 = v201.LowPart;
        v79 = v202.QuadPart;
        v80 = v204.QuadPart;
        LODWORD(OutBufferSize) = v203.LowPart;
        if ( v199 )
        {
          Pool = -1056964602;
          goto LABEL_252;
        }
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4);
          if ( !Adapter )
          {
            Pool = -1056964602;
            goto LABEL_252;
          }
        }
        if ( RuntimePowerDisabled )
        {
          Pool = 0;
          goto LABEL_252;
        }
        v81 = *((_QWORD *)Adapter + 612);
        if ( !v81 || *(_BYTE *)(v81 + 28) )
        {
          goto LABEL_446;
        }
        D3ColdInterface = RaidRegisterPerfStates(
                            *((_DWORD ***)Adapter + 1),
                            v78,
                            v79,
                            (unsigned int *)&OutBufferSize,
                            v80,
                            0LL,
                            *(POHANDLE *)v81);
        if ( D3ColdInterface < 0 )
        {
          goto LABEL_501;
        }
        v83 = OutBufferSize;
        if ( RaidAdapterCacheOperationalPowerRange(*((_QWORD *)Adapter + 612), OutBufferSize, v80) )
        {
          *(_QWORD *)(*((_QWORD *)Adapter + 612) + 48LL) = -1LL;
          *(_QWORD *)(*((_QWORD *)Adapter + 612) + 56LL) = -1LL;
          *(_QWORD *)(*((_QWORD *)Adapter + 612) + 64LL) = -1LL;
        }
        *(_BYTE *)(*((_QWORD *)Adapter + 612) + 28LL) = v83;
        StorpLogRegisterAdapterPerfStates((__int64)Adapter, v80);
        Pool = 0;
        goto LABEL_252;
      case 66:
        v84 = v201.LowPart;
        v85 = v202.LowPart;
        v86 = v203.LowPart;
        v87 = v204.LowPart;
        Context = (PVOID)v205.QuadPart;
        if ( v199 )
        {
          goto LABEL_296;
        }
        if ( v202.LowPart )
        {
          Pool = -1056964602;
          goto LABEL_252;
        }
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4);
          if ( !Adapter )
          {
            goto LABEL_252;
          }
        }
        if ( RuntimePowerDisabled )
        {
          Pool = v11;
          goto LABEL_252;
        }
        if ( !*((_QWORD *)Adapter + 612) )
        {
          goto LABEL_311;
        }
        v88 = KeGetCurrentIrql();
        v89 = *((_QWORD *)Adapter + 612);
        v90 = *(unsigned __int8 *)(v89 + 28);
        if ( !(_BYTE)v90 || v86 >= v90 )
        {
          goto LABEL_296;
        }
        if ( _interlockedbittestandset((volatile signed __int32 *)(v89 + 120), 0) )
        {
          Pool = -1056964599;
        }
        else
        {
          *(_DWORD *)(*((_QWORD *)Adapter + 612) + 128LL) = v86;
          *(_DWORD *)(*((_QWORD *)Adapter + 612) + 136LL) = v87;
          if ( v88 >= 2u )
          {
            v85 = 2;
          }
          PoFxIssueComponentPerfStateChange(
            **((POHANDLE **)Adapter + 612),
            v85,
            v84,
            (PPO_FX_PERF_STATE_CHANGE)(*((_QWORD *)Adapter + 612) + 128LL),
            Context);
          Pool = 0;
        }
        goto LABEL_252;
      case 67:
        if ( KeGetCurrentIrql() )
        {
          goto LABEL_338;
        }
        v95 = (char *)v201.QuadPart;
        Pool = -1056964602;
        v96 = v199;
        if ( !v201.QuadPart )
        {
          goto LABEL_252;
        }
        *(_BYTE *)v201.QuadPart = 0;
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(a2);
          if ( !Adapter )
          {
            goto LABEL_252;
          }
        }
        if ( v96 )
        {
          if ( LOWORD(v96->Next) != 1 )
          {
            goto LABEL_252;
          }
          if ( HIDWORD(v96->Next) < 4 )
          {
            goto LABEL_252;
          }
          LODWORD(ThreadHandle) = 0;
          LOWORD(ThreadHandle) = v96->Size;
          BYTE2(ThreadHandle) = v96->MdlFlags;
          v97 = RaidAdapterFindUnit((__int64)Adapter, (int)ThreadHandle);
          if ( !v97 )
          {
            goto LABEL_252;
          }
          v98 = (_DEVICE_OBJECT *)v97[1];
        }
        else
        {
          v98 = (_DEVICE_OBJECT *)*((_QWORD *)Adapter + 1);
        }
        if ( v98 )
        {
          Pool = 0;
          Context = 0LL;
          D3ColdInterface = RaidGetD3ColdInterface(v98, &Context);
          if ( D3ColdInterface < 0 )
          {
LABEL_501:
            Pool = RaidNtStatusToStorStatus(D3ColdInterface);
          }
          else
          {
            *v95 = RaidGetD3ColdCapability((__int64)Context);
          }
        }
        goto LABEL_252;
      case 68:
        if ( v199 )
        {
          goto LABEL_579;
        }
        Pool = RaidInitializeRpmb(v4, v201.QuadPart);
        goto LABEL_252;
      case 69:
        Pool = StorpAllocateHostMemoryBuffer(
                 v4,
                 (unsigned __int64)v199,
                 v201.QuadPart,
                 v202.QuadPart,
                 v203.LowPart,
                 v204,
                 v205,
                 (__int64)v206,
                 v207,
                 v208);
        goto LABEL_252;
      case 70:
        Pool = StorpFreeHostMemoryBuffer(v4);
        goto LABEL_252;
      case 71:
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4);
          if ( !Adapter )
          {
            Pool = -1056964602;
            goto LABEL_252;
          }
        }
        if ( !*((_BYTE *)Adapter + 540) )
        {
          Pool = -1056964601;
          goto LABEL_252;
        }
        v105 = v201.QuadPart;
        v106 = v202.LowPart;
        if ( !v199 || !v201.QuadPart )
        {
          goto LABEL_271;
        }
        if ( BYTE2(v199->Next) == 40 )
        {
          v107 = (__int64)v199[1].StartVa;
        }
        else
        {
          v108 = v199[1].Next;
          if ( !v108 || LODWORD(v108->Next) != 523124044 )
          {
            goto LABEL_271;
          }
          v107 = (__int64)v108[3].StartVa;
        }
        if ( !v107 )
        {
          goto LABEL_271;
        }
        if ( KeGetCurrentIrql() <= 2u )
        {
          if ( v106 )
          {
            v109 = IoPropagateIrpExtension(v107, v105, v106);
            Pool = RaidNtStatusToStorStatus(v109);
          }
          else
          {
            Pool = 0;
          }
        }
        else
        {
          Pool = -1056964600;
        }
        goto LABEL_252;
      case 72:
        v110 = (PLIST_ENTRY *)v202.QuadPart;
        *v110 = ExInterlockedInsertHeadList((PLIST_ENTRY)v199, (PLIST_ENTRY)v201.QuadPart, (PKSPIN_LOCK)v203.QuadPart);
        Pool = 0;
        goto LABEL_252;
      case 73:
        v111 = (PLIST_ENTRY *)v202.QuadPart;
        *v111 = ExInterlockedInsertTailList((PLIST_ENTRY)v199, (PLIST_ENTRY)v201.QuadPart, (PKSPIN_LOCK)v203.QuadPart);
        Pool = 0;
        goto LABEL_252;
      case 74:
        v112 = (PLIST_ENTRY *)v201.QuadPart;
        *v112 = ExInterlockedRemoveHeadList((PLIST_ENTRY)v199, (PKSPIN_LOCK)v202.QuadPart);
        Pool = 0;
        goto LABEL_252;
      case 75:
        KeInitializeSpinLock((PKSPIN_LOCK)v199);
        Pool = 0;
        goto LABEL_252;
      case 76:
        v99 = (_QWORD *)v202.QuadPart;
        v100 = (_DWORD *)v201.QuadPart;
        v101 = (_DWORD *)v203.QuadPart;
        v102 = *(_QWORD *)(v4 - 16);
        if ( !v202.QuadPart || !v203.QuadPart || !v204.QuadPart || !v201.QuadPart || !v199 )
        {
          goto LABEL_271;
        }
        if ( BYTE2(v199->Next) == 40 )
        {
          v103 = v199[2].Next;
        }
        else
        {
          v103 = v199[1].Next;
        }
        if ( v201.QuadPart == *(_QWORD *)&v103[2].ByteCount || v201.QuadPart == *(_QWORD *)&v103[2].Size )
        {
          v104 = *(_DWORD *)(v201.QuadPart + 44);
          *(_DWORD *)v204.QuadPart = v104;
          if ( (v104 & *(_DWORD *)(v102 + 56)) != 0 )
          {
            Pool = -1056964607;
          }
          else
          {
            *v99 = v100 + 12;
            *v101 = ((unsigned int)v100[10] + 4095LL + (unsigned __int64)((v100[11] + v100[8]) & 0xFFF)) >> 12;
            Pool = 0;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 77:
        v113 = (unsigned __int16 *)v199;
        if ( v199 )
        {
          if ( Adapter || (Adapter = RaidpPortGetAdapter(v4)) != 0LL )
          {
            Pool = RaidInitializeCryptoEngine((__int64)Adapter, v113);
          }
          else
          {
            Pool = -1056964602;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 78:
        v114 = v201;
        if ( !v199 || !v201.QuadPart )
        {
          goto LABEL_271;
        }
        if ( BYTE2(v199->Next) == 40 )
        {
          v115 = v199[2].Next;
        }
        else
        {
          v115 = v199[1].Next;
        }
        Pool = 0;
        *(_DWORD *)v201.QuadPart = *(_DWORD *)v115[16].Process;
        *(_DWORD *)(v114.QuadPart + 4) = *((_DWORD *)v115[16].Process + 1);
        *(_DWORD *)(v114.QuadPart + 8) = *((_DWORD *)v115[16].Process + 2);
        *(_QWORD *)(v114.QuadPart + 16) = *((_QWORD *)v115[16].Process + 2);
        goto LABEL_252;
      case 79:
        v116 = (int *)v201.QuadPart;
        v117 = v199;
        if ( !v201.QuadPart )
        {
          goto LABEL_271;
        }
        v118 = *(_DWORD *)(v201.QuadPart + 48);
        if ( v118 > 0x1000 )
        {
          Pool = -1056964598;
          goto LABEL_252;
        }
        if ( v118 )
        {
          if ( !*(_QWORD *)(v201.QuadPart + 56) )
          {
            goto LABEL_271;
          }
        }
        else if ( *(_QWORD *)(v201.QuadPart + 56) )
        {
          Pool = -1056964602;
          goto LABEL_252;
        }
        if ( Adapter || (Adapter = RaidpPortGetAdapter(v4)) != 0LL )
        {
          v119 = 0;
          goto LABEL_415;
        }
        goto LABEL_45;
      case 80:
        v121 = (int)v199;
        if ( Adapter || (Adapter = RaidpPortGetAdapter(v4)) != 0LL )
        {
          if ( (Adapter[26] & 0x10) != 0 )
          {
            Adapter[137] = v121;
            Pool = v11;
          }
          else
          {
            Pool = -1056964601;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 81:
        if ( !(_DWORD)v199 )
        {
          goto LABEL_45;
        }
        StorDelayExecution((ULONG)v199);
        Pool = 0;
        goto LABEL_252;
      case 82:
        Pool = StorpAllocateContiguousMemorySpecifyCacheNodeEx(
                 v4,
                 (SIZE_T)v199,
                 v201.QuadPart,
                 v202.QuadPart,
                 v203.QuadPart,
                 v204.LowPart,
                 v205.LowPart,
                 v206,
                 v207);
        goto LABEL_252;
      case 83:
        Pool = StorpFreeContiguousMemorySpecifyCacheEx(v4, (__int64)v199, v201.QuadPart, v202.LowPart, v203.QuadPart);
        goto LABEL_252;
      case 84:
        v122 = (int)v199;
        v123 = v201.LowPart;
        if ( Adapter || (Adapter = RaidpPortGetAdapter(v4)) != 0LL )
        {
          if ( (Adapter[26] & 0x10) != 0 )
          {
            Adapter[137] = v122;
            Pool = 0;
            Adapter[138] = v123;
          }
          else
          {
            Pool = -1056964601;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 85:
      case 86:
      case 87:
        Pool = StorEtwMiniportEventProxy(v4, a1, (__int64)va);
        goto LABEL_252;
      case 88:
        Pool = 0;
        v124 = (PEX_TIMER *)v202.QuadPart;
        Timer = ExAllocateTimer((PEXT_CALLBACK)v199, (PVOID)v201.QuadPart, 4u);
        *v124 = Timer;
        if ( !Timer )
        {
          goto LABEL_446;
        }
        goto LABEL_252;
      case 89:
        v126 = (BOOLEAN *)v204.QuadPart;
        if ( v204.QuadPart )
        {
          Pool = 0;
          *v126 = ExSetTimer((PEX_TIMER)v199, v201.QuadPart, v202.QuadPart, (PEXT_SET_PARAMETERS)v203.QuadPart);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 90:
        v127 = (BOOLEAN *)v202.QuadPart;
        if ( v202.QuadPart )
        {
          Pool = 0;
          v128 = ExCancelTimer((PEX_TIMER)v199, (PEXT_CANCEL_PARAMETERS)v201.QuadPart);
          *v127 = v128;
          if ( !v128 )
          {
            Pool = -1056964607;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 91:
        v129 = (BOOLEAN *)v204.QuadPart;
        if ( v204.QuadPart )
        {
          Pool = 0;
          *v129 = ExDeleteTimer((PEX_TIMER)v199, v201.LowPart, v202.LowPart, (PEXT_DELETE_PARAMETERS)v203.QuadPart);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 92:
        Pool = -1056964602;
        if ( v199 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          LODWORD(v199->Next) = LockArray_high;
          v19 = 0;
          if ( LockArray_high == -1 )
          {
            v19 = -1056964602;
          }
          Pool = v19;
        }
        goto LABEL_252;
      case 93:
        v130 = *(_DWORD ***)(v4 - 16);
        v131 = (int)v199;
        Pool = 0;
        v132 = v201;
        v133 = 0LL;
        v134 = v202;
        if ( !v130 )
        {
          goto LABEL_461;
        }
        v133 = *v130;
        if ( !*v130 )
        {
          goto LABEL_461;
        }
        if ( *v133 != 1094997074 )
        {
          v133 = 0LL;
LABEL_461:
          if ( (unsigned int)((_DWORD)v199 - 2) <= 1 )
          {
            Pool = -1056964602;
            goto LABEL_252;
          }
        }
        if ( !v202.QuadPart )
        {
          Pool = -1056964602;
          goto LABEL_252;
        }
        *(_DWORD *)v202.QuadPart = (_DWORD)v199;
        v135 = v131 - 1;
        if ( !v135 )
        {
          if ( KeGetCurrentIrql() > 2u )
          {
            goto LABEL_338;
          }
          if ( v132.QuadPart )
          {
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v132.QuadPart + 64), (PKLOCK_QUEUE_HANDLE)(v134.QuadPart + 8));
          }
          else
          {
            Pool = -1056964602;
          }
          goto LABEL_252;
        }
        v136 = v135 - 1;
        if ( !v136 )
        {
          if ( KeGetCurrentIrql() > 2u )
          {
            goto LABEL_338;
          }
          RaidAdapterAcquireStartIoLock((__int64)v133, (_KLOCK_QUEUE_HANDLE *)(v134.QuadPart + 8));
          goto LABEL_252;
        }
        v137 = v136 - 1;
        if ( !v137 )
        {
          if ( KeGetCurrentIrql() > 2u )
          {
            goto LABEL_338;
          }
          *(_BYTE *)(v134.QuadPart + 24) = RaidAdapterAcquireInterruptLock((__int64)v133);
          goto LABEL_252;
        }
        v138 = v137 - 1;
        if ( !v138 )
        {
          if ( v132.QuadPart )
          {
            KeAcquireInStackQueuedSpinLockForDpc(
              (PKSPIN_LOCK)(v132.QuadPart + 64),
              (PKLOCK_QUEUE_HANDLE)(v134.QuadPart + 8));
          }
          else
          {
            Pool = -1056964602;
          }
          goto LABEL_252;
        }
        if ( v138 != 1 )
        {
          Pool = -1056964602;
          goto LABEL_252;
        }
        if ( KeGetCurrentIrql() >= 2u )
        {
          if ( v132.QuadPart )
          {
            KeAcquireInStackQueuedSpinLockAtDpcLevel(
              (PKSPIN_LOCK)(v132.QuadPart + 64),
              (PKLOCK_QUEUE_HANDLE)(v134.QuadPart + 8));
          }
          else
          {
            Pool = -1056964602;
          }
          goto LABEL_252;
        }
        goto LABEL_338;
      case 94:
        v20 = v199;
        if ( v199 )
        {
          LODWORD(v20->Next) = KeQueryActiveProcessorCountEx(0xFFFFu);
          Pool = 0;
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 95:
        v139 = (BOOLEAN *)v201.QuadPart;
        if ( !v199 || !v201.QuadPart )
        {
          goto LABEL_271;
        }
        Pool = 0;
        *v139 = KeRemoveQueueDpc((PRKDPC)v199);
        goto LABEL_252;
      case 96:
        v116 = (int *)v201.QuadPart;
        v117 = v199;
        v119 = v202.LowPart;
        if ( !v201.QuadPart )
        {
          goto LABEL_271;
        }
        v120 = *(_DWORD *)(v201.QuadPart + 48);
        if ( v120 > 0x1000 )
        {
          Pool = -1056964598;
          goto LABEL_252;
        }
        if ( v120 )
        {
          if ( !*(_QWORD *)(v201.QuadPart + 56) )
          {
            goto LABEL_271;
          }
        }
        else if ( *(_QWORD *)(v201.QuadPart + 56) )
        {
          Pool = -1056964602;
          goto LABEL_252;
        }
        if ( Adapter || (Adapter = RaidpPortGetAdapter(v4)) != 0LL )
        {
LABEL_415:
          StorpTelemetryMiniportEvent((__int64)Adapter, (__int64)v117, v116, v119);
          Pool = 0;
          goto LABEL_252;
        }
        goto LABEL_45;
      case 97:
        v140 = (bool *)v201.QuadPart;
        if ( (_DWORD)v199 || !v201.QuadPart )
        {
          goto LABEL_271;
        }
        if ( Adapter || (Adapter = RaidpPortGetAdapter(v4)) != 0LL )
        {
          Pool = v11;
          *v140 = (Adapter[28] & 2) != 0;
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 98:
        if ( !v202.QuadPart || !v204.QuadPart || !v203.LowPart )
        {
          goto LABEL_271;
        }
        Pool = StorEtwMiniportLogError(
                 v4,
                 (__int64)v199,
                 v201.LowPart,
                 (wchar_t *)v202.QuadPart,
                 v203.LowPart,
                 v204.QuadPart);
        goto LABEL_252;
      case 99:
        if ( !v199 )
        {
          goto LABEL_271;
        }
        KeInitializeEvent((PRKEVENT)v199, (EVENT_TYPE)v201.LowPart, v202.LowPart);
        Pool = 0;
        goto LABEL_252;
      case 100:
        v143 = (LARGE_INTEGER *)v202.QuadPart;
        v144 = v199;
        v145 = v201.LowPart;
        if ( !v202.QuadPart || *(_QWORD *)v202.QuadPart )
        {
          goto LABEL_508;
        }
        if ( KeGetCurrentIrql() > 2u )
        {
          goto LABEL_338;
        }
        if ( !v143->QuadPart )
        {
          goto LABEL_510;
        }
LABEL_508:
        if ( KeGetCurrentIrql() > 1u )
        {
          Pool = -1056964600;
          goto LABEL_252;
        }
LABEL_510:
        if ( !v144 )
        {
          goto LABEL_271;
        }
        Pool = KeWaitForSingleObject(v144, Executive, 0, v145, v143) != 0 ? 0xC1000001 : 0;
        goto LABEL_252;
      case 101:
        v146 = (_KEVENT *)v199;
        if ( KeGetCurrentIrql() > 2u )
        {
          Pool = -1056964600;
          goto LABEL_252;
        }
        if ( !v146 )
        {
          goto LABEL_271;
        }
        KeSetEvent(v146, 0, 0);
        Pool = 0;
        goto LABEL_252;
      case 102:
        v141 = (unsigned int)v199;
        v142 = 0;
        goto LABEL_500;
      case 103:
        v147 = (const void *)v201.QuadPart;
        v148 = (unsigned int)v199;
        if ( !v201.QuadPart || (unsigned int)((_DWORD)v199 - 1) > 9 )
        {
          goto LABEL_271;
        }
        if ( Adapter || (Adapter = RaidpPortGetAdapter(v4)) != 0LL )
        {
          Pool = -1056964607;
          if ( (int)RaMiniportSaveFeatureList((__int64)(Adapter + 84), v148, v147) >= 0 )
          {
            Pool = 0;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 104:
        if ( KeGetCurrentIrql() )
        {
          Pool = -1056964600;
          goto LABEL_252;
        }
        v149 = v201.QuadPart;
        v150 = v199;
        if ( !v201.QuadPart )
        {
          goto LABEL_271;
        }
        if ( Adapter || (Adapter = RaidpPortGetAdapter(a2)) != 0LL )
        {
          if ( v150 && LOWORD(v150->Next) == 1 && HIDWORD(v150->Next) >= 4 )
          {
            LODWORD(ThreadHandle) = 0;
            LOWORD(ThreadHandle) = v150->Size;
            BYTE2(ThreadHandle) = v150->MdlFlags;
            v7 = RaidAdapterFindUnit((__int64)Adapter, (int)ThreadHandle);
          }
          v151 = RaidCaptureLiveDump((__int64)Adapter, (__int64)v7, v149);
          Pool = RaidNtStatusToStorStatus(v151);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 105:
        v152 = v199;
        v153 = (unsigned __int8)v206;
        v154 = (unsigned __int16)v207;
        v155 = v201.LowPart;
        v156 = v202.LowPart;
        v157 = v203.QuadPart;
        v158 = v204.QuadPart;
        v159 = v208;
        v160 = v205.LowPart;
        LODWORD(OutBufferSize) = (_DWORD)v206;
        if ( Adapter )
        {
          goto LABEL_538;
        }
        Adapter = RaidpPortGetAdapter(v4);
        if ( !Adapter )
        {
          goto LABEL_296;
        }
        v153 = OutBufferSize;
LABEL_538:
        if ( !v157 || !v159 || (unsigned __int16)(v154 - 1) > 0x3FFu )
        {
          goto LABEL_296;
        }
        Pool = StorEtwMiniportLogByteStream(
                 (__int64)Adapter,
                 (__int64)v152,
                 v155,
                 v156,
                 v157,
                 v158,
                 v160,
                 v153,
                 v154,
                 (__int64)v159);
        goto LABEL_252;
      case 106:
        v161 = (_KDPC_WATCHDOG_INFORMATION *)v199;
        if ( !v199 )
        {
          goto LABEL_271;
        }
        if ( KeGetCurrentIrql() >= 2u )
        {
          DpcWatchdogInformation = KeQueryDpcWatchdogInformation(v161);
        }
        else
        {
          v162 = KfRaiseIrql(2u);
          DpcWatchdogInformation = KeQueryDpcWatchdogInformation(v161);
          KeLowerIrql(v162);
        }
        if ( DpcWatchdogInformation > -1073741670 )
        {
          if ( DpcWatchdogInformation != STATUS_NOT_SUPPORTED )
          {
            if ( DpcWatchdogInformation == STATUS_INVALID_LEVEL )
            {
LABEL_338:
              Pool = -1056964600;
            }
            else if ( DpcWatchdogInformation )
            {
              if ( DpcWatchdogInformation < 0 )
              {
LABEL_446:
                Pool = -1056964607;
              }
              else
              {
                Pool = 0;
              }
            }
            else
            {
LABEL_45:
              Pool = 0;
            }
          }
          goto LABEL_252;
        }
        switch ( DpcWatchdogInformation )
        {
          case -1073741670:
            Pool = -1056964605;
            break;
          case -2147483643:
            goto LABEL_74;
          case -1073741822:
            break;
          case -1073741811:
LABEL_271:
            Pool = -1056964602;
            break;
          case -1073741789:
LABEL_74:
            Pool = -1056964604;
            break;
          default:
            Pool = -1056964607;
            break;
        }
LABEL_252:
        if ( StorpControl )
        {
          ExtensionExtendedFuncPost();
        }
        return Pool;
      case 107:
        if ( !v199 )
        {
          goto LABEL_271;
        }
        Pool = 0;
        LODWORD(v199->Next) = StorMinimumTimeInterval;
        goto LABEL_252;
      case 108:
        v164 = (unsigned int)v199;
        v165 = v201.LowPart;
        if ( Adapter || (Adapter = RaidpPortGetAdapter(v4)) != 0LL )
        {
          v166 = RaidMaskUnmaskPciMsixEntry((__int64)Adapter, v164, v165);
          Pool = RaidNtStatusToStorStatus(v166);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 109:
        v167 = v199;
        if ( v199 )
        {
          LOBYTE(v167->Next) = KeGetCurrentIrql();
          Pool = 0;
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 110:
        v168 = (KSTART_ROUTINE *)v199;
        v169 = (void *)v201.QuadPart;
        v170 = (KPRIORITY *)v202.QuadPart;
        v171 = (HANDLE *)v203.QuadPart;
        if ( KeGetCurrentIrql() )
        {
          Pool = -1056964600;
          goto LABEL_252;
        }
        if ( !v168 )
        {
          Pool = -1056964602;
          goto LABEL_252;
        }
        if ( v170 )
        {
          switch ( *v170 )
          {
            case 7:
            case 8:
            case 12:
            case 13:
            case 14:
            case 15:
            case 18:
              break;
            default:
              goto LABEL_271;
          }
        }
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(a2);
          if ( !Adapter )
          {
            Pool = -1056964602;
            goto LABEL_252;
          }
        }
        ThreadHandle = 0LL;
        *(&ObjectAttributes.Length + 1) = 0;
        *(&ObjectAttributes.Attributes + 1) = 0;
        if ( (unsigned int)_InterlockedExchangeAdd(Adapter + 1482, 1u) >= Adapter[1481] )
        {
          _InterlockedDecrement(Adapter + 1482);
LABEL_579:
          Pool = -1056964601;
          goto LABEL_252;
        }
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.ObjectName = 0LL;
        ObjectAttributes.Length = 48;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
        v172 = PsCreateSystemThread(&ThreadHandle, 0, &ObjectAttributes, 0LL, 0LL, v168, v169);
        if ( v172 < 0 )
        {
          _InterlockedDecrement(Adapter + 1482);
        }
        else
        {
          v173 = ThreadHandle;
          if ( v171 )
          {
            *v171 = ThreadHandle;
          }
          if ( v170 )
          {
            OutBufferSize = 0LL;
            v174 = ObReferenceObjectByHandle(v173, 0x1FFFFFu, 0LL, 0, (PVOID *)&OutBufferSize, 0LL);
            if ( v174 < 0 )
            {
              Pool = RaidNtStatusToStorStatus(0);
            }
            else
            {
              KeSetPriorityThread((PKTHREAD)OutBufferSize, *v170);
              ObfDereferenceObject((PVOID)OutBufferSize);
              Pool = RaidNtStatusToStorStatus(v174);
            }
            goto LABEL_252;
          }
        }
        Pool = RaidNtStatusToStorStatus(v172);
        goto LABEL_252;
      case 111:
        v175 = v199;
        v176 = v201.LowPart;
        OutBufferSize = 0LL;
        if ( KeGetCurrentIrql() )
        {
          Pool = -1056964600;
        }
        else
        {
          switch ( v176 )
          {
            case 7:
            case 8:
            case 12:
            case 13:
            case 14:
            case 15:
            case 18:
              if ( !v175 )
              {
                goto LABEL_271;
              }
              v177 = ObReferenceObjectByHandle(v175, 0x1FFFFFu, 0LL, 0, (PVOID *)&OutBufferSize, 0LL);
              if ( v177 >= 0 )
              {
                KeSetPriorityThread((PKTHREAD)OutBufferSize, v176);
                ObfDereferenceObject((PVOID)OutBufferSize);
              }
              Pool = RaidNtStatusToStorStatus(v177);
              break;
            default:
              goto LABEL_271;
          }
        }
        goto LABEL_252;
      case 112:
        v178 = (_GROUP_AFFINITY *)v201.QuadPart;
        v179 = (_GROUP_AFFINITY *)v202.QuadPart;
        if ( v201.QuadPart )
        {
          if ( KeGetCurrentIrql() <= 2u )
          {
            KeSetSystemGroupAffinityThread(v178, v179);
            Pool = 0;
          }
          else
          {
            Pool = -1056964600;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 113:
        v180 = (_GROUP_AFFINITY *)v201.QuadPart;
        if ( v201.QuadPart )
        {
          if ( KeGetCurrentIrql() <= 2u )
          {
            KeRevertToUserGroupAffinityThread(v180);
            Pool = 0;
          }
          else
          {
            Pool = -1056964600;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      case 114:
        v142 = v201.LowPart;
        v141 = (unsigned int)v199;
        if ( (v201.LowPart & 1) != 0 )
        {
          goto LABEL_271;
        }
LABEL_500:
        D3ColdInterface = StorReset(v4, v141, v142);
        goto LABEL_501;
      case 115:
        v181 = v199;
        v182 = v201.QuadPart;
        v183 = v202.LowPart;
        v184 = v203;
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4);
          if ( !Adapter )
          {
            goto LABEL_296;
          }
        }
        if ( !v182 || !v183 || !v184.QuadPart )
        {
          goto LABEL_296;
        }
        if ( !v181 )
        {
          goto LABEL_618;
        }
        if ( LOWORD(v181->Next) != 1 || HIDWORD(v181->Next) < 4 )
        {
          goto LABEL_296;
        }
        v185 = v181->Size;
        LODWORD(ThreadHandle) = v11;
        LOBYTE(ThreadHandle) = v185;
        *(_WORD *)((char *)&ThreadHandle + 1) = *(__int16 *)((char *)&v181->Size + 1);
        if ( !RaidAdapterFindUnit((__int64)Adapter, (int)ThreadHandle) )
        {
          goto LABEL_617;
        }
LABEL_618:
        v186 = ExtensionSendMiniportData(v182, 2 - (unsigned int)(v181 != 0LL));
        Pool = -1056964607;
        if ( v186 >= 0 )
        {
          Pool = 0;
        }
        goto LABEL_252;
      case 116:
        Pool = StorGetMessageInterruptIDFromProcessorIndex(v4, (ULONG)v199, (PHYSICAL_ADDRESS)v201.QuadPart);
        goto LABEL_252;
      case 117:
        Pool = StorpGetNodeAffinity2(
                 0x1C0000000LL,
                 (unsigned int)v199,
                 (_GROUP_AFFINITY *)v201.QuadPart,
                 v202.LowPart,
                 (USHORT *)v203.QuadPart);
        goto LABEL_252;
      case 118:
        if ( EnableRegistryWatch )
        {
          Pool = StorEnableRegistryKeyNotification(v4, (__int64)v199);
        }
        goto LABEL_252;
      case 119:
        v187 = v201.LowPart;
        v188 = v202.QuadPart;
        v189 = (unsigned int *)v203.QuadPart;
        v190 = v204.QuadPart;
        v191 = (__int64 *)v205.QuadPart;
        if ( v199 )
        {
          Pool = -1056964602;
        }
        else if ( Adapter || (Adapter = RaidpPortGetAdapter(v4)) != 0LL )
        {
          if ( RuntimePowerDisabled )
          {
            Pool = 0;
          }
          else
          {
            v192 = *((_QWORD *)Adapter + 612);
            if ( !v192 || *(_BYTE *)(v192 + 28) )
            {
LABEL_311:
              Pool = -1056964607;
            }
            else
            {
              LogicalProcessorRelationship = RaidRegisterPerfStates(
                                               *((_DWORD ***)Adapter + 1),
                                               v187,
                                               v188,
                                               v189,
                                               v190,
                                               v191,
                                               *(POHANDLE *)v192);
              if ( LogicalProcessorRelationship < 0 )
              {
LABEL_73:
                Pool = RaidNtStatusToStorStatus(LogicalProcessorRelationship);
              }
              else
              {
                if ( v189 )
                {
                  v193 = *v189;
                }
                else
                {
                  v193 = 0;
                }
                if ( (v188 & 0x1000) != 0 )
                {
                  v190 = *v191;
                }
                if ( RaidAdapterCacheOperationalPowerRange(*((_QWORD *)Adapter + 612), v193, v190) )
                {
                  *(_QWORD *)(*((_QWORD *)Adapter + 612) + 48LL) = -1LL;
                  *(_QWORD *)(*((_QWORD *)Adapter + 612) + 56LL) = -1LL;
                  *(_QWORD *)(*((_QWORD *)Adapter + 612) + 64LL) = -1LL;
                }
                *(_BYTE *)(*((_QWORD *)Adapter + 612) + 28LL) = v193;
                StorpLogRegisterAdapterPerfStates((__int64)Adapter, v190);
                Pool = 0;
              }
            }
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_252;
      default:
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x50u, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids, a1);
        }
        goto LABEL_252;
    }
  }
  Adapter = RaidpPortGetAdapter(v4);
  v10 = ExtensionExtendedFuncReplace();
  v11 = 0;
  OutBufferSize = 0LL;
  if ( v10 == -1073741822 )
  {
    if ( StorpControl )
    {
      ExtensionExtendedFuncPre();
      v11 = 0;
      OutBufferSize = 0LL;
    }
    v4 = a2;
    goto LABEL_14;
  }
  return (unsigned int)RaidNtStatusToStorStatus(v10);
}
