/*
 * XREFs of KeStartAllProcessors
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwDeleteProcessor
 *     EtwInitializeProcessor
 *     ExAllocatePool2
 *     ExCreatePoolTagTable
 *     ExDeletePoolTagTable
 *     HalEnumerateProcessors
 *     HalQueryMaximumProcessorCount
 *     HalStartNextProcessor
 *     HvlDeleteProcessor
 *     HvlInitializeProcessor
 *     HvlStartBootLogicalProcessors
 *     KeBugCheck
 *     KeBugCheckEx
 *     KeInitializeTimerTable
 *     KeQueryActiveProcessorCountEx
 *     KeYieldProcessorEx
 *     KiAllocateCpuSetData
 *     KiAllocateLocalSharedReadyQueue
 *     KiAllocatePrcbThreads
 *     KiAllocateProcessorStateInitializationParameters
 *     KiCompleteBootProcessorContextInitialization
 *     KiComputeProcessorDataSize
 *     KiConfigureAllSchedulingInformation
 *     KiConfigureProcessorBlock
 *     KiCountNodeZeroSetBitsGroupAffinity
 *     KiFreeLocalSharedReadyQueue
 *     KiFreePrcbThreads
 *     KiFreeProcessorStateInitializationParameters
 *     KiInitializePrcbContext
 *     KiInitializeProcessorState
 *     KiQueryProcessorNode
 *     KiUnshadowProcessorAllocation
 *     KiUpdateProcessorCount
 *     memmove
 *     memset
 *     MmAllocateIndependentPagesEx
 *     MmDeleteProcessor
 *     MmInitializeProcessor
 *     PpmHeteroInitializeHgsSupport
 *     PpmInitHeteroEngine
 *     PpmUpdateArchitecturalEfficiencyClass
 */

ULONG KeStartAllProcessors()
{
  KPCR *Pcr; // rax
  void *Base; // rbx
  PVOID Pool2; // rax
  unsigned int v3; // ebx
  unsigned int v4; // edi
  unsigned int v5; // r13d
  unsigned int MaximumProcessorCount; // eax
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned int v8; // edx
  unsigned int v9; // r12d
  unsigned int v10; // ebx
  unsigned int v11; // esi
  unsigned int v12; // r15d
  __int64 IndependentPages; // rax
  struct _KPRCB *v14; // rsi
  _OWORD *v15; // r14
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  int started; // eax
  int v20; // eax
  __int64 v21; // rcx
  ULONG result; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  _OWORD *v25; // rax
  __int128 v26; // xmm1
  unsigned __int64 v27; // rcx
  unsigned int i; // esi
  _OWORD *v29; // rbx
  _OWORD *v30; // rax
  __int64 v31; // rdx
  _OWORD *v32; // rcx
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  unsigned int v35; // ecx
  unsigned int v36; // edx
  int v37; // [rsp+38h] [rbp-D0h] BYREF
  ULONG_PTR v38; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v39; // [rsp+44h] [rbp-C4h] BYREF
  int v40; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v41; // [rsp+4Ch] [rbp-BCh]
  __int64 v42; // [rsp+50h] [rbp-B8h]
  _QWORD v43[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v44[30]; // [rsp+68h] [rbp-A0h] BYREF
  ULONG_PTR BugCheckParameter1[184]; // [rsp+158h] [rbp+50h] BYREF

  memset(v44, 0, 0xE4uLL);
  LOWORD(v37) = 0;
  v38 = 0LL;
  v40 = 0;
  v39 = 0;
  if ( (int)KiCompleteBootProcessorContextInitialization() < 0 )
  {
    goto LABEL_79;
  }
  Pcr = KeGetPcr();
  Base = Pcr->Prcb.ProcessorState.SpecialRegisters.Idtr.Base;
  LODWORD(KiBootProcessorIdtSize) = Pcr->Prcb.ProcessorState.SpecialRegisters.Idtr.Limit + 1;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)KiBootProcessorIdtSize, '  eK');
  KiBootProcessorIdt = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_79;
  }
  memmove(Pool2, Base, (unsigned int)KiBootProcessorIdtSize);
  v3 = KeRegisteredProcessors;
  if ( (unsigned int)KeRegisteredProcessors > 0x800 )
  {
    v3 = 2048;
    KeRegisteredProcessors = 2048;
  }
  KiBarrierWait = 1;
  memset(BugCheckParameter1, 0, sizeof(BugCheckParameter1));
  v4 = HalEnumerateProcessors(v3);
  if ( KeNumprocSpecified && KeNumprocSpecified < v4 )
  {
    v4 = KeNumprocSpecified;
  }
  if ( KeBootprocSpecified && KeBootprocSpecified < v4 )
  {
    v4 = KeBootprocSpecified;
  }
  v5 = 0;
  MaximumProcessorCount = HalQueryMaximumProcessorCount();
  CurrentPrcb = KeGetCurrentPrcb();
  v8 = MaximumProcessorCount;
  v9 = MaximumProcessorCount;
  if ( MaximumProcessorCount > 0x800 )
  {
    v8 = 2048;
  }
  v10 = KeRegisteredProcessors * CurrentPrcb->CoresPerPhysicalProcessor * CurrentPrcb->LogicalProcessorsPerCore;
  if ( v8 <= v10 )
  {
    v10 = v8;
  }
  if ( KeNumprocSpecified && KeNumprocSpecified < v10 )
  {
    v10 = KeNumprocSpecified;
  }
  if ( !KeDynamicPartitioningSupported && v10 > v4 )
  {
    v10 = v4;
  }
  if ( !(unsigned int)KiAllocateCpuSetData(v10) )
  {
    goto LABEL_79;
  }
  v11 = KiComputeProcessorDataSize(v10, (_DWORD *)&v38 + 1, &v39);
  v43[0] = HIDWORD(v38);
  v43[1] = v39;
  v41 = v11;
  if ( (int)HvlStartBootLogicalProcessors(v39) < 0 )
  {
    goto LABEL_79;
  }
  v12 = 0;
  while ( (unsigned int)KeNumberProcessors_0 < v4 )
  {
    LODWORD(v38) = -1;
    LOWORD(v37) = -1;
    if ( !(unsigned int)KiQueryProcessorNode(++v5, (int *)&v38, (unsigned __int16 *)&v37) )
    {
      ++v12;
      memset(v44, 0, 0xE8uLL);
      if ( !ExCreatePoolTagTable(v12, v37) )
      {
        goto LABEL_79;
      }
      IndependentPages = MmAllocateIndependentPagesEx(v11, (unsigned __int16)v37, v43, 2u);
      if ( !IndependentPages )
      {
        goto LABEL_79;
      }
      v44[1] = IndependentPages;
      HIDWORD(v44[4]) = HIDWORD(v38);
      LODWORD(v44[5]) = v39;
      LODWORD(v44[2]) = v11;
      HIDWORD(v44[2]) = (unsigned __int16)v37;
      v44[3] = __PAIR64__(v10, v12);
      if ( (int)KiAllocateProcessorStateInitializationParameters((__int64)v44, (unsigned __int16)v37) < 0 )
      {
        goto LABEL_79;
      }
      v42 = KeNodeBlock[(unsigned __int16)v37];
      v14 = (struct _KPRCB *)KiInitializeProcessorState(BugCheckParameter1, (_QWORD *)KeLoaderBlock_0, (__int64)v44);
      if ( !v14 )
      {
        goto LABEL_79;
      }
      v15 = (_OWORD *)KeNodeBlock[(unsigned __int16)v37];
      if ( (unsigned int)HvlInitializeProcessor((_SLIST_HEADER *)v14, v38)
        || !(unsigned int)MmInitializeProcessor(v14)
        || (int)KiInitializePrcbContext(v14, (unsigned __int16)v37) < 0
        || (int)KeInitializeTimerTable((__int64)v14) < 0
        || (int)EtwInitializeProcessor(v14) < 0
        || (int)KiAllocatePrcbThreads((__int64)v14, v16, v17, v18) < 0
        || (int)KiAllocateLocalSharedReadyQueue((__int64)v14) < 0 )
      {
        goto LABEL_79;
      }
      started = HalStartNextProcessor(BugCheckParameter1, v12, v38);
      if ( started == 3 )
      {
        KeBugCheckEx(0x1DFu, (ULONG_PTR)BugCheckParameter1, 3uLL, v12, (unsigned int)v38);
      }
      if ( started != 4 )
      {
        v23 = v42;
        v24 = 2LL;
        v25 = (_OWORD *)v42;
        do
        {
          *v25 = *v15;
          v25[1] = v15[1];
          v25[2] = v15[2];
          v25[3] = v15[3];
          v25[4] = v15[4];
          v25[5] = v15[5];
          v25[6] = v15[6];
          v25 += 8;
          v26 = v15[7];
          v15 += 8;
          *(v25 - 1) = v26;
          --v24;
        }
        while ( v24 );
        *v25 = *v15;
        v25[1] = v15[1];
        v25[2] = v15[2];
        KeNodeBlock[(unsigned __int16)v37] = v23;
        KiFreeLocalSharedReadyQueue((__int64)v14);
        KiFreePrcbThreads((__int64)v14);
        HvlDeleteProcessor(v14);
        MmDeleteProcessor((__int64)v14);
        EtwDeleteProcessor((__int64)v14);
        ExDeletePoolTagTable(v12);
        KiUnshadowProcessorAllocation((__int64)v14, (__int64)BugCheckParameter1, v44);
        v27 = (unsigned __int64)v14->Group << 6;
        KiProcessorIndexToNumberMappingTable[v14->Number] = 0;
        KiProcessorNumberToIndexMappingTable[v14->GroupIndex + v27] = 0;
        v14->SchedulerSubNode = 0LL;
        KiFreeProcessorStateInitializationParameters((__int64)v44);
        break;
      }
      v40 = 0;
      while ( *(_QWORD *)(KeLoaderBlock_0 + 136) )
      {
        KeYieldProcessorEx(&v40);
      }
      KiConfigureProcessorBlock(v14);
      KiUpdateProcessorCount(v12, v14->Group);
      v11 = v41;
    }
    if ( v5 >= 0x7FF )
    {
      break;
    }
  }
  if ( (unsigned __int16)KeNumberNodes <= 1u )
  {
    if ( (unsigned int)KiCountNodeZeroSetBitsGroupAffinity() == (_DWORD)KeNumberProcessors_0 )
    {
      goto LABEL_40;
    }
LABEL_79:
    KeBugCheckEx(0x32u, 0LL, 0LL, 0x14uLL, 0LL);
  }
  for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
  {
    v29 = (_OWORD *)((char *)&KiNodeInit + 304 * i);
    if ( (_OWORD *)KeNodeBlock[i] == v29 )
    {
      v30 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x180uLL, '  eK');
      if ( !v30 )
      {
        goto LABEL_79;
      }
      v31 = 2LL;
      v32 = v30;
      do
      {
        *v32 = *v29;
        v32[1] = v29[1];
        v32[2] = v29[2];
        v32[3] = v29[3];
        v32[4] = v29[4];
        v32[5] = v29[5];
        v32[6] = v29[6];
        v32 += 8;
        v33 = v29[7];
        v29 += 8;
        *(v32 - 1) = v33;
        --v31;
      }
      while ( v31 );
      v34 = *v29;
      KeNodeBlock[i] = (__int64)v30;
      *v32 = v34;
      v32[1] = v29[1];
      v32[2] = v29[2];
    }
  }
LABEL_40:
  if ( (unsigned __int16)KeNumberNodes < 0x40u )
  {
    memset(
      (void *)(0x140000000LL + 8LL * (unsigned __int16)KeNumberNodes + 13932224),
      0,
      8LL * (64 - (unsigned int)(unsigned __int16)KeNumberNodes));
  }
  if ( !KeMaximumProcessors )
  {
    if ( !KeDynamicPartitioningSupported || v9 <= (unsigned int)KeNumberProcessors_0 )
    {
      v20 = KeNumberProcessors_0;
LABEL_45:
      KeMaximumProcessors = v20;
      goto LABEL_46;
    }
    v35 = KeRegisteredProcessors * *(_DWORD *)(KiProcessorBlock[0] + 160) * *(_DWORD *)(KiProcessorBlock[0] + 164);
    KeMaximumProcessors = v35;
    v36 = v35;
    if ( v35 > KiMaximumGroupSize * (unsigned int)(unsigned __int16)KiMaximumGroups )
    {
      KeMaximumProcessors = KiMaximumGroupSize * (unsigned __int16)KiMaximumGroups;
      v35 = KiMaximumGroupSize * (unsigned __int16)KiMaximumGroups;
      v36 = v35;
    }
    if ( v35 > v9 )
    {
      KeMaximumProcessors = v9;
      v36 = v9;
    }
    v20 = 2048;
    if ( v36 > 0x800 )
    {
      goto LABEL_45;
    }
  }
LABEL_46:
  if ( !KeDynamicPartitioningSupported )
  {
    KiMaximumGroups = KiActiveGroups;
  }
  PpmHeteroInitializeHgsSupport();
  if ( (int)PpmInitHeteroEngine() < 0 )
  {
    KeBugCheck(0xA0u);
  }
  PpmUpdateArchitecturalEfficiencyClass();
  KiConfigureAllSchedulingInformation();
  LOBYTE(v21) = 1;
  ((void (__fastcall *)(__int64, _QWORD))off_140C01AC0[0])(v21, 0LL);
  KiBootProcessorsStarted = 1;
  result = KeQueryActiveProcessorCountEx(0xFFFFu);
  KiBootProcessorCount = result;
  KiBarrierWait = 0;
  return result;
}
