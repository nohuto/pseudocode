/*
 * XREFs of ?MapVideoApertureSegmentInternal@VIDMM_GLOBAL@@IEAAXKPEAU_VIDMM_GLOBAL_ALLOC@@I_K1PEAU_MDL@@KHH@Z
 * Callers:
 *     ?MapApertureRange@VIDMM_APERTURE_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@_K11PEAU_MDL@@HH@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?BeginVirtualCopyExclusiveAccess@VIDMM_GLOBAL@@IEAAXPEAU_LIST_ENTRY@@@Z
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@IEAA_NKPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEAX@Z
 *     ?DdiBuildPagingBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?EndVirtualCopyExclusiveAccess@VIDMM_GLOBAL@@IEAAXPEAU_LIST_ENTRY@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SetupForBuildPagingBuffer@VIDMM_GLOBAL@@IEAAXKPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?SetupForBuildPagingBufferIteration@VIDMM_GLOBAL@@IEAAXKPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     memset
 */

void __fastcall VIDMM_GLOBAL::MapVideoApertureSegmentInternal(
        ADAPTER_RENDER **this,
        unsigned int a2,
        struct _VIDMM_GLOBAL_ALLOC *a3,
        UINT a4,
        unsigned __int64 a5,
        SIZE_T a6,
        PMDL MemoryDescriptorList,
        unsigned int a8,
        char a9,
        int a10)
{
  PVOID MappedSystemVa; // r15
  unsigned int v12; // ebx
  struct _VIDMM_GLOBAL_ALLOC *v14; // r8
  D3DGPU_VIRTUAL_ADDRESS v15; // r12
  SIZE_T v16; // rax
  int v17; // ebx
  __int64 v18; // r8
  bool v19; // zf
  __int64 LogicalAddress; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // r8
  SIZE_T v23; // rdx
  struct _LIST_ENTRY v24; // [rsp+48h] [rbp-C0h] BYREF
  struct _DXGKARG_BUILDPAGINGBUFFER v25; // [rsp+58h] [rbp-B0h] BYREF

  MappedSystemVa = 0LL;
  v12 = a2;
  v24 = 0LL;
  if ( !a10 && (**((_DWORD **)a3 + 69) & 0x2000) != 0 )
  {
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    }
  }
  if ( (*((_BYTE *)this + 40937) & 0x40) != 0 )
  {
    v24.Blink = &v24;
    v24.Flink = &v24;
    VIDMM_GLOBAL::BeginVirtualCopyExclusiveAccess((VIDMM_GLOBAL *)this, &v24);
  }
  memset(&v25, 0, sizeof(v25));
  VIDMM_GLOBAL::SetupForBuildPagingBuffer((VIDMM_GLOBAL *)this, v12, v14, &v25);
  do
  {
    VIDMM_GLOBAL::SetupForBuildPagingBufferIteration((VIDMM_GLOBAL *)this, v12, a3, &v25);
    v15 = 0LL;
    if ( a3 && *((_QWORD *)a3 + 11) && (**((_DWORD **)a3 + 69) & 0x10000000) == 0 && (*((_DWORD *)a3 + 19) & 4) == 0 )
    {
      DXGFASTMUTEX::Acquire((struct _VIDMM_GLOBAL_ALLOC *)((char *)a3 + 296));
      v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 11) + 40LL) - 32LL) + 24LL) + 616LL);
      DXGFASTMUTEX::Release((struct _VIDMM_GLOBAL_ALLOC *)((char *)a3 + 296));
    }
    if ( *((char *)this + 40937) < 0 )
    {
      LogicalAddress = SysMmGetLogicalAddress(*((void *const *)a3 + 68));
      v21 = *((_QWORD *)a3 + 69);
      v22 = LogicalAddress;
      v25.Operation = DXGK_OPERATION_SIGNAL_MONITORED_FENCE|DXGK_OPERATION_FILL;
      v23 = *(_QWORD *)(v21 + 40);
      v25.Fill.FillPattern = a4;
      v25.MapApertureSegment.OffsetInPages = a6;
      v25.Transfer.Source.SegmentAddress.QuadPart = a5;
      LODWORD(LogicalAddress) = MemoryDescriptorList->ByteCount >> 12;
      v25.Fill.FillSize = v23;
      v25.UpdateContextAllocation.ContextAllocation = v15;
      v25.TransferVirtual.DestinationPageTable = a9 & 1 | (unsigned __int64)(v25.Transfer.Flags.Value & 0xFFFFFFFE);
      v25.UpdatePageTable.AllocationOffsetInBytes = (UINT64)MappedSystemVa;
      v25.UnmapApertureSegment.DummyPage.QuadPart = (unsigned int)LogicalAddress;
      if ( v22 )
      {
        v25.Transfer.Destination.SegmentAddress.QuadPart = v22 >> 12;
        v25.UnmapApertureSegment.DummyPage.HighPart = 1;
      }
      else
      {
        v25.Transfer.Destination.SegmentAddress.QuadPart = (LONGLONG)&MemoryDescriptorList[1];
      }
    }
    else
    {
      v25.Operation = DXGK_OPERATION_MAP_APERTURE_SEGMENT;
      if ( a3 )
      {
        v16 = *(_QWORD *)(*((_QWORD *)a3 + 69) + 40LL);
      }
      else
      {
        v16 = 0LL;
      }
      v25.Fill.FillSize = v16;
      v25.Fill.FillPattern = a4;
      v25.MapApertureSegment.OffsetInPages = a6;
      v25.Transfer.Source.SegmentAddress.QuadPart = a5;
      v25.UpdateContextAllocation.ContextAllocation = v15;
      v25.UnmapApertureSegment.DummyPage.QuadPart = (LONGLONG)MemoryDescriptorList;
      v25.Transfer.Destination.SegmentAddress.QuadPart = a9 & 1 | (unsigned __int64)(v25.Transfer.Destination.SegmentAddress.LowPart & 0xFFFFFFFE);
    }
    v17 = ADAPTER_RENDER::DdiBuildPagingBuffer(
            this[2],
            (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v25);
    VIDMM_GLOBAL::CompleteBuildPagingBufferIteration((VIDMM_GLOBAL *)this, a2, a3, &v25, v17, a10, 0LL);
    v19 = v17 == -1071775743;
    v12 = a2;
  }
  while ( v19 );
  if ( (*((_BYTE *)this + 40937) & 0x40) != 0 )
  {
    VIDMM_GLOBAL::EndVirtualCopyExclusiveAccess((VIDMM_GLOBAL *)this, &v24, v18);
  }
}
