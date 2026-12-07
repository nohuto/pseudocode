/*
 * XREFs of ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 * Callers:
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@PEAVCOverlayContext@@@Z
 *     ?CalcImageTransform@CBitmapRealization@@QEBA_NPEAVCMILMatrix@@@Z
 *     ?ConvertGlobalMotionToLocalMotion@CInteractionProcessor@@AEAA?AUD2DVector3@@AEBUInteractionMotion@@AEBUD2DMatrix@@PEAU4@2@Z
 *     ?Display@CDisplayDebugFrameCounter@@QEAAJIIPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@W4DebugFrameCounterPosition@1@PEAV4@@Z
 *     ?DrawPolygon@CDrawingContext@@QEAAJPEAVCPolygon@@@Z
 *     ?GetOptimizedRect@CDirtyRegion@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@IAEBV2@PEAVCRegion@@PEBVCMILMatrix@@_NAEBV?$span@PEBVCVisual@@$0?0@gsl@@PEBVCOcclusionContext@@@Z
 *     ?GetTightBounds@CRegionShape@@UEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetTightBounds@CRoundedRectangleShape@@UEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetTransform@CDxHandleBitmapRealization@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Initialize@CCpuClipAntialiasSink@@AEAAJGPEBV?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@PEBVCShape@@AEBVCMILMatrix@@@Z
 *     ?IsIdentity@CMILMatrix@@QEBA_NXZ
 *     ?SetDeviceTransform@COcclusionContext@@QEBAJPEBVCMILMatrix@@@Z
 *     ?UpdateDeviceTransform@CDrawingContext@@AEAAXAEBVCMILMatrix@@PEA_N@Z
 *     _anonymous_namespace_::DecomposeMatrix
 * Callees:
 *     ??$ProducesUniformZ@$0A@@CMILMatrix@@AEBA_NXZ
 */

char __fastcall CMILMatrix::IsIdentity<0>(__int64 a1, __int64 a2)
{
  char v3; // al
  char v4; // cl
  __int64 v5; // r8
  float v6; // xmm4_4
  float v7; // xmm5_4
  float v8; // xmm0_4
  float v9; // xmm0_4
  char v10; // al
  float v11; // xmm0_4
  char v12; // al
  char v13; // cl
  char result; // al

  if ( (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 12) & _xmm) * 61440.0)
                     + (float)(COERCE_FLOAT(*(_DWORD *)(a1 + 28) & _xmm) * 61440.0))
             + COERCE_FLOAT(*(_DWORD *)(a1 + 60) & _xmm)) == 1.0 )
  {
    v3 = *(_BYTE *)(a1 + 65);
    v4 = 1;
    *(_BYTE *)(a1 + 65) = v3 & 0xCF | 0x10;
  }
  else
  {
    v4 = 0;
  }
  if ( ((unsigned __int8)v4 & ((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 44) & _xmm) * 61440.0) == 0.0)) == 0 )
  {
    return 0;
  }
  if ( *(float *)(a1 + 32) != 0.0 )
  {
    return 0;
  }
  if ( *(float *)(a1 + 36) != 0.0 )
  {
    return 0;
  }
  *(_BYTE *)(a1 + 65) = *(_BYTE *)(a1 + 65) & 0xF3 | 4;
  if ( !CMILMatrix::ProducesUniformZ<0>(a1, a2, a1) )
  {
    return 0;
  }
  if ( (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(v5 + 28) & _xmm) * 61440.0)
                     + (float)(COERCE_FLOAT(*(_DWORD *)(v5 + 12) & _xmm) * 61440.0))
             + COERCE_FLOAT(*(_DWORD *)(v5 + 60) & _xmm)) != v7 )
  {
    return 0;
  }
  v8 = *(float *)(v5 + 4);
  *(_BYTE *)(v5 + 65) = *(_BYTE *)(v5 + 65) & 0xCF | 0x10;
  if ( v8 != v6 )
  {
    return 0;
  }
  if ( *(float *)(v5 + 16) != v6 )
  {
    return 0;
  }
  v9 = *(float *)v5;
  v10 = *(_BYTE *)(v5 + 64) & 0x3F | 0x40;
  *(_BYTE *)(v5 + 64) = v10;
  if ( v9 != v7 )
  {
    return 0;
  }
  if ( *(float *)(v5 + 20) != v7 )
  {
    return 0;
  }
  v11 = *(float *)(v5 + 40);
  v12 = v10 & 0xCF | 0x10;
  *(_BYTE *)(v5 + 64) = v12;
  if ( v11 != v7 || *(float *)(v5 + 48) != v6 || *(float *)(v5 + 52) != v6 || *(float *)(v5 + 56) != v6 )
  {
    return 0;
  }
  v13 = v12;
  result = 1;
  *(_BYTE *)(v5 + 64) = v13 & 0xFC | 1;
  return result;
}
