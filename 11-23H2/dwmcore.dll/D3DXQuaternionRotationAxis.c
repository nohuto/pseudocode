/*
 * XREFs of ?D3DXQuaternionRotationAxis@@YAPEAUD2DQuaternion@@PEAU1@PEBUD2DVector3@@M@Z
 * Callers:
 *     ?GenerateVector3Basis@CNaturalAnimation@@AEAA_NXZ
 *     ?QuaternionFromAxisAngle@CExpressionValueStack@@QEAAJXZ
 * Callees:
 *     ?D3DXVec3Normalize@@YAPEAUD2DVector3@@PEAU1@PEBU1@@Z
 *     cosf_0
 *     sinf_0
 */

struct D2DQuaternion *__fastcall D3DXQuaternionRotationAxis(
        struct D2DQuaternion *a1,
        const struct D2DVector3 *a2,
        float a3)
{
  __int64 v3; // r8
  float v5; // xmm7_4
  float v6; // xmm0_4
  float v7; // xmm2_4
  struct D2DQuaternion *result; // rax
  float v9; // xmm1_4
  float v10; // xmm7_4
  float v11[4]; // [rsp+20h] [rbp-38h] BYREF

  D3DXVec3Normalize((struct D2DVector3 *)v11, a2, v3);
  v5 = sinf_0(a3 * 0.5);
  v6 = cosf_0(a3 * 0.5);
  v7 = v5 * v11[1];
  result = a1;
  v9 = v11[0] * v5;
  v10 = v5 * v11[2];
  *((float *)a1 + 3) = v6;
  *(float *)a1 = v9;
  *((float *)a1 + 2) = v10;
  *((float *)a1 + 1) = v7;
  return result;
}
