/*
 * XREFs of ?IsValidVisual@CProjectedShadowScene@@CA_NPEBVCVisualTree@@PEAVCVisual@@@Z
 * Callers:
 *     ?PrepareShadows@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAVCProjectedShadowReceiver@@@Z
 *     ?UpdateCasterEntry@CProjectedShadowScene@@AEAAJPEBVCVisualTree@@PEAUCasterEntry@1@@Z
 *     ?UpdateReceiverEntry@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAUReceiverEntry@1@@Z
 * Callees:
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?determinant@Numerics@Foundation@Windows@@YAMAEBUfloat4x4@123@@Z
 *     ?GetWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@W4WalkReason@@PEAVCMILMatrix@@PEA_N2@Z
 *     ?IsInvertibleDeterminant@CMILMatrix@@SA_NM@Z
 */

bool __fastcall CProjectedShadowScene::IsValidVisual(const struct CVisualTree *a1, struct CVisual *a2)
{
  const struct Windows::Foundation::Numerics::float4x4 *v4; // rdx
  float v5; // xmm0_4
  _BYTE v7[64]; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+70h] [rbp-18h]

  if ( !CVisualTree::_IsInTree((__int64)a1, (__int64)a2, 1) )
  {
    return 0;
  }
  v8 = 0;
  if ( (int)CVisual::GetWorldTransform(a2, a1, 3, (struct CMILMatrix *)v7, 0LL, 0LL) < 0 )
  {
    return 0;
  }
  v5 = Windows::Foundation::Numerics::determinant((Windows::Foundation::Numerics *)v7, v4);
  return CMILMatrix::IsInvertibleDeterminant(v5);
}
