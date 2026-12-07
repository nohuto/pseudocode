/*
 * XREFs of MmFreeContiguousMemory
 * Callers:
 *     DifMmFreeContiguousMemoryWrapper
 *     ExtEnvAllocatePhysicalMemory
 *     ExtEnvFreePhysicalMemory
 *     HalFreeCommonBufferDmaThin
 *     HalFreeCommonBufferV2
 *     HalFreeCommonBufferV3
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateDomainCommonBufferInternal
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaFreeChildAdapter
 *     HalpDmaGrowContiguousMapBuffers
 *     HvlpFreeOverlayPages
 *     HvlSetupPhysicalFaultNotificationQueue
 *     IommupHvInitializeLibrary
 *     IopInitializeInMemoryDumpData
 *     MiZeroPageCalibrate
 *     MmFreeContiguousMemorySpecifyCache
 *     ViReleaseDmaAdapter
 * Callees:
 *     EtwTraceContFreeEvent
 *     ExFreePoolWithTag
 *     ExRemovePoolTag
 *     KeBugCheckEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiFillPteHierarchy
 *     MiFreeContiguousPages
 *     MiGetSystemRegionType
 *     MiLogPerfMemoryRangeEvent
 *     MmUnmapIoSpace
 *     VfFreeMemoryNotification
 */

void __stdcall MmFreeContiguousMemory(PVOID BaseAddress)
{
  int SystemRegionType; // eax
  int v3; // edi
  SIZE_T v4; // r14
  SIZE_T v5; // rdi
  unsigned __int64 v6; // r15
  void *v7; // r12
  __int64 v8; // [rsp+30h] [rbp-30h] BYREF
  _OWORD v9[2]; // [rsp+38h] [rbp-28h] BYREF
  int v10; // [rsp+98h] [rbp+38h] BYREF
  ULONG_PTR v11; // [rsp+A0h] [rbp+40h] BYREF
  SIZE_T NumberOfBytes; // [rsp+A8h] [rbp+48h] BYREF

  LODWORD(v11) = 0;
  NumberOfBytes = 0LL;
  memset(v9, 0, sizeof(v9));
  SystemRegionType = MiGetSystemRegionType((unsigned __int64)BaseAddress);
  if ( SystemRegionType == 5 )
  {
    EtwTraceContFreeEvent((__int64)BaseAddress, 0LL);
    ExFreePoolWithTag(BaseAddress, 0);
  }
  else
  {
    if ( !SystemRegionType )
    {
      KeBugCheckEx(0xC2u, 0x62uLL, (ULONG_PTR)BaseAddress, 0LL, 0LL);
    }
    MiFillPteHierarchy((unsigned __int64)BaseAddress, (unsigned __int64 *)v9);
    v3 = 4;
    do
    {
      v8 = MI_READ_PTE_LOCK_FREE(*((_QWORD *)v9 + (unsigned int)--v3));
    }
    while ( (v8 & 0x80u) == 0LL && v3 );
    v10 = 4;
    if ( ((unsigned __int16)BaseAddress & 0xFFF) != 0 )
    {
      KeBugCheckEx(0xC2u, 0x61uLL, (ULONG_PTR)BaseAddress, 0LL, 0LL);
    }
    ExRemovePoolTag((ULONG_PTR)BaseAddress, &v11, &NumberOfBytes, &v10);
    if ( NumberOfBytes < 0x1000 || (NumberOfBytes & 0xFFF) != 0 || v10 != 4 )
    {
      KeBugCheckEx(0xC2u, 0x60uLL, (ULONG_PTR)BaseAddress, NumberOfBytes, (unsigned int)v11);
    }
    v4 = NumberOfBytes;
    if ( MmProtectFreedNonPagedPool )
    {
      v4 = NumberOfBytes + 4096;
    }
    v5 = NumberOfBytes >> 12;
    v6 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v8) >> 12) & 0xFFFFFFFFFFLL;
    v7 = *(void **)(qword_140C67488 + 8 * ((*(_QWORD *)(48 * v6 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
    if ( ViVerifierEnabled )
    {
      VfFreeMemoryNotification((unsigned __int64)BaseAddress, NumberOfBytes);
    }
    EtwTraceContFreeEvent((__int64)BaseAddress, NumberOfBytes);
    MmUnmapIoSpace(BaseAddress, v4);
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      MiLogPerfMemoryRangeEvent((__int64)BaseAddress, 0LL, 0xCu, v5);
    }
    MiFreeContiguousPages(v6, v5);
    if ( v7 == &MiSystemPartition )
    {
      _InterlockedExchangeAdd64(&qword_140C69A78, -(__int64)v5);
    }
  }
}
