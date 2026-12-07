/*
 * XREFs of ??0CMegaRectBatchCommand@@QEAA@PEAVCDrawListEntry@@W4Enum@BlendMode@@MAEBVCMILMatrix@@@Z
 * Callers:
 *     ?InitializeForRendering@CBatchCommand@@QEAAXPEAVCDrawListEntry@@W4Enum@BlendMode@@MAEBVCMILMatrix@@@Z
 * Callees:
 *     ??0CRenderingBatchCommand@@IEAA@W4BatchCommandType@@PEAVCDrawListEntry@@W4Enum@BlendMode@@MAEBVCMILMatrix@@@Z
 */

_QWORD *__fastcall CMegaRectBatchCommand::CMegaRectBatchCommand(_QWORD *a1, __int64 a2, int a3, float a4, __int64 a5)
{
  CRenderingBatchCommand::CRenderingBatchCommand((__int64)a1, 4, a2, a3, SLODWORD(a4), a5);
  a1[12] = 0LL;
  a1[13] = 0LL;
  a1[14] = 0LL;
  return a1;
}
