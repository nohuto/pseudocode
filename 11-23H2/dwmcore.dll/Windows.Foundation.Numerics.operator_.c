/*
 * XREFs of ??DNumerics@Foundation@Windows@@YA?AUfloat4x4@012@AEBU3012@0@Z
 * Callers:
 *     ?CalcTransform@CVisual@@QEBAXPEBVCVisualTree@@PEBVCMILMatrix@@PEA_NPEAV3@3@Z
 *     ?ConvertInnerToOuterBounds@CVisual@@IEAAJPEBVCVisualTree@@PEAV1@_N@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 *     ?Set2DAffineMatrix@CMILMatrix@@QEAAXAEBUfloat2@Numerics@Foundation@Windows@@M000@Z
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     ?XMMatrixMultiply@DirectX@@YQ?AUXMMATRIX@1@U21@AEBU21@@Z
 *     __security_check_cookie
 */

__int64 __fastcall Windows::Foundation::Numerics::operator*(__int64 a1, __int128 *a2, __m128 *a3)
{
  __m128 v3; // xmm1
  __int128 v4; // xmm2
  __int128 v5; // xmm3
  __m128 v6; // xmm0
  __m128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __m128 v10; // xmm0
  __int64 v11; // rcx
  __int64 result; // rax
  __m128 v13[4]; // [rsp+20h] [rbp-58h] BYREF

  v3 = a3[1];
  v4 = a2[2];
  v5 = a2[3];
  v13[0] = *a3;
  v6 = a3[2];
  v13[1] = v3;
  v7 = a3[3];
  v13[2] = v6;
  v8 = *a2;
  v13[3] = v7;
  v9 = a2[1];
  v10 = DirectX::XMMatrixMultiply(*(double *)&v8, v13);
  *(__m128 *)v11 = v10;
  result = v11;
  *(_OWORD *)(v11 + 16) = v9;
  *(_OWORD *)(v11 + 32) = v4;
  *(_OWORD *)(v11 + 48) = v5;
  return result;
}
