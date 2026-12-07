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
  unsigned int v3; // r12d
  __int64 v4; // r14
  unsigned int Pool; // edi
  _DWORD *Adapter; // rsi
  _QWORD *v7; // r15
  __int64 v8; // rbx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // r10d
  unsigned __int64 QuadPart; // rcx
  __int64 v15; // rax
  _MDL *v16; // rbx
  _MDL *v17; // rbx
  ULONG *v18; // rbx
  ULONG ProcessorIndexFromNumber; // eax
  int LockArray_high; // eax
  _MDL *v21; // rbx
  NTSTATUS LogicalProcessorRelationship; // eax
  _IRP *StartVa; // rcx
  _MDL *Next; // rcx
  PSLIST_ENTRY *v25; // rbx
  PSLIST_ENTRY *v26; // rbx
  PSLIST_ENTRY *v27; // rbx
  USHORT *v28; // rbx
  _MDL *v29; // r9
  int v30; // eax
  LARGE_INTEGER *v31; // rbx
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
  __int64 v56; // rax
  _MDL *v57; // rbx
  ULONG v58; // edi
  ULONGLONG v59; // r15
  _QWORD *v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rax
  _MDL *v64; // rbx
  const GUID *v65; // r15
  void *v66; // r12
  SIZE_T v67; // r13
  ULONG_PTR *BytesReturned; // rdi
  _QWORD *v69; // rax
  _QWORD *v70; // rbx
  NTSTATUS v71; // eax
  int v72; // eax
  unsigned int v73; // ebx
  __int64 v74; // r8
  ULONG v75; // r10d
  unsigned __int64 v76; // r11
  __int64 v77; // rbx
  __int64 v78; // rax
  int D3ColdInterface; // eax
  char v80; // di
  ULONG v81; // r12d
  ULONG v82; // ebx
  unsigned int v83; // r15d
  unsigned int v84; // r13d
  KIRQL v85; // al
  __int64 v86; // rdx
  _MDL *v87; // r9
  _QWORD *v88; // rbx
  unsigned int *v89; // r15
  char Size; // al
  __int64 v91; // rdx
  __int64 v92; // r8
  char *v93; // rbx
  _MDL *v94; // r9
  _QWORD *v95; // rax
  _QWORD *v96; // r10
  _DWORD *v97; // rdx
  _DWORD *v98; // r9
  __int64 v99; // r11
  __int64 v100; // rdi
  unsigned int v101; // r14d
  __int64 v102; // rbx
  int v103; // eax
  PLIST_ENTRY *v104; // rbx
  PLIST_ENTRY *v105; // rbx
  PLIST_ENTRY *v106; // rbx
  unsigned __int16 *v107; // r9
  PHYSICAL_ADDRESS v108; // r8
  _MDL *v109; // rdx
  int *v110; // r10
  _MDL *v111; // r11
  unsigned int v112; // eax
  unsigned int v113; // r9d
  unsigned int v114; // eax
  int v115; // r9d
  int v116; // r9d
  unsigned int v117; // r10d
  PEX_TIMER *v118; // rbx
  PEX_TIMER Timer; // rax
  BOOLEAN *v120; // rbx
  BOOLEAN *v121; // rbx
  BOOLEAN v122; // al
  BOOLEAN *v123; // rbx
  _DWORD **v124; // rax
  PHYSICAL_ADDRESS v125; // r13
  _DWORD *v126; // rbx
  PHYSICAL_ADDRESS v127; // r15
  int v128; // ecx
  int v129; // ecx
  int v130; // ecx
  BOOLEAN *v131; // rbx
  bool *v132; // r9
  unsigned int v133; // edx
  __int64 v134; // r9
  char v135; // r8
  LARGE_INTEGER *v136; // rbx
  _MDL *v137; // rdi
  BOOLEAN v138; // r14
  _KEVENT *v139; // rbx
  const void *v140; // r10
  unsigned int v141; // r9d
  __int64 v142; // rdx
  __int64 v143; // r8
  __int64 v144; // rbx
  _MDL *v145; // r9
  int v146; // eax
  _MDL *v147; // rdi
  int v148; // ebx
  unsigned int v149; // r15d
  unsigned int v150; // r9d
  __int64 v151; // r10
  __int64 v152; // r12
  unsigned int *v153; // r11
  unsigned int v154; // r13d
  _KDPC_WATCHDOG_INFORMATION *v155; // r14
  KIRQL v156; // bl
  NTSTATUS DpcWatchdogInformation; // r14d
  unsigned int v158; // r9d
  char v159; // r10
  int v160; // eax
  _MDL *v161; // rbx
  KSTART_ROUTINE *v162; // rbx
  void *v163; // r15
  KPRIORITY *v164; // rdi
  HANDLE *v165; // r14
  NTSTATUS v166; // eax
  HANDLE v167; // rcx
  NTSTATUS v168; // ebx
  _MDL *v169; // rdi
  KPRIORITY v170; // ebx
  NTSTATUS v171; // edi
  _GROUP_AFFINITY *v172; // rbx
  _GROUP_AFFINITY *v173; // rdi
  _GROUP_AFFINITY *v174; // rbx
  _MDL *v175; // rbx
  __int64 v176; // rdi
  unsigned int v177; // r15d
  PHYSICAL_ADDRESS v178; // r12
  char v179; // al
  int v180; // eax
  ULONG v181; // r10d
  unsigned __int64 v182; // r12
  unsigned int *v183; // rdi
  __int64 v184; // rbx
  __int64 *v185; // r15
  __int64 v186; // rax
  unsigned int v187; // edi
  HANDLE ThreadHandle; // [rsp+50h] [rbp-39h] BYREF
  SIZE_T OutBufferSize; // [rsp+58h] [rbp-31h] BYREF
  PVOID Context; // [rsp+60h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-21h] BYREF
  _MDL *v194; // [rsp+100h] [rbp+77h] BYREF
  va_list va; // [rsp+100h] [rbp+77h]
  PHYSICAL_ADDRESS v196; // [rsp+108h] [rbp+7Fh]
  PHYSICAL_ADDRESS v197; // [rsp+110h] [rbp+87h]
  PHYSICAL_ADDRESS v198; // [rsp+118h] [rbp+8Fh]
  PHYSICAL_ADDRESS v199; // [rsp+120h] [rbp+97h]
  PHYSICAL_ADDRESS v200; // [rsp+128h] [rbp+9Fh]
  ULONG_PTR *v201; // [rsp+130h] [rbp+A7h]
  __int64 v202; // [rsp+138h] [rbp+AFh]
  unsigned int *v203; // [rsp+140h] [rbp+B7h]
  va_list va1; // [rsp+148h] [rbp+BFh] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v194 = va_arg(va1, _MDL *);
  v2 = v194;
  v196.QuadPart = va_arg(va1, _QWORD);
  v197.QuadPart = va_arg(va1, _QWORD);
  v198.QuadPart = va_arg(va1, _QWORD);
  v199.QuadPart = va_arg(va1, _QWORD);
  v200.QuadPart = va_arg(va1, _QWORD);
  v201 = va_arg(va1, ULONG_PTR *);
  v202 = va_arg(va1, _QWORD);
  v203 = va_arg(va1, unsigned int *);
  v3 = a1;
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
    v13 = 0;
LABEL_14:
    va_copy((va_list)OutBufferSize, va);
    QuadPart = 0x1C0000000uLL;
    switch ( v3 )
    {
      case 0u:
        Pool = StorpAllocatePool(0x1C0000000LL, (unsigned int)v194, v196.LowPart, (PHYSICAL_ADDRESS)v197.QuadPart);
        goto LABEL_253;
      case 1u:
        Pool = StorpFreePool(0x1C0000000LL, v194);
        goto LABEL_253;
      case 2u:
        Pool = StorpAllocateMdl(0x1C0000000LL, v194, v196.LowPart, (PMDL *)v197.QuadPart);
        goto LABEL_253;
      case 3u:
        Pool = StorpFreeMdl(0x1C0000000LL, v194);
        goto LABEL_253;
      case 4u:
        Pool = StorpBuildMdlForNonPagedPool(0x1C0000000LL, v194);
        goto LABEL_253;
      case 5u:
        Pool = StorpGetSystemAddress(0x1C0000000LL, (__int64)v194, 0, (PHYSICAL_ADDRESS)v196.QuadPart);
        goto LABEL_253;
      case 6u:
        QuadPart = v196.QuadPart;
        Pool = 0;
        if ( v196.QuadPart )
        {
          if ( BYTE2(v194->Next) == 40 )
          {
            v15 = *(_QWORD *)&v194[2].Next[2].Size;
          }
          else
          {
            v15 = *(_QWORD *)&v194[1].Next[2].Size;
          }
          *(_QWORD *)v196.QuadPart = v15;
        }
        else
        {
          QuadPart = (unsigned __int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            goto LABEL_272;
          }
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Bu, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
          Pool = -1056964602;
        }
        goto LABEL_253;
      case 7u:
        Pool = StorpCompleteServiceIrp(v4, (__int64)v194, (__int64)v2);
        goto LABEL_253;
      case 8u:
        Pool = StorpGetDeviceObjects(v4, v194, v196.QuadPart, v197.QuadPart);
        goto LABEL_253;
      case 9u:
        Pool = StorBuildScatterGatherListProxy(v4, (__int64)va);
        goto LABEL_253;
      case 0xAu:
        Pool = StorpPutScatterGatherList(v4, (__int64)v194, v196.QuadPart);
        goto LABEL_253;
      case 0xBu:
        Pool = StorpAcquireMSISpinLock(v4, (unsigned int)v194, (PHYSICAL_ADDRESS)v196.QuadPart);
        goto LABEL_253;
      case 0xCu:
        Pool = StorpReleaseMSISpinLock(v4, (unsigned int)v194, v196.LowPart);
        goto LABEL_253;
      case 0xDu:
        Pool = StorpGetMSIInfo(v4, (unsigned int)v194, v196.QuadPart);
        goto LABEL_253;
      case 0xEu:
        Pool = RaidInitializePerfOpts(v4, (char)v194, v196.QuadPart);
        goto LABEL_253;
      case 0xFu:
        Pool = RaidGetStartIoPerfParams(v4, (__int64)v194, (PHYSICAL_ADDRESS)v196.QuadPart);
        goto LABEL_253;
      case 0x10u:
        Pool = StorpLogSystemEvent(v4, (__int64)v194, (PHYSICAL_ADDRESS)v196.QuadPart);
        goto LABEL_253;
      case 0x11u:
        QuadPart = (unsigned __int64)v194;
        if ( v194 )
        {
          KeGetCurrentProcessorNumberEx((PPROCESSOR_NUMBER)v194);
          goto LABEL_45;
        }
        Pool = -1056964602;
        goto LABEL_253;
      case 0x12u:
        v16 = v194;
        if ( v194 )
        {
          LOWORD(v16->Next) = KeQueryActiveGroupCount();
          Pool = 0;
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_253;
      case 0x13u:
        Pool = StorpGetGroupAffinity(0x1C0000000LL, (USHORT)v194, (KAFFINITY *)v196.QuadPart);
        goto LABEL_253;
      case 0x14u:
        Pool = StorpGetActiveNodeCount(0x1C0000000LL, v194);
        goto LABEL_253;
      case 0x15u:
        if ( v196.QuadPart )
        {
          if ( (unsigned int)v194 <= 0xFFFF )
          {
            KeQueryNodeActiveAffinity((USHORT)v194, (PGROUP_AFFINITY)v196.QuadPart, 0LL);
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
        goto LABEL_253;
      case 0x16u:
        v17 = v194;
        if ( v194 )
        {
          LODWORD(v17->Next) = KeQueryHighestNodeNumber();
          Pool = 0;
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_253;
      case 0x17u:
        LogicalProcessorRelationship = KeQueryLogicalProcessorRelationship(
                                         (PPROCESSOR_NUMBER)v194,
                                         (LOGICAL_PROCESSOR_RELATIONSHIP)v196.LowPart,
                                         (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)v197.QuadPart,
                                         (PULONG)v198.QuadPart);
        if ( LogicalProcessorRelationship == STATUS_INFO_LENGTH_MISMATCH )
        {
          goto LABEL_74;
        }
        if ( LogicalProcessorRelationship == STATUS_INVALID_PARAMETER )
        {
          goto LABEL_272;
        }
        Pool = RaidNtStatusToStorStatus(LogicalProcessorRelationship);
        goto LABEL_253;
      case 0x18u:
        Pool = StorpAllocateContiguousMemorySpecifyCacheNode(
                 (__int64)v201,
                 (SIZE_T)v194,
                 v196,
                 v197,
                 v198,
                 v199.LowPart,
                 v200.LowPart,
                 v201);
        goto LABEL_253;
      case 0x19u:
        MmFreeContiguousMemorySpecifyCache(v194, v196.QuadPart, (MEMORY_CACHING_TYPE)v197.LowPart);
        Pool = 0;
        goto LABEL_253;
      case 0x1Au:
        Pool = StorPortpSetPowerSettingNotificationGuids(v4, (unsigned int)v194, v196.QuadPart);
        goto LABEL_253;
      case 0x1Bu:
        Pool = StorPortpInvokeAcpiMethod(
                 v4,
                 (__int64)v194,
                 v199.QuadPart,
                 (void *)v197.QuadPart,
                 v198.LowPart,
                 (LARGE_INTEGER *)v199.QuadPart,
                 v200.LowPart,
                 v201);
        goto LABEL_253;
      case 0x1Cu:
        Pool = StorpGetRequestInfo(0x1C0000000LL, (__int64)v194, (__int16 *)v196.QuadPart);
        goto LABEL_253;
      case 0x1Du:
        Pool = StorpInitializeWorkItem(v4, v194);
        goto LABEL_253;
      case 0x1Eu:
        Pool = StorpQueueWorkItem(v4, (signed __int64)v194, (PHYSICAL_ADDRESS)v196.QuadPart, v197.QuadPart);
        goto LABEL_253;
      case 0x1Fu:
        Pool = StorpFreeWorkItem(v4, (__int64)v194);
        goto LABEL_253;
      case 0x20u:
        Pool = StorpInitializeTimer(v4, v194);
        goto LABEL_253;
      case 0x21u:
        Pool = StorpRequestTimer(v4, (__int64)v194, v196.QuadPart, v197.QuadPart, v198.QuadPart, v199.QuadPart);
        goto LABEL_253;
      case 0x22u:
        Pool = StorpFreeTimer(v4, v194);
        goto LABEL_253;
      case 0x23u:
        InitializeSListHead((PSLIST_HEADER)v194);
        Pool = 0;
        goto LABEL_253;
      case 0x24u:
        v25 = (PSLIST_ENTRY *)v196.QuadPart;
        *v25 = ExpInterlockedFlushSList((PSLIST_HEADER)v194);
        Pool = 0;
        goto LABEL_253;
      case 0x25u:
        v26 = (PSLIST_ENTRY *)v196.QuadPart;
        *v26 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v194);
        Pool = 0;
        goto LABEL_253;
      case 0x26u:
        v27 = (PSLIST_ENTRY *)v197.QuadPart;
        *v27 = ExpInterlockedPushEntrySList((PSLIST_HEADER)v194, (PSLIST_ENTRY)v196.QuadPart);
        Pool = 0;
        goto LABEL_253;
      case 0x27u:
        v28 = (USHORT *)v196.QuadPart;
        *v28 = ExQueryDepthSList((PSLIST_HEADER)v194);
        Pool = 0;
        goto LABEL_253;
      case 0x28u:
        if ( !v194 || !v196.QuadPart )
        {
          goto LABEL_272;
        }
        if ( BYTE2(v194->Next) == 40 )
        {
          StartVa = (_IRP *)v194[1].StartVa;
        }
        else
        {
          Next = v194[1].Next;
          if ( !Next || LODWORD(Next->Next) != 523124044 )
          {
            goto LABEL_90;
          }
          StartVa = (_IRP *)Next[3].StartVa;
        }
        if ( StartVa )
        {
          Pool = -1056964607;
          if ( IoGetActivityIdIrp(StartVa, (LPGUID)v196.QuadPart) >= 0 )
          {
            Pool = 0;
          }
          goto LABEL_253;
        }
LABEL_90:
        Pool = -1056964607;
        if ( EtwActivityIdControl(3u, (LPGUID)v196.QuadPart) >= 0 )
        {
          Pool = 0;
        }
        goto LABEL_253;
      case 0x29u:
        v29 = v194;
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4, a2, v2, v194);
          if ( !Adapter )
          {
            goto LABEL_272;
          }
        }
        v30 = Adapter[14];
        if ( v30 == -1 )
        {
          Pool = -1056964599;
        }
        else
        {
          if ( !v29 || LOWORD(v29->Next) != 1 || HIDWORD(v29->Next) < 4 )
          {
            goto LABEL_272;
          }
          WORD1(v29->Next) = v30;
          Pool = v13;
          v29->Size = -1;
          LOBYTE(v29->MdlFlags) = -1;
        }
        goto LABEL_253;
      case 0x2Au:
        Pool = StorpGetOriginalMdl(0x1C0000000LL, (__int64)v194, 1, (PHYSICAL_ADDRESS)v196.QuadPart);
        goto LABEL_253;
      case 0x2Bu:
        Pool = StorpGetSystemAddress(0x1C0000000LL, (__int64)v194, 1, (PHYSICAL_ADDRESS)v196.QuadPart);
        goto LABEL_253;
      case 0x2Cu:
        Pool = StorpGetDataInSgList(v4, (__int64)v194, v196.QuadPart);
        goto LABEL_253;
      case 0x2Eu:
        Pool = StorpSetUnitAttributes(v4, (__int64)v194, v196.LowPart);
        goto LABEL_253;
      case 0x2Fu:
        v31 = (LARGE_INTEGER *)v196.QuadPart;
        QuadPart = (unsigned __int64)v194;
        if ( !v196.QuadPart )
        {
          goto LABEL_272;
        }
        if ( v194 )
        {
          v194->Next = (_MDL *)1;
        }
        if ( UseQPCTime )
        {
          *v31 = KeQueryPerformanceCounter((PLARGE_INTEGER)QuadPart);
        }
        else
        {
          v31->QuadPart = KeQueryUnbiasedInterruptTime();
        }
        Pool = 0;
        goto LABEL_253;
      case 0x30u:
        v32 = v194;
        v33 = (int *)v196.QuadPart;
        v34 = (bool *)v197.QuadPart;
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
        goto LABEL_253;
      case 0x31u:
        v35 = 0;
        v36 = v194;
        v37 = v196;
        LODWORD(OutBufferSize) = v197.LowPart;
        LODWORD(ThreadHandle) = v198.LowPart;
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4, a2, v2, v196.QuadPart);
        }
        Pool = v13;
        if ( v37.QuadPart )
        {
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
            goto LABEL_297;
          }
          if ( v38 == 40 )
          {
            v35 = *(_DWORD *)(v37.QuadPart + 24);
          }
          else
          {
            v35 = *(_DWORD *)(v37.QuadPart + 12);
          }
        }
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
        if ( !v36 )
        {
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
          goto LABEL_618;
        }
        if ( LOWORD(v36->Next) != 1 )
        {
          goto LABEL_297;
        }
        if ( HIDWORD(v36->Next) < 4 )
        {
          goto LABEL_297;
        }
        LODWORD(ThreadHandle) = 0;
        LOWORD(ThreadHandle) = v36->Size;
        BYTE2(ThreadHandle) = v36->MdlFlags;
        Unit = RaidAdapterFindUnit((__int64)Adapter, (int)ThreadHandle);
        v41 = (__int64)Unit;
        if ( !Unit )
        {
          goto LABEL_297;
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
        v3 = a1;
        Pool = RaidUnitPoFxActivateComponentFromMiniport(v41, OutBufferSize, v42);
        if ( v8 )
        {
          *(_BYTE *)(v8 + 16) |= 0x80u;
        }
        goto LABEL_253;
      case 0x32u:
        v44 = v194;
        v45 = v196;
        LowPart = v197.LowPart;
        v47 = v198.LowPart;
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4, a2, v2, v196.QuadPart);
        }
        Pool = v13;
        if ( v45.QuadPart )
        {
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
            goto LABEL_297;
          }
          if ( *(char *)(v8 + 16) >= 0 )
          {
            goto LABEL_252;
          }
        }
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
            goto LABEL_297;
          }
          if ( HIDWORD(v44->Next) < 4 )
          {
            goto LABEL_297;
          }
          LODWORD(ThreadHandle) = 0;
          LOWORD(ThreadHandle) = v44->Size;
          BYTE2(ThreadHandle) = v44->MdlFlags;
          v48 = RaidAdapterFindUnit((__int64)Adapter, (int)ThreadHandle);
          if ( !v48 )
          {
            goto LABEL_297;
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
        goto LABEL_618;
      case 0x33u:
        v49 = v194;
        v50 = v196.LowPart;
        v51 = v197.QuadPart;
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4);
        }
        if ( KeGetCurrentIrql() > 2u )
        {
          Pool = -1056964600;
          goto LABEL_253;
        }
        if ( !Adapter )
        {
          Pool = -1056964602;
          goto LABEL_253;
        }
        if ( v49 )
        {
          if ( LOWORD(v49->Next) != 1 )
          {
            goto LABEL_272;
          }
          if ( HIDWORD(v49->Next) < 4 )
          {
            goto LABEL_272;
          }
          LODWORD(ThreadHandle) = 0;
          LOWORD(ThreadHandle) = v49->Size;
          BYTE2(ThreadHandle) = v49->MdlFlags;
          v52 = RaidAdapterFindUnit((__int64)Adapter, (int)ThreadHandle);
          v53 = v52;
          if ( !v52 )
          {
            goto LABEL_272;
          }
          if ( RuntimePowerDisabled )
          {
            Pool = 0;
            goto LABEL_253;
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
          goto LABEL_580;
        }
        if ( RuntimePowerDisabled )
        {
          Pool = 0;
          goto LABEL_253;
        }
        QuadPart = *((_QWORD *)Adapter + 612);
        if ( !QuadPart )
        {
          goto LABEL_580;
        }
        v56 = *(_QWORD *)(QuadPart + 8);
        if ( v50 + 1 >= *(_DWORD *)(v56 + 8) && v50 + 1 <= *(_DWORD *)(v56 + 8) )
        {
          PoFxSetComponentLatency(*(POHANDLE *)QuadPart, v50, v51);
          Pool = 0;
          goto LABEL_253;
        }
        goto LABEL_272;
      case 0x34u:
        v57 = v194;
        v58 = v196.LowPart;
        v59 = v197.QuadPart;
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4);
        }
        if ( KeGetCurrentIrql() > 2u )
        {
          Pool = -1056964600;
          goto LABEL_253;
        }
        if ( !Adapter )
        {
          Pool = -1056964602;
          goto LABEL_253;
        }
        if ( v57 )
        {
          if ( LOWORD(v57->Next) != 1 )
          {
            goto LABEL_272;
          }
          if ( HIDWORD(v57->Next) < 4 )
          {
            goto LABEL_272;
          }
          LODWORD(ThreadHandle) = 0;
          LOWORD(ThreadHandle) = v57->Size;
          BYTE2(ThreadHandle) = v57->MdlFlags;
          v60 = RaidAdapterFindUnit((__int64)Adapter, (int)ThreadHandle);
          v53 = v60;
          if ( !v60 )
          {
            goto LABEL_272;
          }
          if ( RuntimePowerDisabled )
          {
            Pool = 0;
            goto LABEL_253;
          }
          if ( RaidUnitCheckAndAcquirePoFx((__int64)v60) )
          {
            v61 = v53[224];
            v62 = *(_QWORD *)(v61 + 8);
            if ( v58 + 1 < *(_DWORD *)(v62 + 8) || v58 + 1 > *(_DWORD *)(v62 + 8) )
            {
LABEL_216:
              Pool = -1056964602;
            }
            else
            {
              PoFxSetComponentResidency(*(POHANDLE *)v61, v58, v59);
              Pool = 0;
            }
LABEL_217:
            ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v53[223]);
            goto LABEL_253;
          }
          goto LABEL_580;
        }
        if ( RuntimePowerDisabled )
        {
          Pool = 0;
          goto LABEL_253;
        }
        QuadPart = *((_QWORD *)Adapter + 612);
        if ( !QuadPart )
        {
          goto LABEL_580;
        }
        v63 = *(_QWORD *)(QuadPart + 8);
        if ( v58 + 1 >= *(_DWORD *)(v63 + 8) && v58 + 1 <= *(_DWORD *)(v63 + 8) )
        {
          PoFxSetComponentResidency(*(POHANDLE *)QuadPart, v58, v59);
          Pool = 0;
          goto LABEL_253;
        }
        goto LABEL_272;
      case 0x35u:
        v64 = v194;
        v65 = (const GUID *)v196.QuadPart;
        v66 = (void *)v197.QuadPart;
        v67 = v198.QuadPart;
        BytesReturned = v201;
        Context = (PVOID)v199.QuadPart;
        OutBufferSize = v200.QuadPart;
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
        if ( v64 )
        {
          if ( LOWORD(v64->Next) != 1
            || HIDWORD(v64->Next) < 4
            || (LODWORD(ThreadHandle) = 0,
                LOWORD(ThreadHandle) = v64->Size,
                BYTE2(ThreadHandle) = v64->MdlFlags,
                v69 = RaidAdapterFindUnit((__int64)Adapter, (int)ThreadHandle),
                (v70 = v69) == 0LL) )
          {
LABEL_297:
            Pool = -1056964602;
LABEL_252:
            v3 = a1;
            goto LABEL_253;
          }
          if ( RuntimePowerDisabled )
          {
            Pool = 0;
            goto LABEL_252;
          }
          if ( RaidUnitCheckAndAcquirePoFx((__int64)v69) )
          {
            v71 = PoFxPowerControl(*(POHANDLE *)v70[224], v65, v66, v67, Context, OutBufferSize, BytesReturned);
            Pool = RaidNtStatusToStorStatus(v71);
            ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v70[223]);
            goto LABEL_252;
          }
        }
        else
        {
          if ( RuntimePowerDisabled )
          {
            Pool = 0;
            goto LABEL_252;
          }
          QuadPart = *((_QWORD *)Adapter + 612);
          if ( QuadPart )
          {
            v72 = PoFxPowerControl(*(POHANDLE *)QuadPart, v65, v66, v67, Context, OutBufferSize, BytesReturned);
            goto LABEL_270;
          }
        }
LABEL_618:
        Pool = -1056964601;
        goto LABEL_252;
      case 0x36u:
        Pool = StorpFlushDataBufferMdl(0x1C0000000LL, (__int64)v194);
        goto LABEL_253;
      case 0x37u:
        v87 = v194;
        v88 = (_QWORD *)v196.QuadPart;
        v89 = (unsigned int *)v197.QuadPart;
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4, a2, v2, v194);
        }
        if ( !v89 || !Adapter )
        {
          goto LABEL_272;
        }
        *v89 = v13;
        if ( !v87 )
        {
          goto LABEL_326;
        }
        if ( LOWORD(v87->Next) != 1 || HIDWORD(v87->Next) < 4 )
        {
          goto LABEL_272;
        }
        Size = v87->Size;
        LODWORD(ThreadHandle) = v13;
        LOBYTE(ThreadHandle) = Size;
        *(_WORD *)((char *)&ThreadHandle + 1) = *(__int16 *)((char *)&v87->Size + 1);
        if ( RaidAdapterFindUnit((__int64)Adapter, (int)ThreadHandle) )
        {
          v13 = 0;
LABEL_326:
          if ( *v88 == 0x481F895FDCAF9C10LL && v88[1] == 0x3356F5D2CED492A4LL )
          {
            Pool = v13;
            *v89 = (unsigned __int8)g_InWinPE;
          }
          else if ( *v88 == 0x444B2B37D52CE820LL && v88[1] == 0x7BD091E5920033A6LL )
          {
            Pool = v13;
            *v89 = 1;
          }
          else if ( *v88 == 0x48E8F89B2B9443ACLL && v88[1] == 0x5AFD6EC9B62C92B2LL )
          {
            *v89 = ExIsSoftBoot();
            Pool = 0;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_253;
      case 0x38u:
        QuadPart = (unsigned __int64)v194;
        v18 = (ULONG *)v196.QuadPart;
        if ( !v194 || !v196.QuadPart )
        {
          goto LABEL_272;
        }
        ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)v194);
        *v18 = ProcessorIndexFromNumber;
        QuadPart = 0LL;
        if ( ProcessorIndexFromNumber == -1 )
        {
          QuadPart = 3238002694LL;
        }
        Pool = QuadPart;
        goto LABEL_253;
      case 0x39u:
        v73 = v196.LowPart;
        if ( v194 )
        {
          goto LABEL_272;
        }
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4);
          if ( !Adapter )
          {
            Pool = -1056964602;
            goto LABEL_253;
          }
        }
        if ( RuntimePowerDisabled )
        {
          Pool = v13;
          goto LABEL_253;
        }
        if ( !*((_QWORD *)Adapter + 612) || *((char *)Adapter + 107) < 0 )
        {
          goto LABEL_447;
        }
        RaidAdapterPoFxSetDeviceIdleTimeout((__int64)Adapter, v73, (__int64)v2, 0);
        if ( !StorEtwLoggingEnabled || (byte_1C0093A02 & 0x10) == 0 )
        {
          goto LABEL_45;
        }
        McTemplateK0pqqq_EtwWriteTransfer(
          QuadPart,
          &EventAdapterIdleTimeoutSet,
          v74,
          **((_QWORD **)Adapter + 612),
          Adapter[14],
          v73,
          Adapter[1228]);
        Pool = 0;
        goto LABEL_253;
      case 0x3Au:
      case 0x3Bu:
      case 0x3Cu:
        goto LABEL_253;
      case 0x3Du:
        QuadPart = (unsigned __int64)v194;
        if ( v194 )
        {
          Pool = 0;
          LOBYTE(v194->Next) = g_OSisUpgrade;
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_253;
      case 0x3Eu:
        Pool = StorAdapterDeviceRegistryKeyProxy(v4, 1, (__int64)va);
        goto LABEL_253;
      case 0x3Fu:
        Pool = StorAdapterDeviceRegistryKeyProxy(v4, 0, (__int64)va);
        goto LABEL_253;
      case 0x40u:
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4);
          if ( !Adapter )
          {
            Pool = -1056964602;
            goto LABEL_253;
          }
        }
        QuadPart = (unsigned int)v194;
        if ( (unsigned int)v194 >= 0x14 )
        {
          goto LABEL_272;
        }
        if ( (Adapter[146] & 1) == 0 )
        {
          goto LABEL_447;
        }
        Adapter[1053] = (_DWORD)v194;
        Pool = v13;
        goto LABEL_253;
      case 0x41u:
        v75 = v196.LowPart;
        v76 = v197.QuadPart;
        v77 = v199.QuadPart;
        LODWORD(OutBufferSize) = v198.LowPart;
        if ( v194 )
        {
          Pool = -1056964602;
          goto LABEL_253;
        }
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4);
          if ( !Adapter )
          {
            Pool = -1056964602;
            goto LABEL_253;
          }
        }
        if ( RuntimePowerDisabled )
        {
          Pool = 0;
          goto LABEL_253;
        }
        v78 = *((_QWORD *)Adapter + 612);
        if ( !v78 || *(_BYTE *)(v78 + 28) )
        {
          goto LABEL_447;
        }
        D3ColdInterface = RaidRegisterPerfStates(
                            *((_DWORD ***)Adapter + 1),
                            v75,
                            v76,
                            (unsigned int *)&OutBufferSize,
                            v77,
                            0LL,
                            *(POHANDLE *)v78);
        if ( D3ColdInterface < 0 )
        {
          goto LABEL_502;
        }
        v80 = OutBufferSize;
        if ( RaidAdapterCacheOperationalPowerRange(*((_QWORD *)Adapter + 612), OutBufferSize, v77) )
        {
          *(_QWORD *)(*((_QWORD *)Adapter + 612) + 48LL) = -1LL;
          *(_QWORD *)(*((_QWORD *)Adapter + 612) + 56LL) = -1LL;
          *(_QWORD *)(*((_QWORD *)Adapter + 612) + 64LL) = -1LL;
        }
        *(_BYTE *)(*((_QWORD *)Adapter + 612) + 28LL) = v80;
        StorpLogRegisterAdapterPerfStates((__int64)Adapter, v77);
        Pool = 0;
        goto LABEL_253;
      case 0x42u:
        v81 = v196.LowPart;
        v82 = v197.LowPart;
        v83 = v198.LowPart;
        v84 = v199.LowPart;
        Context = (PVOID)v200.QuadPart;
        if ( v194 )
        {
          goto LABEL_297;
        }
        if ( v197.LowPart )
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
          Pool = v13;
          goto LABEL_252;
        }
        if ( !*((_QWORD *)Adapter + 612) )
        {
          goto LABEL_312;
        }
        v85 = KeGetCurrentIrql();
        v86 = *((_QWORD *)Adapter + 612);
        QuadPart = *(unsigned __int8 *)(v86 + 28);
        if ( !(_BYTE)QuadPart || v83 >= (unsigned int)QuadPart )
        {
          goto LABEL_297;
        }
        if ( _interlockedbittestandset((volatile signed __int32 *)(v86 + 120), 0) )
        {
          Pool = -1056964599;
        }
        else
        {
          *(_DWORD *)(*((_QWORD *)Adapter + 612) + 128LL) = v83;
          *(_DWORD *)(*((_QWORD *)Adapter + 612) + 136LL) = v84;
          if ( v85 >= 2u )
          {
            v82 = 2;
          }
          PoFxIssueComponentPerfStateChange(
            **((POHANDLE **)Adapter + 612),
            v82,
            v81,
            (PPO_FX_PERF_STATE_CHANGE)(*((_QWORD *)Adapter + 612) + 128LL),
            Context);
          Pool = 0;
        }
        goto LABEL_252;
      case 0x43u:
        if ( KeGetCurrentIrql() )
        {
          goto LABEL_339;
        }
        v93 = (char *)v196.QuadPart;
        Pool = -1056964602;
        v94 = v194;
        if ( !v196.QuadPart )
        {
          goto LABEL_253;
        }
        *(_BYTE *)v196.QuadPart = 0;
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(a2, v91, v92, v94);
          if ( !Adapter )
          {
            goto LABEL_253;
          }
        }
        if ( v94 )
        {
          if ( LOWORD(v94->Next) != 1 )
          {
            goto LABEL_253;
          }
          if ( HIDWORD(v94->Next) < 4 )
          {
            goto LABEL_253;
          }
          LODWORD(ThreadHandle) = 0;
          LOWORD(ThreadHandle) = v94->Size;
          BYTE2(ThreadHandle) = v94->MdlFlags;
          v95 = RaidAdapterFindUnit((__int64)Adapter, (int)ThreadHandle);
          if ( !v95 )
          {
            goto LABEL_253;
          }
          QuadPart = v95[1];
        }
        else
        {
          QuadPart = *((_QWORD *)Adapter + 1);
        }
        if ( QuadPart )
        {
          Pool = 0;
          Context = 0LL;
          D3ColdInterface = RaidGetD3ColdInterface((PDEVICE_OBJECT)QuadPart, &Context);
          if ( D3ColdInterface < 0 )
          {
LABEL_502:
            Pool = RaidNtStatusToStorStatus(D3ColdInterface);
          }
          else
          {
            *v93 = RaidGetD3ColdCapability((__int64)Context);
          }
        }
        goto LABEL_253;
      case 0x44u:
        if ( v194 )
        {
          goto LABEL_580;
        }
        Pool = RaidInitializeRpmb(v4, v196.QuadPart);
        goto LABEL_253;
      case 0x45u:
        Pool = StorpAllocateHostMemoryBuffer(
                 v4,
                 (unsigned __int64)v194,
                 v196.QuadPart,
                 v197.QuadPart,
                 v198.LowPart,
                 v199,
                 v200,
                 (__int64)v201,
                 v202,
                 v203);
        goto LABEL_253;
      case 0x46u:
        Pool = StorpFreeHostMemoryBuffer(v4);
        goto LABEL_253;
      case 0x47u:
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4);
          if ( !Adapter )
          {
            Pool = -1056964602;
            goto LABEL_253;
          }
        }
        if ( !*((_BYTE *)Adapter + 540) )
        {
          Pool = -1056964601;
          goto LABEL_253;
        }
        v100 = v196.QuadPart;
        v101 = v197.LowPart;
        if ( !v194 || !v196.QuadPart )
        {
          goto LABEL_272;
        }
        if ( BYTE2(v194->Next) == 40 )
        {
          v102 = (__int64)v194[1].StartVa;
        }
        else
        {
          QuadPart = (unsigned __int64)v194[1].Next;
          if ( !QuadPart || *(_DWORD *)QuadPart != 523124044 )
          {
            goto LABEL_272;
          }
          v102 = *(_QWORD *)(QuadPart + 176);
        }
        if ( !v102 )
        {
          goto LABEL_272;
        }
        if ( KeGetCurrentIrql() <= 2u )
        {
          if ( v101 )
          {
            v103 = IoPropagateIrpExtension(v102, v100, v101);
            Pool = RaidNtStatusToStorStatus(v103);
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
        goto LABEL_253;
      case 0x48u:
        v104 = (PLIST_ENTRY *)v197.QuadPart;
        *v104 = ExInterlockedInsertHeadList((PLIST_ENTRY)v194, (PLIST_ENTRY)v196.QuadPart, (PKSPIN_LOCK)v198.QuadPart);
        Pool = 0;
        goto LABEL_253;
      case 0x49u:
        v105 = (PLIST_ENTRY *)v197.QuadPart;
        *v105 = ExInterlockedInsertTailList((PLIST_ENTRY)v194, (PLIST_ENTRY)v196.QuadPart, (PKSPIN_LOCK)v198.QuadPart);
        Pool = 0;
        goto LABEL_253;
      case 0x4Au:
        v106 = (PLIST_ENTRY *)v196.QuadPart;
        *v106 = ExInterlockedRemoveHeadList((PLIST_ENTRY)v194, (PKSPIN_LOCK)v197.QuadPart);
        Pool = 0;
        goto LABEL_253;
      case 0x4Bu:
        KeInitializeSpinLock((PKSPIN_LOCK)v194);
        Pool = 0;
        goto LABEL_253;
      case 0x4Cu:
        v96 = (_QWORD *)v197.QuadPart;
        v97 = (_DWORD *)v196.QuadPart;
        v98 = (_DWORD *)v198.QuadPart;
        v99 = *(_QWORD *)(v4 - 16);
        if ( !v197.QuadPart || !v198.QuadPart || !v199.QuadPart || !v196.QuadPart || !v194 )
        {
          goto LABEL_272;
        }
        if ( BYTE2(v194->Next) == 40 )
        {
          QuadPart = (unsigned __int64)v194[2].Next;
        }
        else
        {
          QuadPart = (unsigned __int64)v194[1].Next;
        }
        if ( v196.QuadPart == *(_QWORD *)(QuadPart + 136) || v196.QuadPart == *(_QWORD *)(QuadPart + 104) )
        {
          QuadPart = *(unsigned int *)(v196.QuadPart + 44);
          *(_DWORD *)v199.QuadPart = QuadPart;
          if ( ((unsigned int)QuadPart & *(_DWORD *)(v99 + 56)) != 0 )
          {
            Pool = -1056964607;
          }
          else
          {
            *v96 = v97 + 12;
            QuadPart = ((unsigned int)v97[10] + 4095LL + (unsigned __int64)((v97[11] + v97[8]) & 0xFFF)) >> 12;
            *v98 = QuadPart;
            Pool = 0;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_253;
      case 0x4Du:
        v107 = (unsigned __int16 *)v194;
        if ( v194 )
        {
          if ( Adapter || (Adapter = RaidpPortGetAdapter(v4)) != 0LL )
          {
            Pool = RaidInitializeCryptoEngine((__int64)Adapter, v107);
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
        goto LABEL_253;
      case 0x4Eu:
        v108 = v196;
        if ( !v194 || !v196.QuadPart )
        {
          goto LABEL_272;
        }
        if ( BYTE2(v194->Next) == 40 )
        {
          v109 = v194[2].Next;
        }
        else
        {
          v109 = v194[1].Next;
        }
        Pool = 0;
        *(_DWORD *)v196.QuadPart = *(_DWORD *)v109[16].Process;
        *(_DWORD *)(v108.QuadPart + 4) = *((_DWORD *)v109[16].Process + 1);
        *(_DWORD *)(v108.QuadPart + 8) = *((_DWORD *)v109[16].Process + 2);
        QuadPart = *((_QWORD *)v109[16].Process + 2);
        *(_QWORD *)(v108.QuadPart + 16) = QuadPart;
        goto LABEL_253;
      case 0x4Fu:
        v110 = (int *)v196.QuadPart;
        v111 = v194;
        if ( !v196.QuadPart )
        {
          goto LABEL_272;
        }
        v112 = *(_DWORD *)(v196.QuadPart + 48);
        if ( v112 > 0x1000 )
        {
          Pool = -1056964598;
          goto LABEL_253;
        }
        if ( v112 )
        {
          if ( !*(_QWORD *)(v196.QuadPart + 56) )
          {
            goto LABEL_272;
          }
        }
        else if ( *(_QWORD *)(v196.QuadPart + 56) )
        {
          Pool = -1056964602;
          goto LABEL_253;
        }
        if ( Adapter || (Adapter = RaidpPortGetAdapter(v4)) != 0LL )
        {
          v113 = 0;
          goto LABEL_416;
        }
        goto LABEL_45;
      case 0x50u:
        v115 = (int)v194;
        if ( Adapter || (Adapter = RaidpPortGetAdapter(v4, a2, v2, (unsigned int)v194)) != 0LL )
        {
          if ( (Adapter[26] & 0x10) != 0 )
          {
            Adapter[137] = v115;
            Pool = v13;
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
        goto LABEL_253;
      case 0x51u:
        QuadPart = (unsigned int)v194;
        if ( !(_DWORD)v194 )
        {
          goto LABEL_45;
        }
        StorDelayExecution((ULONG)v194);
        Pool = 0;
        goto LABEL_253;
      case 0x52u:
        Pool = StorpAllocateContiguousMemorySpecifyCacheNodeEx(
                 v4,
                 (SIZE_T)v194,
                 v196.QuadPart,
                 v197.QuadPart,
                 v198.QuadPart,
                 v199.LowPart,
                 v200.LowPart,
                 v201,
                 v202);
        goto LABEL_253;
      case 0x53u:
        Pool = StorpFreeContiguousMemorySpecifyCacheEx(v4, (__int64)v194, v196.QuadPart, v197.LowPart, v198.QuadPart);
        goto LABEL_253;
      case 0x54u:
        v116 = (int)v194;
        v117 = v196.LowPart;
        if ( Adapter || (Adapter = RaidpPortGetAdapter(v4, a2, v2, (unsigned int)v194)) != 0LL )
        {
          if ( (Adapter[26] & 0x10) != 0 )
          {
            Adapter[137] = v116;
            Pool = 0;
            Adapter[138] = v117;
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
        goto LABEL_253;
      case 0x55u:
      case 0x56u:
      case 0x57u:
        Pool = StorEtwMiniportEventProxy(v4, v3, (__int64)va);
        goto LABEL_253;
      case 0x58u:
        Pool = 0;
        v118 = (PEX_TIMER *)v197.QuadPart;
        Timer = ExAllocateTimer((PEXT_CALLBACK)v194, (PVOID)v196.QuadPart, 4u);
        *v118 = Timer;
        if ( !Timer )
        {
          goto LABEL_447;
        }
        goto LABEL_253;
      case 0x59u:
        v120 = (BOOLEAN *)v199.QuadPart;
        QuadPart = (unsigned __int64)v194;
        if ( v199.QuadPart )
        {
          Pool = 0;
          *v120 = ExSetTimer((PEX_TIMER)v194, v196.QuadPart, v197.QuadPart, (PEXT_SET_PARAMETERS)v198.QuadPart);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_253;
      case 0x5Au:
        v121 = (BOOLEAN *)v197.QuadPart;
        QuadPart = (unsigned __int64)v194;
        if ( v197.QuadPart )
        {
          Pool = 0;
          v122 = ExCancelTimer((PEX_TIMER)v194, (PEXT_CANCEL_PARAMETERS)v196.QuadPart);
          *v121 = v122;
          if ( !v122 )
          {
            Pool = -1056964607;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_253;
      case 0x5Bu:
        v123 = (BOOLEAN *)v199.QuadPart;
        QuadPart = (unsigned __int64)v194;
        if ( v199.QuadPart )
        {
          Pool = 0;
          *v123 = ExDeleteTimer((PEX_TIMER)v194, v196.LowPart, v197.LowPart, (PEXT_DELETE_PARAMETERS)v198.QuadPart);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_253;
      case 0x5Cu:
        QuadPart = (unsigned __int64)v194;
        Pool = -1056964602;
        if ( v194 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          LODWORD(v194->Next) = LockArray_high;
          QuadPart = 0LL;
          if ( LockArray_high == -1 )
          {
            QuadPart = 3238002694LL;
          }
          Pool = QuadPart;
        }
        goto LABEL_253;
      case 0x5Du:
        v124 = *(_DWORD ***)(v4 - 16);
        QuadPart = (unsigned int)v194;
        Pool = 0;
        v125 = v196;
        v126 = 0LL;
        v127 = v197;
        if ( !v124 )
        {
          goto LABEL_462;
        }
        v126 = *v124;
        if ( !*v124 )
        {
          goto LABEL_462;
        }
        if ( *v126 != 1094997074 )
        {
          v126 = 0LL;
LABEL_462:
          if ( (unsigned int)((_DWORD)v194 - 2) <= 1 )
          {
            Pool = -1056964602;
            goto LABEL_253;
          }
        }
        if ( !v197.QuadPart )
        {
          Pool = -1056964602;
          goto LABEL_253;
        }
        *(_DWORD *)v197.QuadPart = (_DWORD)v194;
        v128 = QuadPart - 1;
        if ( !v128 )
        {
          if ( KeGetCurrentIrql() > 2u )
          {
            goto LABEL_339;
          }
          if ( v125.QuadPart )
          {
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v125.QuadPart + 64), (PKLOCK_QUEUE_HANDLE)(v127.QuadPart + 8));
          }
          else
          {
            Pool = -1056964602;
          }
          goto LABEL_253;
        }
        v129 = v128 - 1;
        if ( !v129 )
        {
          if ( KeGetCurrentIrql() > 2u )
          {
            goto LABEL_339;
          }
          RaidAdapterAcquireStartIoLock((__int64)v126, (_KLOCK_QUEUE_HANDLE *)(v127.QuadPart + 8));
          goto LABEL_253;
        }
        v130 = v129 - 1;
        if ( !v130 )
        {
          if ( KeGetCurrentIrql() > 2u )
          {
            goto LABEL_339;
          }
          *(_BYTE *)(v127.QuadPart + 24) = RaidAdapterAcquireInterruptLock((__int64)v126);
          goto LABEL_253;
        }
        QuadPart = (unsigned int)(v130 - 1);
        if ( !(_DWORD)QuadPart )
        {
          if ( v125.QuadPart )
          {
            KeAcquireInStackQueuedSpinLockForDpc(
              (PKSPIN_LOCK)(v125.QuadPart + 64),
              (PKLOCK_QUEUE_HANDLE)(v127.QuadPart + 8));
          }
          else
          {
            Pool = -1056964602;
          }
          goto LABEL_253;
        }
        if ( (_DWORD)QuadPart != 1 )
        {
          Pool = -1056964602;
          goto LABEL_253;
        }
        if ( KeGetCurrentIrql() >= 2u )
        {
          if ( v125.QuadPart )
          {
            KeAcquireInStackQueuedSpinLockAtDpcLevel(
              (PKSPIN_LOCK)(v125.QuadPart + 64),
              (PKLOCK_QUEUE_HANDLE)(v127.QuadPart + 8));
          }
          else
          {
            Pool = -1056964602;
          }
          goto LABEL_253;
        }
        goto LABEL_339;
      case 0x5Eu:
        v21 = v194;
        if ( v194 )
        {
          LODWORD(v21->Next) = KeQueryActiveProcessorCountEx(0xFFFFu);
          Pool = 0;
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_253;
      case 0x5Fu:
        QuadPart = (unsigned __int64)v194;
        v131 = (BOOLEAN *)v196.QuadPart;
        if ( !v194 || !v196.QuadPart )
        {
          goto LABEL_272;
        }
        Pool = 0;
        *v131 = KeRemoveQueueDpc((PRKDPC)v194);
        goto LABEL_253;
      case 0x60u:
        v110 = (int *)v196.QuadPart;
        v111 = v194;
        v113 = v197.LowPart;
        if ( !v196.QuadPart )
        {
          goto LABEL_272;
        }
        v114 = *(_DWORD *)(v196.QuadPart + 48);
        if ( v114 > 0x1000 )
        {
          Pool = -1056964598;
          goto LABEL_253;
        }
        if ( v114 )
        {
          if ( !*(_QWORD *)(v196.QuadPart + 56) )
          {
            goto LABEL_272;
          }
        }
        else if ( *(_QWORD *)(v196.QuadPart + 56) )
        {
          Pool = -1056964602;
          goto LABEL_253;
        }
        if ( Adapter || (Adapter = RaidpPortGetAdapter(v4, a2, v2, v197.LowPart)) != 0LL )
        {
LABEL_416:
          StorpTelemetryMiniportEvent((__int64)Adapter, (__int64)v111, v110, v113);
          Pool = 0;
          goto LABEL_253;
        }
        goto LABEL_45;
      case 0x61u:
        v132 = (bool *)v196.QuadPart;
        if ( (_DWORD)v194 || !v196.QuadPart )
        {
          goto LABEL_272;
        }
        if ( Adapter || (Adapter = RaidpPortGetAdapter(v4)) != 0LL )
        {
          Pool = v13;
          *v132 = (Adapter[28] & 2) != 0;
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_253;
      case 0x62u:
        QuadPart = v199.QuadPart;
        if ( !v197.QuadPart || !v199.QuadPart || !v198.LowPart )
        {
          goto LABEL_272;
        }
        Pool = StorEtwMiniportLogError(
                 v4,
                 (__int64)v194,
                 v196.LowPart,
                 (wchar_t *)v197.QuadPart,
                 v198.LowPart,
                 v199.QuadPart);
        goto LABEL_253;
      case 0x63u:
        QuadPart = (unsigned __int64)v194;
        if ( !v194 )
        {
          goto LABEL_272;
        }
        KeInitializeEvent((PRKEVENT)v194, (EVENT_TYPE)v196.LowPart, v197.LowPart);
        Pool = 0;
        goto LABEL_253;
      case 0x64u:
        v136 = (LARGE_INTEGER *)v197.QuadPart;
        v137 = v194;
        v138 = v196.LowPart;
        if ( !v197.QuadPart || *(_QWORD *)v197.QuadPart )
        {
          goto LABEL_509;
        }
        if ( KeGetCurrentIrql() > 2u )
        {
          goto LABEL_339;
        }
        if ( !v136->QuadPart )
        {
          goto LABEL_511;
        }
LABEL_509:
        if ( KeGetCurrentIrql() > 1u )
        {
          Pool = -1056964600;
          goto LABEL_253;
        }
LABEL_511:
        if ( !v137 )
        {
          goto LABEL_272;
        }
        QuadPart = (unsigned int)-(KeWaitForSingleObject(v137, Executive, 0, v138, v136) != 0);
        Pool = QuadPart & 0xC1000001;
        goto LABEL_253;
      case 0x65u:
        v139 = (_KEVENT *)v194;
        if ( KeGetCurrentIrql() > 2u )
        {
          Pool = -1056964600;
          goto LABEL_253;
        }
        if ( !v139 )
        {
          goto LABEL_272;
        }
        KeSetEvent(v139, 0, 0);
        Pool = 0;
        goto LABEL_253;
      case 0x66u:
        v133 = (unsigned int)v194;
        v134 = 0LL;
        v135 = 0;
        goto LABEL_501;
      case 0x67u:
        v140 = (const void *)v196.QuadPart;
        v141 = (unsigned int)v194;
        if ( !v196.QuadPart || (unsigned int)((_DWORD)v194 - 1) > 9 )
        {
          goto LABEL_272;
        }
        if ( Adapter || (Adapter = RaidpPortGetAdapter(v4)) != 0LL )
        {
          Pool = -1056964607;
          if ( (int)RaMiniportSaveFeatureList((__int64)(Adapter + 84), v141, v140) >= 0 )
          {
            Pool = 0;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_253;
      case 0x68u:
        if ( KeGetCurrentIrql() )
        {
          Pool = -1056964600;
          goto LABEL_253;
        }
        v144 = v196.QuadPart;
        v145 = v194;
        if ( !v196.QuadPart )
        {
          goto LABEL_272;
        }
        if ( Adapter || (Adapter = RaidpPortGetAdapter(a2, v142, v143, v194)) != 0LL )
        {
          if ( v145 && LOWORD(v145->Next) == 1 && HIDWORD(v145->Next) >= 4 )
          {
            LODWORD(ThreadHandle) = 0;
            LOWORD(ThreadHandle) = v145->Size;
            BYTE2(ThreadHandle) = v145->MdlFlags;
            v7 = RaidAdapterFindUnit((__int64)Adapter, (int)ThreadHandle);
          }
          v146 = RaidCaptureLiveDump((__int64)Adapter, (__int64)v7, v144);
          Pool = RaidNtStatusToStorStatus(v146);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_253;
      case 0x69u:
        v147 = v194;
        QuadPart = (unsigned int)v201;
        v148 = (unsigned __int16)v202;
        v149 = v196.LowPart;
        v150 = v197.LowPart;
        v151 = v198.QuadPart;
        v152 = v199.QuadPart;
        v153 = v203;
        v154 = v200.LowPart;
        LODWORD(OutBufferSize) = (_DWORD)v201;
        if ( Adapter )
        {
          goto LABEL_539;
        }
        Adapter = RaidpPortGetAdapter(v4, a2, v2, v197.LowPart);
        if ( !Adapter )
        {
          goto LABEL_297;
        }
        QuadPart = (unsigned int)OutBufferSize;
LABEL_539:
        if ( !v151 || !v153 || (unsigned __int16)(v148 - 1) > 0x3FFu )
        {
          goto LABEL_297;
        }
        Pool = StorEtwMiniportLogByteStream(
                 (__int64)Adapter,
                 (__int64)v147,
                 v149,
                 v150,
                 v151,
                 v152,
                 v154,
                 QuadPart,
                 v148,
                 (__int64)v153);
        goto LABEL_252;
      case 0x6Au:
        v155 = (_KDPC_WATCHDOG_INFORMATION *)v194;
        if ( !v194 )
        {
          goto LABEL_272;
        }
        if ( KeGetCurrentIrql() >= 2u )
        {
          DpcWatchdogInformation = KeQueryDpcWatchdogInformation(v155);
        }
        else
        {
          v156 = KfRaiseIrql(2u);
          DpcWatchdogInformation = KeQueryDpcWatchdogInformation(v155);
          KeLowerIrql(v156);
        }
        if ( DpcWatchdogInformation > -1073741670 )
        {
          if ( DpcWatchdogInformation != STATUS_NOT_SUPPORTED )
          {
            if ( DpcWatchdogInformation == STATUS_INVALID_LEVEL )
            {
LABEL_339:
              Pool = -1056964600;
            }
            else if ( DpcWatchdogInformation )
            {
              if ( DpcWatchdogInformation < 0 )
              {
LABEL_447:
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
          goto LABEL_253;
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
LABEL_272:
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
LABEL_253:
        if ( StorpControl )
        {
          ExtensionExtendedFuncPost(QuadPart, v3, (__int64)Adapter, (__int64)va);
        }
        return Pool;
      case 0x6Bu:
        QuadPart = (unsigned __int64)v194;
        if ( !v194 )
        {
          goto LABEL_272;
        }
        Pool = 0;
        LODWORD(v194->Next) = StorMinimumTimeInterval;
        goto LABEL_253;
      case 0x6Cu:
        v158 = (unsigned int)v194;
        v159 = v196.LowPart;
        if ( Adapter || (Adapter = RaidpPortGetAdapter(v4, a2, v2, (unsigned int)v194)) != 0LL )
        {
          v160 = RaidMaskUnmaskPciMsixEntry((__int64)Adapter, v158, v159);
          Pool = RaidNtStatusToStorStatus(v160);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_253;
      case 0x6Du:
        v161 = v194;
        if ( v194 )
        {
          LOBYTE(v161->Next) = KeGetCurrentIrql();
          Pool = 0;
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_253;
      case 0x6Eu:
        v162 = (KSTART_ROUTINE *)v194;
        v163 = (void *)v196.QuadPart;
        v164 = (KPRIORITY *)v197.QuadPart;
        v165 = (HANDLE *)v198.QuadPart;
        if ( KeGetCurrentIrql() )
        {
          Pool = -1056964600;
          goto LABEL_253;
        }
        if ( !v162 )
        {
          Pool = -1056964602;
          goto LABEL_253;
        }
        if ( v164 )
        {
          switch ( *v164 )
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
              goto LABEL_272;
          }
        }
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(a2);
          if ( !Adapter )
          {
            Pool = -1056964602;
            goto LABEL_253;
          }
        }
        ThreadHandle = 0LL;
        *(&ObjectAttributes.Length + 1) = 0;
        *(&ObjectAttributes.Attributes + 1) = 0;
        if ( (unsigned int)_InterlockedExchangeAdd(Adapter + 1482, 1u) >= Adapter[1481] )
        {
          _InterlockedDecrement(Adapter + 1482);
LABEL_580:
          Pool = -1056964601;
          goto LABEL_253;
        }
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.ObjectName = 0LL;
        ObjectAttributes.Length = 48;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
        v166 = PsCreateSystemThread(&ThreadHandle, 0, &ObjectAttributes, 0LL, 0LL, v162, v163);
        if ( v166 < 0 )
        {
          _InterlockedDecrement(Adapter + 1482);
        }
        else
        {
          v167 = ThreadHandle;
          if ( v165 )
          {
            *v165 = ThreadHandle;
          }
          if ( v164 )
          {
            OutBufferSize = 0LL;
            v168 = ObReferenceObjectByHandle(v167, 0x1FFFFFu, 0LL, 0, (PVOID *)&OutBufferSize, 0LL);
            if ( v168 < 0 )
            {
              Pool = RaidNtStatusToStorStatus(0);
            }
            else
            {
              KeSetPriorityThread((PKTHREAD)OutBufferSize, *v164);
              ObfDereferenceObject((PVOID)OutBufferSize);
              Pool = RaidNtStatusToStorStatus(v168);
            }
            goto LABEL_253;
          }
        }
        Pool = RaidNtStatusToStorStatus(v166);
        goto LABEL_253;
      case 0x6Fu:
        v169 = v194;
        v170 = v196.LowPart;
        OutBufferSize = 0LL;
        if ( KeGetCurrentIrql() )
        {
          Pool = -1056964600;
        }
        else
        {
          switch ( v170 )
          {
            case 7:
            case 8:
            case 12:
            case 13:
            case 14:
            case 15:
            case 18:
              if ( !v169 )
              {
                goto LABEL_272;
              }
              v171 = ObReferenceObjectByHandle(v169, 0x1FFFFFu, 0LL, 0, (PVOID *)&OutBufferSize, 0LL);
              if ( v171 >= 0 )
              {
                KeSetPriorityThread((PKTHREAD)OutBufferSize, v170);
                ObfDereferenceObject((PVOID)OutBufferSize);
              }
              Pool = RaidNtStatusToStorStatus(v171);
              break;
            default:
              goto LABEL_272;
          }
        }
        goto LABEL_253;
      case 0x70u:
        v172 = (_GROUP_AFFINITY *)v196.QuadPart;
        v173 = (_GROUP_AFFINITY *)v197.QuadPart;
        if ( v196.QuadPart )
        {
          if ( KeGetCurrentIrql() <= 2u )
          {
            KeSetSystemGroupAffinityThread(v172, v173);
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
        goto LABEL_253;
      case 0x71u:
        v174 = (_GROUP_AFFINITY *)v196.QuadPart;
        if ( v196.QuadPart )
        {
          if ( KeGetCurrentIrql() <= 2u )
          {
            KeRevertToUserGroupAffinityThread(v174);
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
        goto LABEL_253;
      case 0x72u:
        v135 = v196.LowPart;
        v133 = (unsigned int)v194;
        v134 = v197.QuadPart;
        if ( (v196.LowPart & 1) != 0 )
        {
          goto LABEL_272;
        }
LABEL_501:
        D3ColdInterface = StorReset(v4, v133, v135, v134);
        goto LABEL_502;
      case 0x73u:
        v175 = v194;
        v176 = v196.QuadPart;
        v177 = v197.LowPart;
        v178 = v198;
        if ( !Adapter )
        {
          Adapter = RaidpPortGetAdapter(v4);
          if ( !Adapter )
          {
            goto LABEL_297;
          }
        }
        if ( !v176 || !v177 || !v178.QuadPart )
        {
          goto LABEL_297;
        }
        if ( !v175 )
        {
          goto LABEL_619;
        }
        if ( LOWORD(v175->Next) != 1 || HIDWORD(v175->Next) < 4 )
        {
          goto LABEL_297;
        }
        v179 = v175->Size;
        LODWORD(ThreadHandle) = v13;
        LOBYTE(ThreadHandle) = v179;
        *(_WORD *)((char *)&ThreadHandle + 1) = *(__int16 *)((char *)&v175->Size + 1);
        if ( !RaidAdapterFindUnit((__int64)Adapter, (int)ThreadHandle) )
        {
          goto LABEL_618;
        }
LABEL_619:
        v180 = ExtensionSendMiniportData(v176, 2 - (unsigned int)(v175 != 0LL));
        Pool = -1056964607;
        if ( v180 >= 0 )
        {
          Pool = 0;
        }
        goto LABEL_252;
      case 0x74u:
        Pool = StorGetMessageInterruptIDFromProcessorIndex(v4, (ULONG)v194, (PHYSICAL_ADDRESS)v196.QuadPart);
        goto LABEL_253;
      case 0x75u:
        Pool = StorpGetNodeAffinity2(
                 0x1C0000000LL,
                 (unsigned int)v194,
                 (_GROUP_AFFINITY *)v196.QuadPart,
                 v197.LowPart,
                 (USHORT *)v198.QuadPart);
        goto LABEL_253;
      case 0x76u:
        if ( EnableRegistryWatch )
        {
          Pool = StorEnableRegistryKeyNotification(v4, (__int64)v194);
        }
        goto LABEL_253;
      case 0x77u:
        v181 = v196.LowPart;
        v182 = v197.QuadPart;
        v183 = (unsigned int *)v198.QuadPart;
        v184 = v199.QuadPart;
        v185 = (__int64 *)v200.QuadPart;
        if ( v194 )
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
            v186 = *((_QWORD *)Adapter + 612);
            if ( !v186 || *(_BYTE *)(v186 + 28) )
            {
LABEL_312:
              Pool = -1056964607;
            }
            else
            {
              v72 = RaidRegisterPerfStates(*((_DWORD ***)Adapter + 1), v181, v182, v183, v184, v185, *(POHANDLE *)v186);
              if ( v72 < 0 )
              {
LABEL_270:
                Pool = RaidNtStatusToStorStatus(v72);
              }
              else
              {
                if ( v183 )
                {
                  v187 = *v183;
                }
                else
                {
                  v187 = 0;
                }
                if ( (v182 & 0x1000) != 0 )
                {
                  v184 = *v185;
                }
                if ( RaidAdapterCacheOperationalPowerRange(*((_QWORD *)Adapter + 612), v187, v184) )
                {
                  *(_QWORD *)(*((_QWORD *)Adapter + 612) + 48LL) = -1LL;
                  *(_QWORD *)(*((_QWORD *)Adapter + 612) + 56LL) = -1LL;
                  *(_QWORD *)(*((_QWORD *)Adapter + 612) + 64LL) = -1LL;
                }
                *(_BYTE *)(*((_QWORD *)Adapter + 612) + 28LL) = v187;
                StorpLogRegisterAdapterPerfStates((__int64)Adapter, v184);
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
        QuadPart = (unsigned __int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x50u, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids, v3);
        }
        goto LABEL_253;
    }
  }
  Adapter = RaidpPortGetAdapter(v4);
  v11 = ExtensionExtendedFuncReplace(v10, v3, (__int64)Adapter, (__int64)va);
  v13 = 0;
  OutBufferSize = 0LL;
  if ( v11 == -1073741822 )
  {
    if ( StorpControl )
    {
      ExtensionExtendedFuncPre(v12, v3, (__int64)Adapter, (__int64)va);
      v13 = 0;
      OutBufferSize = 0LL;
    }
    v4 = a2;
    goto LABEL_14;
  }
  return (unsigned int)RaidNtStatusToStorStatus(v11);
}
