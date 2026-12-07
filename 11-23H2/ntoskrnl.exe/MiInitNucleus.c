/*
 * XREFs of MiInitNucleus
 * Callers:
 *     MmInitSystem
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExInitializeNPagedLookasideListInternal
 *     ExInitializePoolHeapManagement
 *     KasanTrackAddress
 *     KeBugCheckEx
 *     KeFlushCurrentTbOnly
 *     KeQueryPerformanceCounter
 *     memmove
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocatePool
 *     MiBuildPagedPool
 *     MiCheckLargePageOk
 *     MiClearLoaderDescriptorFlags
 *     MiComputeNodeMemory
 *     MiConstructLoaderMemoryTree
 *     MiConvertInitialMemoryBlock
 *     MiCreateHugeIoRanges
 *     MiCreateNodeLists
 *     MiCreatePfnBitMaps
 *     MiCreatePfnDatabase
 *     MiCreateResidentPfnTemplate
 *     MiCreateTopLevelUltraMappings
 *     MiEnumerateSlabAllocators
 *     MiExamineHalVa
 *     MiFillPfnGaps
 *     MiFindLargestLoaderDescriptor
 *     MiFreeUnusedPfnPages
 *     MiInitializeBootDefaults
 *     MiInitializeChannelRangesTemporary
 *     MiInitializeCommitment
 *     MiInitializeDecayPfns
 *     MiInitializeDummyPages
 *     MiInitializeDynamicVa
 *     MiInitializeGapFrames
 *     MiInitializeKernelStacks
 *     MiInitializeNonPagedPool
 *     MiInitializeNumaRangesTemporary
 *     MiInitializePageFaultResources
 *     MiInitializeSections
 *     MiInitializeSystemDefaults
 *     MiInitializeSystemPtes
 *     MiInitializeSystemPteTracker
 *     MiInitializeWsSwapping
 *     MiInitializeZeroingAttributes
 *     MiMapDummyPages
 *     MiMarkLargePageRanges
 *     MiMemoryLicense
 *     MiProtectSharedUserPage
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiRemoveLargeFreeLoaderDescriptors
 *     MiReservePtes
 *     MiSplitMultiNodeFreeDescriptors
 *     MiSwitchToPfns
 *     MiWalkPageTables
 *     MiWritePteShadow
 *     MiZeroBootMappings
 *     MmInitializeMemoryLimits
 *     MmInitializeProcessor
 *     MxCreatePfns
 *     MxMarkValidMappings
 *     MxRelocatePageTables
 *     MxZeroPageTablePfns
 *     RtlInitFunctionOverrideCapabilities
 *     RtlRaiseStatus
 *     VslInitFunctionOverrideCapabilities
 */

char __fastcall MiInitNucleus(_RTL_RB_TREE *BugCheckParameter2)
{
  unsigned __int64 v2; // rax
  _KPROCESS *Process; // rdx
  __int16 v4; // cx
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int v6; // edi
  unsigned int v7; // ebx
  unsigned __int64 v8; // rax
  _QWORD *v9; // rdi
  unsigned __int64 v10; // rbx
  int v11; // r14d
  unsigned int v12; // ebx
  __int64 v13; // r9
  _QWORD *PoolMm; // rax
  _QWORD *v15; // rdx
  _QWORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 i; // rax
  __int64 v21; // rcx
  unsigned __int8 v22; // cf
  char v23; // cl
  _QWORD *v24; // rax
  char *v25; // rax
  char *v26; // rbx
  bool v28; // zf
  __int64 v29; // rdi
  void *DpcStack; // rax
  int inited; // eax
  unsigned int v32; // edi
  PVOID Pool; // rax
  void *v34; // rbx
  unsigned int v35; // edi
  PVOID v36; // rax
  void *v37; // rbx
  _QWORD v38[22]; // [rsp+50h] [rbp-108h] BYREF
  _BYTE v39[48]; // [rsp+100h] [rbp-58h] BYREF

  if ( (_DWORD)dword_140C67FF8 )
  {
    KeBugCheckEx(0x1Au, 0x600uLL, (unsigned int)dword_140C67FF8, 0LL, 0LL);
  }
  MiConstructLoaderMemoryTree((__int64)BugCheckParameter2);
  qword_140D817B8 = KeQueryPerformanceCounter(0LL).QuadPart;
  MiInitializeSystemDefaults((__int64)BugCheckParameter2);
  v2 = MI_READ_PTE_LOCK_FREE(0xFFFFF6FB7DBEDF68uLL);
  Process = KeGetCurrentThread()->ApcState.Process;
  v4 = __readcr3();
  Process->DirectoryTableBase = (((v2 >> 12) & 0xFFFFFFFFFFLL) << 12) | v4 & 0xFFF;
  MiLowHalVa = MiExamineHalVa();
  MiInitializeBootDefaults((__int64)BugCheckParameter2);
  MiInitializeSystemPteTracker();
  qword_140C69698 = 0LL;
  xmmword_140C69640 = 0LL;
  qword_140C69680 = 1024LL;
  MiInitializeDynamicVa();
  if ( dword_140D1D1EC == 6881367 )
  {
    *(_DWORD *)(MmWriteableSharedUserData + 612) = 1;
    dword_140D1D1EC = 0;
  }
  else
  {
    *(_DWORD *)(MmWriteableSharedUserData + 612) = (dword_140D1D1EC != 6357068) + 2;
    dword_140D1D1EC = 1;
  }
  MiInitializeNumaRangesTemporary();
  MiInitializeChannelRangesTemporary();
  MiSplitMultiNodeFreeDescriptors((__int64)BugCheckParameter2);
  MiMemoryLicense(BugCheckParameter2);
  qword_140D817C0 = KeQueryPerformanceCounter(0LL).QuadPart;
  MiRemoveLargeFreeLoaderDescriptors((__int64)BugCheckParameter2);
  qword_140D817C8 = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( !(unsigned int)MiFindLargestLoaderDescriptor((__int64)BugCheckParameter2) )
  {
    byte_140C68002 = 3;
    return 0;
  }
  MiCheckLargePageOk((ULONG_PTR)BugCheckParameter2);
  qword_140C65C50 = -1LL;
  MiCreateResidentPfnTemplate((__int64)&xmmword_140C67340);
  xmmword_140C67390 = xmmword_140C67360;
  xmmword_140C67370 = xmmword_140C67340;
  xmmword_140C67380 = xmmword_140C67350;
  BYTE2(xmmword_140C67390) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)xmmword_140C67360, 2)) & 0xF8 | 5;
  MxMarkValidMappings(0xFFFFF6FB7DBED800uLL, 0xFFFFF6FB7DBEDFF8uLL, 3, (__int64)BugCheckParameter2);
  qword_140D817D0 = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( !(unsigned int)MiCreatePfnDatabase((__int64)BugCheckParameter2) )
  {
    byte_140C68002 = 6;
    return 0;
  }
  qword_140D817D8 = KeQueryPerformanceCounter(0LL).QuadPart;
  MxZeroPageTablePfns();
  MxCreatePfns((__int64)BugCheckParameter2);
  KeFlushCurrentTbOnly(0);
  qword_140D817E0 = KeQueryPerformanceCounter(0LL).QuadPart;
  MiSwitchToPfns((__int64)BugCheckParameter2);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v6 = (unsigned __int16)KeNumberNodes;
  v7 = 0;
  qword_140D817E8 = PerformanceCounter.QuadPart;
  while ( v7 < v6 )
  {
    MiInitializeZeroingAttributes(v7++);
  }
  MxRelocatePageTables((__int64)BugCheckParameter2);
  qword_140D817F0 = KeQueryPerformanceCounter(0LL).QuadPart;
  MiZeroBootMappings();
  MiInitializeSections((__int64)MiSystemPartition);
  MiInitializeCommitment((__int64)MiSystemPartition);
  MiInitializeDummyPages();
  if ( !(unsigned int)MiInitializeSystemPtes() )
  {
    byte_140C68002 = 9;
    return 0;
  }
  v8 = MiReservePtes((__int64)&qword_140C69A00, 1u);
  qword_140C68108 = v8;
  v9 = (_QWORD *)v8;
  if ( !v8 )
  {
    byte_140C68002 = 11;
    return 0;
  }
  v10 = ZeroPte;
  v11 = 0;
  if ( MiPteInShadowRange(v8) )
  {
    if ( MiPteHasShadow() )
    {
      v11 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_11;
      }
      v28 = (ZeroPte & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_11;
      }
      v28 = (ZeroPte & 1) == 0;
    }
    if ( !v28 )
    {
      v10 = ZeroPte | 0x8000000000000000uLL;
    }
  }
LABEL_11:
  *v9 = v10;
  if ( v11 )
  {
    MiWritePteShadow((__int64)v9, v10);
  }
  if ( !(unsigned int)MiProtectSharedUserPage() )
  {
    byte_140C68002 = 8;
    return 0;
  }
  if ( !(unsigned int)MiInitializeNonPagedPool() )
  {
    byte_140C68002 = 7;
    return 0;
  }
  if ( !(unsigned int)MiMapDummyPages() )
  {
    byte_140C68002 = 5;
    return 0;
  }
  if ( !(unsigned int)MiInitializeGapFrames(0LL, (__int64 *)&qword_140C69818) )
  {
    byte_140C68002 = 22;
    return 0;
  }
  if ( !(unsigned int)MiInitializeGapFrames(-1LL, &qword_140C697F8) )
  {
    byte_140C68002 = 23;
    return 0;
  }
  if ( (MiFlags & 0x800000000LL) != 0 )
  {
    v29 = qword_140C6A5E8;
    memset(v38, 0, sizeof(v38));
    v38[21] = &qword_140C69818;
    v38[19] = MiFillGapPtes;
    LODWORD(v38[0]) = 67584;
    v38[4] = qword_140C6A5E8;
    v38[5] = qword_140C6A5E8 + 0xFFFFFFFFFFFLL;
    MiWalkPageTables((__int64)v38);
    DpcStack = KeGetPcr()->Prcb.DpcStack;
    KasaniShadow = v29;
    if ( (int)KasanTrackAddress(
                (unsigned __int64)DpcStack + 80 - (unsigned int)KeKernelStackSize,
                (unsigned int)KeKernelStackSize,
                0) < 0 )
    {
      byte_140C68002 = 80;
      return 0;
    }
    if ( (int)KasanTrackAddress((unsigned __int64)KeGetPcr()->Prcb.IsrStack - 24576, 24576LL, 0) < 0 )
    {
      byte_140C68002 = 81;
      return 0;
    }
    if ( (int)KasanTrackAddress((unsigned __int64)KeGetPcr()->Prcb.ExceptionStack - 24496, 24576LL, 0) < 0 )
    {
      byte_140C68002 = 82;
      return 0;
    }
    if ( (int)KasanTrackAddress((unsigned __int64)KeGetCurrentThread()->StackLimit, (unsigned int)KeKernelStackSize, 0) < 0 )
    {
      byte_140C68002 = 83;
      return 0;
    }
  }
  qword_140D817F0 = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( ExInitializePoolHeapManagement((((unsigned int)MiFlags >> 15) & 1) << 10) < 0 )
  {
    byte_140C68002 = 2;
    return 0;
  }
  if ( (MiFlags & 0x4000) != 0 )
  {
    inited = VslInitFunctionOverrideCapabilities(&stru_140C65A40);
    if ( inited < 0 )
    {
      KeBugCheckEx(0x1Au, 0x1085uLL, inited, 0LL, 0LL);
    }
  }
  else
  {
    RtlInitFunctionOverrideCapabilities((signed __int64 *)&stru_140C65A40);
  }
  MiInitializeDecayPfns();
  if ( ((unsigned __int8)&stru_140C683A0 & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  stru_140C683A0 = 0LL;
  v12 = 0;
  if ( KeNumberNodes )
  {
    while ( 1 )
    {
      v13 = v12;
      LODWORD(v13) = v12 | 0x80000000;
      PoolMm = ExAllocatePoolMm(64LL, 0x240uLL, 0x6F49694Du, v13);
      v15 = PoolMm;
      if ( !PoolMm )
      {
        break;
      }
      v16 = PoolMm + 49;
      v17 = 4LL;
      do
      {
        v16[2] = 0LL;
        v16[1] = v16;
        *v16 = v16;
        v16 += 4;
        --v17;
      }
      while ( v17 );
      v15[67] = 0LL;
      v15[66] = v15 + 65;
      v15[65] = v15 + 65;
      v18 = v12++;
      v19 = 376 * v18;
      LODWORD(v18) = (unsigned __int16)KeNumberNodes;
      *(_QWORD *)(qword_140C65B60 + v19 + 368) = v15;
      if ( v12 >= (unsigned int)v18 )
      {
        goto LABEL_28;
      }
    }
    byte_140C68002 = 4;
    return 0;
  }
LABEL_28:
  if ( !(unsigned int)MiInitializeKernelStacks() )
  {
    byte_140C68002 = 20;
    return 0;
  }
  if ( !(unsigned int)MiCreateTopLevelUltraMappings() )
  {
    byte_140C68002 = 19;
    return 0;
  }
  if ( !(unsigned int)MmInitializeProcessor((__int64)KeGetCurrentPrcb()) )
  {
    byte_140C68002 = 10;
    return 0;
  }
  MiFillPfnGaps();
  qword_140D817F8 = KeQueryPerformanceCounter(0LL).QuadPart;
  MiFreeUnusedPfnPages(0LL);
  for ( i = 0LL; i < 0x2C; ++i )
  {
    if ( i > 0x2A || (v21 = 0x5C5C0C00048LL, v22 = _bittest64(&v21, i), v23 = 0, !v22) )
    {
      v23 = 1;
    }
    v39[i] = v23;
  }
  qword_140D81800 = KeQueryPerformanceCounter(0LL).QuadPart;
  v24 = MmInitializeMemoryLimits((__int64)BugCheckParameter2, (__int64)v39);
  if ( !v24 || (v25 = MiConvertInitialMemoryBlock((__int64)MiSystemPartition, (__int64)v24), (v26 = v25) == 0LL) )
  {
    byte_140C68002 = 12;
    return 0;
  }
  qword_140C6B520 = (__int64)MiCreateNodeLists((__int64)MiSystemPartition, (__int64)v25);
  if ( !qword_140C6B520 )
  {
    byte_140C68002 = 13;
    return 0;
  }
  MiComputeNodeMemory((__int16 *)MiSystemPartition, 1);
  qword_140D81808 = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( !(unsigned int)MiInitializePageFaultResources() )
  {
    byte_140C68002 = 21;
    return 0;
  }
  if ( !(unsigned int)MiBuildPagedPool() )
  {
    return 0;
  }
  MmPhysicalMemoryBlock = v26;
  if ( !(unsigned int)MiCreatePfnBitMaps((__int64)MiSystemPartition, v26) )
  {
    byte_140C68002 = 15;
    return 0;
  }
  qword_140D81810 = KeQueryPerformanceCounter(0LL).QuadPart;
  MiMarkLargePageRanges((__int64)BugCheckParameter2);
  qword_140D81818 = KeQueryPerformanceCounter(0LL).QuadPart;
  MiClearLoaderDescriptorFlags((__int64)BugCheckParameter2);
  MiCreateHugeIoRanges((__int64)BugCheckParameter2);
  MiInitializeWsSwapping(MiSystemPartition);
  if ( qword_140C65B88 != &unk_140C65B68 )
  {
    v32 = 16 * (dword_140C65B48 + 2);
    Pool = MiAllocatePool(64LL, v32, 0x20206D4Du);
    v34 = Pool;
    if ( Pool )
    {
      memmove(Pool, qword_140C65B88, v32);
      qword_140C65B88 = v34;
    }
  }
  if ( qword_140C65B90 )
  {
    v35 = 16 * (dword_140C65B54 + 2);
    v36 = MiAllocatePool(64LL, v35, 0x20206D4Du);
    v37 = v36;
    if ( v36 )
    {
      memmove(v36, qword_140C65B90, v35);
      qword_140C65B90 = v37;
    }
  }
  ExInitializeNPagedLookasideListInternal((__int64)&stru_140C683C0, 0LL, 0LL, 512, 144, 1800170829, 0, 0);
  HIDWORD(MiFlags) |= 4u;
  MiEnumerateSlabAllocators(
    (__int64)MiSystemPartition,
    (unsigned int (__fastcall *)(__int64, unsigned __int64, __int64))MiInitialSlabPopulate,
    0LL,
    0xFFFFFFFF);
  return 1;
}
