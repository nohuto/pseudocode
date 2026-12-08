/*
 * XREFs of KiStartDynamicProcessor
 * Callers:
 *     KeStartDynamicProcessor
 * Callees:
 *     __security_check_cookie
 *     CcInitializeProcessor
 *     CmInitializeProcessor
 *     EtwDeleteProcessor
 *     EtwInitializeProcessor
 *     EtwpInitializeActivityIdSeed
 *     ExCreatePoolTagTable
 *     ExDeletePoolTagTable
 *     ExInitializeProcessor
 *     HalRegisterDynamicProcessor
 *     HalStartDynamicProcessor
 *     HvlDeleteProcessor
 *     HvlInitializeProcessor
 *     IoInitializeProcessor
 *     KeBugCheckEx
 *     KeInitializeTimerTable
 *     KiAddProcessorToGroupSchedulingDatabase
 *     KiAllocateLocalSharedReadyQueue
 *     KiAllocatePrcbThreads
 *     KiAllocateProcessorStateInitializationParameters
 *     KiComputeProcessorDataSize
 *     KiDynamicProcessorAddNotification
 *     KiDynamicProcessorInitialization
 *     KiFreeLocalSharedReadyQueue
 *     KiFreePrcbThreads
 *     KiFreeProcessorStateInitializationParameters
 *     KiInitializeDynamicProcessor
 *     KiInitializePrcbContext
 *     KiInitializeProcessorState
 *     KiInitializeProcessorStateInitializationParameters
 *     KiInitializeSingleDpcRuntimeHistoryHashTable
 *     KiQueryProcessorNode
 *     KiUnassignProcessorNumberFromPrcb
 *     KiUnshadowProcessorAllocation
 *     memset
 *     MiLockPagableImageSection
 *     MmDeleteProcessor
 *     MmInitializeProcessor
 *     MmUnlockPagableImageSection
 *     ObInitializeProcessor
 *     WheaInitializeProcessor
 */

__int64 __fastcall KiStartDynamicProcessor(__int64 a1, int a2, unsigned __int16 a3, unsigned int a4)
{
  ULONG_PTR v5; // r14
  void *v6; // r12
  __int64 v7; // r13
  _OWORD *v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rcx
  int ProcessorStateInitializationParameters; // ebx
  unsigned int v12; // r9d
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  PVOID v16; // rcx
  __int64 v17; // r15
  int v18; // r12d
  int started; // eax
  _OWORD *v20; // rax
  __int128 v21; // xmm1
  unsigned __int16 v23; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+44h] [rbp-BCh] BYREF
  void *PoolTagTable; // [rsp+48h] [rbp-B8h]
  _QWORD v28[30]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v29[23]; // [rsp+140h] [rbp+40h] BYREF
  ULONG_PTR BugCheckParameter1[184]; // [rsp+2B0h] [rbp+1B0h] BYREF

  LODWORD(v24) = a2;
  v5 = a4;
  v25 = 0;
  v26 = 0;
  memset(v28, 0, 0xE4uLL);
  memset(v29, 0, sizeof(v29));
  memset(BugCheckParameter1, 0, sizeof(BugCheckParameter1));
  v23 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  KiInitializeProcessorStateInitializationParameters(v28);
  v10 = 2LL;
  if ( (unsigned int)KeNumberProcessors_0 >= 0x800
    || KeNumprocSpecified && (unsigned int)KeNumberProcessors_0 >= KeNumprocSpecified )
  {
    ProcessorStateInitializationParameters = -1073741223;
LABEL_43:
    KiBarrierWait = 0;
    if ( v7 )
    {
      v20 = (_OWORD *)v7;
      do
      {
        *v20 = *v8;
        v20[1] = v8[1];
        v20[2] = v8[2];
        v20[3] = v8[3];
        v20[4] = v8[4];
        v20[5] = v8[5];
        v20[6] = v8[6];
        v20 += 8;
        v21 = v8[7];
        v8 += 8;
        *(v20 - 1) = v21;
        --v10;
      }
      while ( v10 );
      *v20 = *v8;
      v20[1] = v8[1];
      v20[2] = v8[2];
      KeNodeBlock[v23] = v7;
    }
    if ( v9 )
    {
      KiFreeLocalSharedReadyQueue(v9);
      KiFreePrcbThreads(v9);
      HvlDeleteProcessor((struct _KPRCB *)v9);
      MmDeleteProcessor(v9);
      EtwDeleteProcessor(v9);
      KiUnassignProcessorNumberFromPrcb(v9);
    }
    if ( v6 )
    {
      ExDeletePoolTagTable(v5);
    }
    if ( v9 )
    {
      KiUnshadowProcessorAllocation(v9, (__int64)BugCheckParameter1, v28);
    }
    goto LABEL_53;
  }
  ProcessorStateInitializationParameters = HalRegisterDynamicProcessor();
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_42;
  }
  v23 = a3;
  ProcessorStateInitializationParameters = KiQueryProcessorNode(v5, (int *)&v24, &v23);
  if ( ProcessorStateInitializationParameters )
  {
    goto LABEL_39;
  }
  LODWORD(v28[2]) = KiComputeProcessorDataSize(KeMaximumProcessors, &v25, &v26);
  HIDWORD(v28[4]) = v25;
  LODWORD(v28[5]) = v26;
  LODWORD(v28[0]) = 1;
  HIDWORD(v28[2]) = v23;
  v28[3] = __PAIR64__(v12, v5);
  ProcessorStateInitializationParameters = KiAllocateProcessorStateInitializationParameters((__int64)v28, v23);
  if ( ProcessorStateInitializationParameters < 0 )
  {
LABEL_42:
    v10 = 2LL;
    goto LABEL_43;
  }
  PoolTagTable = ExCreatePoolTagTable(v5, v23);
  v6 = PoolTagTable;
  if ( !PoolTagTable )
  {
    ProcessorStateInitializationParameters = -1073741670;
    KiBarrierWait = 0;
LABEL_53:
    KiFreeProcessorStateInitializationParameters((__int64)v28);
    return (unsigned int)ProcessorStateInitializationParameters;
  }
  v7 = KeNodeBlock[v23];
  v29[1] = *(_OWORD *)&PsLoadedModuleList;
  v9 = KiInitializeProcessorState(BugCheckParameter1, v29, (__int64)v28);
  if ( !v9 )
  {
    ProcessorStateInitializationParameters = -1073741670;
    goto LABEL_42;
  }
  v8 = (_OWORD *)KeNodeBlock[v23];
  if ( !(unsigned int)MmInitializeProcessor((struct _KPRCB *)v9) )
  {
    ProcessorStateInitializationParameters = -1073741823;
    goto LABEL_42;
  }
  ProcessorStateInitializationParameters = KiInitializePrcbContext((struct _KPRCB *)v9, v23);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_42;
  }
  ProcessorStateInitializationParameters = KeInitializeTimerTable(v9);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_42;
  }
  ProcessorStateInitializationParameters = ExInitializeProcessor(v9, 1);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_42;
  }
  ProcessorStateInitializationParameters = ObInitializeProcessor((_QWORD *)v9);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_42;
  }
  ProcessorStateInitializationParameters = IoInitializeProcessor(v9, 0LL);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_42;
  }
  ProcessorStateInitializationParameters = CcInitializeProcessor(v9);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_42;
  }
  ProcessorStateInitializationParameters = EtwInitializeProcessor((struct _KPRCB *)v9);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_42;
  }
  EtwpInitializeActivityIdSeed(*(_QWORD *)(v9 + 34472), *(_DWORD *)(v9 + 36));
  ProcessorStateInitializationParameters = WheaInitializeProcessor(v9, 0);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_42;
  }
  ProcessorStateInitializationParameters = HvlInitializeProcessor((_SLIST_HEADER *)v9, v24);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_42;
  }
  ProcessorStateInitializationParameters = KiAllocatePrcbThreads(v9, v13, v14, v15);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_42;
  }
  ProcessorStateInitializationParameters = KiAllocateLocalSharedReadyQueue(v9);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_42;
  }
  if ( *(_QWORD *)(KiProcessorBlock[0] + 13072) )
  {
    ProcessorStateInitializationParameters = KiInitializeSingleDpcRuntimeHistoryHashTable(v9);
    if ( ProcessorStateInitializationParameters < 0 )
    {
      goto LABEL_42;
    }
  }
  v16 = ExPageLockHandle;
  *(_QWORD *)(v9 + 34968) = 0LL;
  *(_QWORD *)(v9 + 34976) = v9 + 34976;
  MiLockPagableImageSection((ULONG_PTR)v16, 1uLL);
  KiAddProcessorToGroupSchedulingDatabase(v9);
  v17 = KeLoaderBlock_0;
  KiBarrierWait = 1;
  if ( !KeLoaderBlock_0 )
  {
    KeLoaderBlock_0 = (__int64)v29;
    v29[1] = *(_OWORD *)&PsLoadedModuleList;
  }
  ProcessorStateInitializationParameters = KiDynamicProcessorAddNotification(
                                             0,
                                             *(_DWORD *)(v9 + 36),
                                             *(unsigned __int8 *)(v9 + 208),
                                             *(_BYTE *)(v9 + 209),
                                             v24,
                                             0);
  v18 = 2;
  if ( ProcessorStateInitializationParameters >= 0 )
  {
    started = HalStartDynamicProcessor(BugCheckParameter1, v5, v24, v23);
    if ( started == 3 )
    {
      KeBugCheckEx(0x1DFu, (ULONG_PTR)BugCheckParameter1, 3uLL, v5, (unsigned int)v24);
    }
    if ( started == 2 )
    {
      ProcessorStateInitializationParameters = -1073741823;
    }
    else
    {
      while ( *((_QWORD *)&v29[8] + 1) )
      {
        _mm_pause();
      }
      KiInitializeDynamicProcessor(v9);
      v18 = 1;
    }
  }
  KiDynamicProcessorAddNotification(
    v18,
    *(_DWORD *)(v9 + 36),
    *(unsigned __int8 *)(v9 + 208),
    *(_BYTE *)(v9 + 209),
    v24,
    ProcessorStateInitializationParameters);
  if ( ProcessorStateInitializationParameters >= 0 )
  {
    WheaInitializeProcessor(v9, 1u);
    CmInitializeProcessor(v9);
    KiDynamicProcessorInitialization(v9);
  }
  KeLoaderBlock_0 = v17;
  MmUnlockPagableImageSection(ExPageLockHandle);
  v6 = PoolTagTable;
LABEL_39:
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_42;
  }
  return (unsigned int)ProcessorStateInitializationParameters;
}
