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
  __int64 v10; // r9
  __int64 v11; // rcx
  int ProcessorStateInitializationParameters; // ebx
  unsigned int v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  PVOID v17; // rcx
  __int64 v18; // r15
  int v19; // r12d
  int started; // eax
  _OWORD *v21; // rax
  __int128 v22; // xmm1
  unsigned __int16 v24; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+44h] [rbp-BCh] BYREF
  void *PoolTagTable; // [rsp+48h] [rbp-B8h]
  _QWORD v29[30]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v30[23]; // [rsp+140h] [rbp+40h] BYREF
  ULONG_PTR BugCheckParameter1[184]; // [rsp+2B0h] [rbp+1B0h] BYREF

  LODWORD(v25) = a2;
  v5 = a4;
  v26 = 0;
  v27 = 0;
  memset(v29, 0, 0xE4uLL);
  memset(v30, 0, sizeof(v30));
  memset(BugCheckParameter1, 0, sizeof(BugCheckParameter1));
  v24 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  KiInitializeProcessorStateInitializationParameters(v29);
  v11 = 2LL;
  if ( (unsigned int)KeNumberProcessors_0 >= 0x800
    || KeNumprocSpecified && (unsigned int)KeNumberProcessors_0 >= KeNumprocSpecified )
  {
    ProcessorStateInitializationParameters = -1073741223;
LABEL_43:
    KiBarrierWait = 0;
    if ( v7 )
    {
      v21 = (_OWORD *)v7;
      do
      {
        *v21 = *v8;
        v21[1] = v8[1];
        v21[2] = v8[2];
        v21[3] = v8[3];
        v21[4] = v8[4];
        v21[5] = v8[5];
        v21[6] = v8[6];
        v21 += 8;
        v22 = v8[7];
        v8 += 8;
        *(v21 - 1) = v22;
        --v11;
      }
      while ( v11 );
      *v21 = *v8;
      v21[1] = v8[1];
      v21[2] = v8[2];
      KeNodeBlock[v24] = v7;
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
      KiUnshadowProcessorAllocation(v9, (__int64)BugCheckParameter1, v29);
    }
    goto LABEL_53;
  }
  ProcessorStateInitializationParameters = HalRegisterDynamicProcessor(
                                             (unsigned int)KeRegisteredProcessors,
                                             (unsigned int)v25,
                                             (__int64)KeNodeBlock,
                                             v10);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_42;
  }
  v24 = a3;
  ProcessorStateInitializationParameters = KiQueryProcessorNode(v5, (int *)&v25, &v24);
  if ( ProcessorStateInitializationParameters )
  {
    goto LABEL_39;
  }
  LODWORD(v29[2]) = KiComputeProcessorDataSize(KeMaximumProcessors, &v26, &v27);
  HIDWORD(v29[4]) = v26;
  LODWORD(v29[5]) = v27;
  LODWORD(v29[0]) = 1;
  HIDWORD(v29[2]) = v24;
  v29[3] = __PAIR64__(v13, v5);
  ProcessorStateInitializationParameters = KiAllocateProcessorStateInitializationParameters((__int64)v29, v24);
  if ( ProcessorStateInitializationParameters < 0 )
  {
LABEL_42:
    v11 = 2LL;
    goto LABEL_43;
  }
  PoolTagTable = ExCreatePoolTagTable(v5, v24);
  v6 = PoolTagTable;
  if ( !PoolTagTable )
  {
    ProcessorStateInitializationParameters = -1073741670;
    KiBarrierWait = 0;
LABEL_53:
    KiFreeProcessorStateInitializationParameters((__int64)v29);
    return (unsigned int)ProcessorStateInitializationParameters;
  }
  v7 = KeNodeBlock[v24];
  v30[1] = *(_OWORD *)&PsLoadedModuleList;
  v9 = KiInitializeProcessorState(BugCheckParameter1, v30, (__int64)v29);
  if ( !v9 )
  {
    ProcessorStateInitializationParameters = -1073741670;
    goto LABEL_42;
  }
  v8 = (_OWORD *)KeNodeBlock[v24];
  if ( !(unsigned int)MmInitializeProcessor(v9) )
  {
    ProcessorStateInitializationParameters = -1073741823;
    goto LABEL_42;
  }
  ProcessorStateInitializationParameters = KiInitializePrcbContext(v9, v24);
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
  ProcessorStateInitializationParameters = EtwInitializeProcessor(v9);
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
  ProcessorStateInitializationParameters = HvlInitializeProcessor((_SLIST_HEADER *)v9, v25);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_42;
  }
  ProcessorStateInitializationParameters = KiAllocatePrcbThreads(v9, v14, v15, v16);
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
  v17 = ExPageLockHandle;
  *(_QWORD *)(v9 + 34968) = 0LL;
  *(_QWORD *)(v9 + 34976) = v9 + 34976;
  MiLockPagableImageSection((ULONG_PTR)v17, 1uLL);
  KiAddProcessorToGroupSchedulingDatabase(v9);
  v18 = KeLoaderBlock_0;
  KiBarrierWait = 1;
  if ( !KeLoaderBlock_0 )
  {
    KeLoaderBlock_0 = (__int64)v30;
    v30[1] = *(_OWORD *)&PsLoadedModuleList;
  }
  ProcessorStateInitializationParameters = KiDynamicProcessorAddNotification(
                                             0,
                                             *(_DWORD *)(v9 + 36),
                                             *(unsigned __int8 *)(v9 + 208),
                                             *(_BYTE *)(v9 + 209),
                                             v25,
                                             0);
  v19 = 2;
  if ( ProcessorStateInitializationParameters >= 0 )
  {
    started = HalStartDynamicProcessor(BugCheckParameter1, v5, v25, v24);
    if ( started == 3 )
    {
      KeBugCheckEx(0x1DFu, (ULONG_PTR)BugCheckParameter1, 3uLL, v5, (unsigned int)v25);
    }
    if ( started == 2 )
    {
      ProcessorStateInitializationParameters = -1073741823;
    }
    else
    {
      while ( *((_QWORD *)&v30[8] + 1) )
      {
        _mm_pause();
      }
      KiInitializeDynamicProcessor(v9);
      v19 = 1;
    }
  }
  KiDynamicProcessorAddNotification(
    v19,
    *(_DWORD *)(v9 + 36),
    *(unsigned __int8 *)(v9 + 208),
    *(_BYTE *)(v9 + 209),
    v25,
    ProcessorStateInitializationParameters);
  if ( ProcessorStateInitializationParameters >= 0 )
  {
    WheaInitializeProcessor(v9, 1u);
    CmInitializeProcessor(v9);
    KiDynamicProcessorInitialization(v9);
  }
  KeLoaderBlock_0 = v18;
  MmUnlockPagableImageSection(ExPageLockHandle);
  v6 = PoolTagTable;
LABEL_39:
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_42;
  }
  return (unsigned int)ProcessorStateInitializationParameters;
}
