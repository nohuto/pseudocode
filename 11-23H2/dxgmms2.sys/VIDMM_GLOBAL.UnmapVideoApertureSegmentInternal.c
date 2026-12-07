/*
 * XREFs of ?UnmapVideoApertureSegmentInternal@VIDMM_GLOBAL@@IEAAXKPEAU_VIDMM_GLOBAL_ALLOC@@I_K1T_LARGE_INTEGER@@H@Z
 * Callers:
 *     ?UnmapApertureRange@VIDMM_APERTURE_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@_K11PEAU_MDL@@H@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?BeginVirtualCopyExclusiveAccess@VIDMM_GLOBAL@@IEAAXPEAU_LIST_ENTRY@@@Z
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@IEAA_NKPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEAX@Z
 *     ?DdiBuildPagingBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?EndVirtualCopyExclusiveAccess@VIDMM_GLOBAL@@IEAAXPEAU_LIST_ENTRY@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SetupForBuildPagingBuffer@VIDMM_GLOBAL@@IEAAXKPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?SetupForBuildPagingBufferIteration@VIDMM_GLOBAL@@IEAAXKPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     memset
 */

void __fastcall VIDMM_GLOBAL::UnmapVideoApertureSegmentInternal(
        VIDMM_GLOBAL *this,
        unsigned int a2,
        struct _VIDMM_GLOBAL_ALLOC *a3,
        UINT a4,
        unsigned __int64 a5,
        SIZE_T a6,
        LARGE_INTEGER a7,
        int a8)
{
  bool v8; // zf
  char v13; // r12
  struct _VIDMM_GLOBAL_ALLOC *v14; // r8
  SIZE_T v15; // rax
  int v16; // edi
  __int64 v17; // r8
  struct _LIST_ENTRY v18; // [rsp+48h] [rbp-C0h] BYREF
  struct _DXGKARG_BUILDPAGINGBUFFER v19; // [rsp+58h] [rbp-B0h] BYREF

  v8 = (*((_BYTE *)this + 40937) & 0x40) == 0;
  v18 = 0LL;
  if ( !v8 )
  {
    v18.Blink = &v18;
    v18.Flink = &v18;
    VIDMM_GLOBAL::BeginVirtualCopyExclusiveAccess(this, &v18);
  }
  v13 = 0;
  memset(&v19, 0, sizeof(v19));
  VIDMM_GLOBAL::SetupForBuildPagingBuffer(this, a2, v14, &v19);
  do
  {
    VIDMM_GLOBAL::SetupForBuildPagingBufferIteration(this, a2, a3, &v19);
    v19.Operation = DXGK_OPERATION_UNMAP_APERTURE_SEGMENT;
    if ( a3 )
    {
      v15 = *(_QWORD *)(*((_QWORD *)a3 + 69) + 40LL);
    }
    else
    {
      v15 = 0LL;
    }
    v19.UpdateContextAllocation.ContextAllocation = 0LL;
    v19.Fill.FillSize = v15;
    v19.MapApertureSegment.OffsetInPages = a6;
    v19.Transfer.Source.SegmentAddress.QuadPart = a5;
    v19.Fill.FillPattern = a4;
    v19.UnmapApertureSegment.DummyPage = a7;
    if ( a3 && *((_QWORD *)a3 + 11) && (**((_DWORD **)a3 + 69) & 0x10000000) == 0 && (*((_DWORD *)a3 + 19) & 4) == 0 )
    {
      DXGFASTMUTEX::Acquire((struct _VIDMM_GLOBAL_ALLOC *)((char *)a3 + 296));
      v19.UpdateContextAllocation.ContextAllocation = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 11) + 40LL)
                                                                                        - 32LL)
                                                                            + 24LL)
                                                                + 616LL);
      DXGFASTMUTEX::Release((struct _VIDMM_GLOBAL_ALLOC *)((char *)a3 + 296));
    }
    v16 = ADAPTER_RENDER::DdiBuildPagingBuffer(
            *((ADAPTER_RENDER **)this + 2),
            (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v19);
    v13 |= VIDMM_GLOBAL::CompleteBuildPagingBufferIteration(this, a2, a3, &v19, v16, a8, 0LL);
  }
  while ( v16 == -1071775743 );
  if ( v13 )
  {
    VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this, a2);
  }
  if ( (*((_BYTE *)this + 40937) & 0x40) != 0 )
  {
    VIDMM_GLOBAL::EndVirtualCopyExclusiveAccess(this, &v18, v17);
  }
}
