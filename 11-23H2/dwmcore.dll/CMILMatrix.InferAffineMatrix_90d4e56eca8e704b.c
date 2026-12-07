/*
 * XREFs of ?InferAffineMatrix@CMILMatrix@@QEAAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@0@Z
 * Callers:
 *     ?CalcDeviceTransformDelta@CExternalLayer@@MEAAJPEAVCDrawingContext@@PEAVCMILMatrix@@@Z
 *     ?CalcDeviceTransformDelta@CFilterEffectLayer@@EEAAJPEAVCDrawingContext@@PEAVCMILMatrix@@@Z
 *     ?CalcDeviceTransformDelta@CLinearInterpolationLayer@@EEAAJPEAVCDrawingContext@@PEAVCMILMatrix@@@Z
 *     ?CalcHDRConvertUVTransform@CD3DDevice@@SAXAEBUD2D_SIZE_U@@0AEBV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@W4DXGI_MODE_ROTATION@@1PEAVCMILMatrix@@@Z
 *     ?GenerateDrawList@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GetInverseDesktopMPOTransform@COverlayContext@@QEBAXPEAVCMILMatrix@@@Z
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@MW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ProcessUpdateTransform@CRemoteRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REMOTERENDERTARGET_UPDATETRANSFORM@@@Z
 * Callees:
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 */

void __fastcall CMILMatrix::InferAffineMatrix(CMILMatrix *a1)
{
  float *v1; // r8
  float *v2; // rdx
  double v3; // xmm3_8
  float v4; // xmm0_4
  __int64 v5; // rcx
  float v6; // xmm0_4
  double v7; // xmm3_8
  float v8; // xmm0_4
  float v9; // xmm1_4
  float v10; // xmm2_4

  CMILMatrix::SetToIdentity(a1);
  v3 = (v1[2] - *v1) / (v2[2] - *v2);
  v4 = v3;
  *(float *)v5 = v4;
  v6 = *v1 - *v2 * v3;
  *(float *)(v5 + 48) = v6;
  v7 = (v1[3] - v1[1]) / (v2[3] - v2[1]);
  v8 = v7;
  *(float *)(v5 + 20) = v8;
  v9 = v2[1];
  v10 = v1[1];
  *(_BYTE *)(v5 + 64) &= 0xCCu;
  *(float *)(v5 + 52) = v10 - v9 * v7;
}
