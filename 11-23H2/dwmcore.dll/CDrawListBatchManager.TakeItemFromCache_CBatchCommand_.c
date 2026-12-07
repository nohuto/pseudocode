/*
 * XREFs of ??$TakeItemFromCache@VCBatchCommand@@@CDrawListBatchManager@@CAJPEAV?$ShrinkableArray@PEAVCBatchCommand@@U?$UniqueLifetime@PEAVCBatchCommand@@@@@@PEAPEAVCBatchCommand@@@Z
 * Callers:
 *     ?Flush@CBatchOptimizer@@QEAAXXZ
 *     ?FlushBottomLayer@CBatchOptimizer@@AEAAXXZ
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?ProcessRenderCommands_RenderPass@CCpuClipAntialiasSinkContext@@AEBAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@@Z
 *     ?Render@CHWDrawListEntry@@UEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?Render@CWARPDrawListEntry@@UEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?SetLightingCollection@CDrawListEntryBatch@@QEAAJPEAVCHwLightCollectionBuffer@@@Z
 * Callees:
 *     ??_GCBatchCommand@@QEAAPEAXI@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCBatchCommand@@$0A@@@QEAAJPEFBQEAVCBatchCommand@@I@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDrawListBatchManager::TakeItemFromCache<CBatchCommand>(unsigned __int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rdx
  unsigned int v6; // eax
  CBatchCommand *v8; // rax
  __int64 v9; // rcx
  CBatchCommand *v10; // rsi
  signed __int32 v11; // eax
  __int64 v12; // rcx
  CBatchCommand *v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    v8 = (CBatchCommand *)DefaultHeap::Alloc(0xB8uLL);
    v10 = v8;
    if ( !v8 )
    {
      v2 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, 0x8007000E, 0x16Du, 0LL);
      return v2;
    }
    *(_DWORD *)v8 = 0;
    v13 = v8;
    v11 = DynArray<CBatchCommand *,0>::AddMultipleAndSet(a1, &v13, 1u);
    v2 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0x16Fu, 0LL);
      CBatchCommand::`scalar deleting destructor'(v10);
      return v2;
    }
  }
  v5 = (unsigned int)(*(_DWORD *)(a1 + 24) - 1);
  *a2 = *(_QWORD *)(*(_QWORD *)a1 + 8 * v5);
  v6 = *(_DWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 24) = v5;
  if ( v6 >= (unsigned int)v5 )
  {
    v6 = v5;
  }
  *(_DWORD *)(a1 + 32) = v6;
  return v2;
}
