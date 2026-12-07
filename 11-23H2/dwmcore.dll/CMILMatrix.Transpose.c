/*
 * XREFs of ?Transpose@CMILMatrix@@QEAAXXZ
 * Callers:
 *     ??$TransferVertices@U?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@@YAXAEBV?$CCommonTransferParameters@U?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@@AEBVCMILMatrix@@1_N@Z
 *     ?CompareAndSplit@CPolygon@@QEAAJPEAV1@PEAW4Relation@D2DVectorHelper@@PEAPEAV1@2@Z
 *     ?FillLightingData@CCpuClipAntialiasDrawListEntry@@QEBAXAEBUBounds@CCpuClipAntialiasSink@@_NAEBVCMILMatrix@@AEBV?$StridedSpan@U?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@@@Z
 *     ?IsShadowInFrontOfReceiver@CProjectedShadowScene@@AEBA_NPEBVCDrawingContext@@PEBUReceiverEntry@1@@Z
 *     ?UpdateLightInfo@CHwLightCollectionBuffer@@AEAAXPEBULightInfo@@I_N@Z
 * Callees:
 *     ?transpose@Numerics@Foundation@Windows@@YA?AUfloat4x4@123@AEBU4123@@Z
 */

void __fastcall CMILMatrix::Transpose(__m128 *this)
{
  __m128 *v1; // rax
  __m128 *v2; // rdx
  __m128 v3; // xmm1
  __m128 v4[4]; // [rsp+20h] [rbp-48h] BYREF

  v1 = Windows::Foundation::Numerics::transpose(v4, this);
  *v2 = *v1;
  v2[1] = v1[1];
  v2[2] = v1[2];
  v3 = v1[3];
  v2[4].m128_i8[0] &= 3u;
  v2[4].m128_i8[1] &= 0xC0u;
  v2[3] = v3;
}
