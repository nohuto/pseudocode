/*
 * XREFs of ?InitializeForRendering@CBatchCommand@@QEAAXPEAVCDrawListEntry@@W4Enum@BlendMode@@MAEBVCMILMatrix@@@Z
 * Callers:
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?ProcessRenderCommands_RenderPass@CCpuClipAntialiasSinkContext@@AEBAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@@Z
 *     ?Render@CWARPDrawListEntry@@UEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??0CMegaRectBatchCommand@@QEAA@PEAVCDrawListEntry@@W4Enum@BlendMode@@MAEBVCMILMatrix@@@Z
 *     ??0CRenderingBatchCommand@@IEAA@W4BatchCommandType@@PEAVCDrawListEntry@@W4Enum@BlendMode@@MAEBVCMILMatrix@@@Z
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

unsigned __int8 __fastcall CBatchCommand::InitializeForRendering(
        __int64 a1,
        _DWORD *a2,
        int a3,
        float a4,
        CMILMatrix *a5)
{
  int v8; // ebx
  int v9; // eax
  unsigned __int8 result; // al
  int v11; // ebx

  v8 = 1;
  if ( (a2[12] & 8) != 0 )
  {
    if ( a3 == 5 )
    {
      if ( CMILMatrix::Is2DAxisAlignedPreserving(a5) )
      {
        v8 = 4;
      }
    }
    v11 = v8 - 4;
    if ( !v11 )
    {
      return (unsigned __int8)CMegaRectBatchCommand::CMegaRectBatchCommand(
                                (_QWORD *)a1,
                                (__int64)a2,
                                a3,
                                a4,
                                (__int64)a5);
    }
    if ( v11 == 1 )
    {
      goto LABEL_3;
    }
  }
  else if ( (a2[12] & 0x1000) != 0 )
  {
LABEL_3:
    *(_DWORD *)a1 = 5;
    *(_QWORD *)(a1 + 8) = a2;
    (**(void (__fastcall ***)(_DWORD *))a2)(a2);
    *(_OWORD *)(a1 + 16) = *(_OWORD *)a5;
    *(_OWORD *)(a1 + 32) = *((_OWORD *)a5 + 1);
    *(_OWORD *)(a1 + 48) = *((_OWORD *)a5 + 2);
    *(_OWORD *)(a1 + 64) = *((_OWORD *)a5 + 3);
    v9 = *((_DWORD *)a5 + 16);
    *(float *)(a1 + 88) = a4;
    *(_DWORD *)(a1 + 80) = v9;
    *(_DWORD *)(a1 + 84) = a3;
    result = (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 32LL))(a2) == 2;
    *(_BYTE *)(a1 + 92) = result;
    *(_DWORD *)(a1 + 176) = 0;
    return result;
  }
  return CRenderingBatchCommand::CRenderingBatchCommand(a1, 1, (__int64)a2, a3, SLODWORD(a4), (__int64)a5);
}
