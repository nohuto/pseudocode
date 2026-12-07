/*
 * XREFs of ?D3DXVec3Normalize@@YAPEAUD2DVector3@@PEAU1@PEBU1@@Z
 * Callers:
 *     ?D2DMatrixRotationAxis@@YAPEAUD2DMatrix@@PEAU1@PEBUD2DVector3@@M@Z
 *     ?D3DXQuaternionRotationAxis@@YAPEAUD2DQuaternion@@PEAU1@PEBUD2DVector3@@M@Z
 *     ?GenerateVector3Basis@CNaturalAnimation@@AEAA_NXZ
 *     ?InterpolateSpherical@KeyframeInterpolation@@KAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     ?Normalize@CExpressionValueStack@@QEAAJXZ
 *     ?SetRotationAxis@CComponentTransform3D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     _anonymous_namespace_::TransformAndNormalize
 * Callees:
 *     sqrtf_0
 *     WithinEpsilon_0
 */

struct D2DVector3 *__fastcall D3DXVec3Normalize(struct D2DVector3 *a1, const struct D2DVector3 *a2, __int64 a3)
{
  float v4; // xmm7_4
  float v5; // xmm8_4
  float v6; // xmm9_4
  float v7; // xmm2_4
  __int64 v8; // rdx
  float v10; // xmm6_4

  v4 = *((float *)a2 + 1);
  v5 = *((float *)a2 + 2);
  v6 = *(float *)a2;
  v7 = (float)((float)(v6 * v6) + (float)(v4 * v4)) + (float)(v5 * v5);
  if ( WithinEpsilon_0(v7, 1.0, a3) )
  {
    if ( a1 != (struct D2DVector3 *)v8 )
    {
      *(_QWORD *)a1 = *(_QWORD *)v8;
      *((_DWORD *)a1 + 2) = *(_DWORD *)(v8 + 8);
    }
  }
  else if ( v7 <= 1.1754944e-38 )
  {
    *(_QWORD *)a1 = 0LL;
    *((_DWORD *)a1 + 2) = 0;
  }
  else
  {
    v10 = 1.0 / sqrtf_0(v7);
    *(float *)a1 = v6 * v10;
    *((float *)a1 + 1) = v4 * v10;
    *((float *)a1 + 2) = v5 * v10;
  }
  return a1;
}
