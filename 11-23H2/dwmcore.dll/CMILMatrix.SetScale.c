/*
 * XREFs of ?SetScale@CMILMatrix@@QEAAXMMMMMM@Z
 * Callers:
 *     ?CalcImageTransform@CCompositionSurfaceBitmap@@AEAA_NAEBUD2D_SIZE_F@@PEAVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Draw@CSceneWorld@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Get3DBounds@CSceneWorld@@QEAAJPEBUD2D_SIZE_F@@PEAV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetRealization@CScaleTransform3D@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?GetRealization@CScaleTransform@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?Initialize@CCpuClipAntialiasSink@@AEAAJGPEBV?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@PEBVCShape@@AEBVCMILMatrix@@@Z
 * Callees:
 *     ?make_float4x4_scale@Numerics@Foundation@Windows@@YA?AUfloat4x4@123@AEBUfloat3@123@0@Z
 *     ?Set2DScaleAndOffset@CMILMatrix@@QEAAXMMMM@Z
 */

void __fastcall CMILMatrix::SetScale(CMILMatrix *this, float a2, float a3, float a4, float a5, float a6, float a7)
{
  __int64 float4x4_scale; // rax
  __int64 v8; // r9
  __int128 v9; // xmm1
  float v10[3]; // [rsp+30h] [rbp-78h] BYREF
  float v11[3]; // [rsp+3Ch] [rbp-6Ch] BYREF
  _BYTE v12[72]; // [rsp+48h] [rbp-60h] BYREF

  if ( a4 == 1.0 && a5 == 0.0 && a6 == 0.0 && a7 == 0.0 )
  {
    CMILMatrix::Set2DScaleAndOffset(this, a2, a3, 0.0, 0.0);
  }
  else
  {
    v10[0] = a5;
    v10[1] = a6;
    v10[2] = a7;
    v11[0] = a2;
    v11[1] = a3;
    v11[2] = a4;
    float4x4_scale = Windows::Foundation::Numerics::make_float4x4_scale((__int64)v12, v11, v10);
    *(_OWORD *)v8 = *(_OWORD *)float4x4_scale;
    *(_OWORD *)(v8 + 16) = *(_OWORD *)(float4x4_scale + 16);
    *(_OWORD *)(v8 + 32) = *(_OWORD *)(float4x4_scale + 32);
    v9 = *(_OWORD *)(float4x4_scale + 48);
    LOBYTE(float4x4_scale) = *(_BYTE *)(v8 + 65) & 0xD7;
    *(_BYTE *)(v8 + 64) = 68;
    *(_BYTE *)(v8 + 65) = float4x4_scale | 0x17;
    *(_OWORD *)(v8 + 48) = v9;
  }
}
