/*
 * XREFs of ?_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z
 * Callers:
 *     ?_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z
 *     ?_InitInterpolatorsFirstTimeTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z
 *     ?_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z
 * Callees:
 *     ?_CreateBezierInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z
 *     ?_CreateLinearInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z
 */

__int64 __fastcall COperationStatusService::_InitAnimationInterpolator(
        COperationStatusService *this,
        char a2,
        double a3,
        double a4,
        double a5,
        struct Interpolators::CTileAnimationInterpolator **a6)
{
  struct Interpolators::CTileAnimationInterpolator *v6; // rbx
  double v7; // xmm1_8
  double v8; // xmm2_8
  __int64 result; // rax
  struct Interpolators::CTileAnimationInterpolator *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = this;
  v6 = 0LL;
  v7 = a3 * a5;
  v8 = a4 * a5;
  if ( a2 )
  {
    LODWORD(result) = COperationStatusService::_CreateLinearInterpolator(this, v7, v8, &v10);
  }
  else
  {
    LODWORD(result) = COperationStatusService::_CreateBezierInterpolator(this, v7, v8, &v10);
  }
  if ( (int)result >= 0 )
  {
    v6 = v10;
  }
  *a6 = v6;
  return (unsigned int)result;
}
