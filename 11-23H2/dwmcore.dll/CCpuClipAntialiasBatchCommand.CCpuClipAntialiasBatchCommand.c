/*
 * XREFs of ??0CCpuClipAntialiasBatchCommand@@QEAA@PEAVCDrawListEntry@@W4Enum@BlendMode@@MAEBVCMILMatrix@@@Z
 * Callers:
 *     ?Render@CHWDrawListEntry@@UEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??0CRenderingBatchCommand@@IEAA@W4BatchCommandType@@PEAVCDrawListEntry@@W4Enum@BlendMode@@MAEBVCMILMatrix@@@Z
 */

__int64 __fastcall CCpuClipAntialiasBatchCommand::CCpuClipAntialiasBatchCommand(
        __int64 a1,
        __int64 a2,
        int a3,
        float a4,
        __int64 a5)
{
  CRenderingBatchCommand::CRenderingBatchCommand(a1, 5, a2, a3, SLODWORD(a4), a5);
  *(_DWORD *)(a1 + 176) = 0;
  return a1;
}
