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
  __int64 v14; // rsi
  _OWORD *v15; // r14
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r9
  int started; // eax
  int v21; // eax
  __int64 v22; // rcx
  ULONG result; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  _OWORD *v26; // rax
  __int128 v27; // xmm1
  unsigned __int64 v28; // rcx
  unsigned int i; // esi
  _OWORD *v30; // rbx
  _OWORD *v31; // rax
  __int64 v32; // rdx
  _OWORD *v33; // rcx
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  unsigned int v36; // ecx
  unsigned int v37; // edx
  int v38; // [rsp+38h] [rbp-D0h] BYREF
  ULONG_PTR v39; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v40; // [rsp+44h] [rbp-C4h] BYREF
  int v41; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v42; // [rsp+4Ch] [rbp-BCh]
  __int64 v43; // [rsp+50h] [rbp-B8h]
  _QWORD v44[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v45[30]; // [rsp+68h] [rbp-A0h] BYREF
  ULONG_PTR BugCheckParameter1[184]; // [rsp+158h] [rbp+50h] BYREF

  memset(v45, 0, 0xE4uLL);
  LOWORD(v38) = 0;
  v39 = 0LL;
  v41 = 0;
  v40 = 0;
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
  v11 = KiComputeProcessorDataSize(v10, (_DWORD *)&v39 + 1, &v40);
  v44[0] = HIDWORD(v39);
  v44[1] = v40;
  v42 = v11;
  if ( (int)HvlStartBootLogicalProcessors(v40) < 0 )
  {
    goto LABEL_79;
  }
  v12 = 0;
  while ( (unsigned int)KeNumberProcessors_0 < v4 )
  {
    LODWORD(v39) = -1;
    LOWORD(v38) = -1;
    if ( !(unsigned int)KiQueryProcessorNode(++v5, (int *)&v39, (unsigned __int16 *)&v38) )
    {
      ++v12;
      memset(v45, 0, 0xE8uLL);
      if ( !ExCreatePoolTagTable(v12, v38) )
      {
        goto LABEL_79;
      }
      IndependentPages = MmAllocateIndependentPagesEx(v11, (unsigned __int16)v38, v44, 2u);
      if ( !IndependentPages )
      {
        goto LABEL_79;
      }
      v45[1] = IndependentPages;
      HIDWORD(v45[4]) = HIDWORD(v39);
      LODWORD(v45[5]) = v40;
      LODWORD(v45[2]) = v11;
      HIDWORD(v45[2]) = (unsigned __int16)v38;
      v45[3] = __PAIR64__(v10, v12);
      if ( (int)KiAllocateProcessorStateInitializationParameters((__int64)v45, (unsigned __int16)v38) < 0 )
      {
        goto LABEL_79;
      }
      v43 = KeNodeBlock[(unsigned __int16)v38];
      v14 = KiInitializeProcessorState(BugCheckParameter1, (_QWORD *)KeLoaderBlock_0, (__int64)v45);
      if ( !v14 )
      {
        goto LABEL_79;
      }
      v15 = (_OWORD *)KeNodeBlock[(unsigned __int16)v38];
      if ( (unsigned int)HvlInitializeProcessor((_SLIST_HEADER *)v14, v39)
        || !(unsigned int)MmInitializeProcessor(v14)
        || (int)KiInitializePrcbContext(v14, (unsigned __int16)v38) < 0
        || (int)KeInitializeTimerTable(v14) < 0
        || (int)EtwInitializeProcessor(v14) < 0
        || (int)KiAllocatePrcbThreads(v14, v16, v17, v18) < 0
        || (int)KiAllocateLocalSharedReadyQueue(v14) < 0 )
      {
        goto LABEL_79;
      }
      started = HalStartNextProcessor(BugCheckParameter1, v12, (unsigned int)v39, v19);
      if ( started == 3 )
      {
        KeBugCheckEx(0x1DFu, (ULONG_PTR)BugCheckParameter1, 3uLL, v12, (unsigned int)v39);
      }
      if ( started != 4 )
      {
        v24 = v43;
        v25 = 2LL;
        v26 = (_OWORD *)v43;
        do
        {
          *v26 = *v15;
          v26[1] = v15[1];
          v26[2] = v15[2];
          v26[3] = v15[3];
          v26[4] = v15[4];
          v26[5] = v15[5];
          v26[6] = v15[6];
          v26 += 8;
          v27 = v15[7];
          v15 += 8;
          *(v26 - 1) = v27;
          --v25;
        }
        while ( v25 );
        *v26 = *v15;
        v26[1] = v15[1];
        v26[2] = v15[2];
        KeNodeBlock[(unsigned __int16)v38] = v24;
        KiFreeLocalSharedReadyQueue(v14);
        KiFreePrcbThreads(v14);
        HvlDeleteProcessor((struct _KPRCB *)v14);
        MmDeleteProcessor(v14);
        EtwDeleteProcessor(v14);
        ExDeletePoolTagTable(v12);
        KiUnshadowProcessorAllocation(v14, (__int64)BugCheckParameter1, v45);
        v28 = (unsigned __int64)*(unsigned __int8 *)(v14 + 208) << 6;
        KiProcessorIndexToNumberMappingTable[*(unsigned int *)(v14 + 36)] = 0;
        KiProcessorNumberToIndexMappingTable[*(unsigned __int8 *)(v14 + 209) + v28] = 0;
        *(_QWORD *)(v14 + 192) = 0LL;
        KiFreeProcessorStateInitializationParameters((__int64)v45);
        break;
      }
      v41 = 0;
      while ( *(_QWORD *)(KeLoaderBlock_0 + 136) )
      {
        KeYieldProcessorEx(&v41);
      }
      KiConfigureProcessorBlock(v14);
      KiUpdateProcessorCount(v12, *(unsigned __int8 *)(v14 + 208));
      v11 = v42;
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
    v30 = (_OWORD *)((char *)&KiNodeInit + 304 * i);
    if ( (_OWORD *)KeNodeBlock[i] == v30 )
    {
      v31 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x180uLL, '  eK');
      if ( !v31 )
      {
        goto LABEL_79;
      }
      v32 = 2LL;
      v33 = v31;
      do
      {
        *v33 = *v30;
        v33[1] = v30[1];
        v33[2] = v30[2];
        v33[3] = v30[3];
        v33[4] = v30[4];
        v33[5] = v30[5];
        v33[6] = v30[6];
        v33 += 8;
        v34 = v30[7];
        v30 += 8;
        *(v33 - 1) = v34;
        --v32;
      }
      while ( v32 );
      v35 = *v30;
      KeNodeBlock[i] = (__int64)v31;
      *v33 = v35;
      v33[1] = v30[1];
      v33[2] = v30[2];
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
      v21 = KeNumberProcessors_0;
LABEL_45:
      KeMaximumProcessors = v21;
      goto LABEL_46;
    }
    v36 = KeRegisteredProcessors * *(_DWORD *)(KiProcessorBlock[0] + 160) * *(_DWORD *)(KiProcessorBlock[0] + 164);
    KeMaximumProcessors = v36;
    v37 = v36;
    if ( v36 > KiMaximumGroupSize * (unsigned int)(unsigned __int16)KiMaximumGroups )
    {
      KeMaximumProcessors = KiMaximumGroupSize * (unsigned __int16)KiMaximumGroups;
      v36 = KiMaximumGroupSize * (unsigned __int16)KiMaximumGroups;
      v37 = v36;
    }
    if ( v36 > v9 )
    {
      KeMaximumProcessors = v9;
      v37 = v9;
    }
    v21 = 2048;
    if ( v37 > 0x800 )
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
  LOBYTE(v22) = 1;
  ((void (__fastcall *)(__int64, _QWORD))off_140C01AC0[0])(v22, 0LL);
  KiBootProcessorsStarted = 1;
  result = KeQueryActiveProcessorCountEx(0xFFFFu);
  KiBootProcessorCount = result;
  KiBarrierWait = 0;
  return result;
}
