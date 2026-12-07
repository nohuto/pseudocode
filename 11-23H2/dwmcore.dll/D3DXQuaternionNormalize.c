/*
 * XREFs of ?D3DXQuaternionNormalize@@YAPEAUD2DQuaternion@@PEAU1@PEBU1@@Z
 * Callers:
 *     ?AddKeyframeData@CKeyframeAnimation@@AEAAJHMPEAUKeyframeData@@W4KeyframeAnimationCoordinateSpace@@@Z
 *     ?Normalize@CExpressionValueStack@@QEAAJXZ
 *     ?SetOrientation@CComponentTransform3D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     _anonymous_namespace_::DecomposeMatrix
 *     EncodeTBNFrameToQuaternion
 * Callees:
 *     sqrtf_0
 *     WithinEpsilon_0
 */

struct D2DQuaternion *__fastcall D3DXQuaternionNormalize(
        struct D2DQuaternion *a1,
        const struct D2DQuaternion *a2,
        __int64 a3)
{
  float v4; // xmm7_4
  float v5; // xmm8_4
  float v6; // xmm9_4
  float v7; // xmm10_4
  float v8; // xmm2_4
  struct D2DQuaternion *v9; // rdx
  float v11; // xmm6_4

  v4 = *((float *)a2 + 1);
  v5 = *((float *)a2 + 2);
  v6 = *((float *)a2 + 3);
  v7 = *(float *)a2;
  v8 = (float)((float)((float)(v7 * v7) + (float)(v4 * v4)) + (float)(v5 * v5)) + (float)(v6 * v6);
  if ( WithinEpsilon_0(v8, 1.0, a3) )
  {
    if ( a1 != v9 )
    {
      *(_OWORD *)a1 = *(_OWORD *)v9;
    }
  }
  else if ( v8 <= 1.1754944e-38 )
  {
    *(_QWORD *)a1 = 0LL;
    *((_QWORD *)a1 + 1) = 0LL;
  }
  else
  {
    v11 = 1.0 / sqrtf_0(v8);
    *(float *)a1 = v7 * v11;
    *((float *)a1 + 1) = v4 * v11;
    *((float *)a1 + 2) = v5 * v11;
    *((float *)a1 + 3) = v6 * v11;
  }
  return a1;
}
