/*
 * XREFs of ?D2DMatrixRotationAxis@@YAPEAUD2DMatrix@@PEAU1@PEBUD2DVector3@@M@Z
 * Callers:
 *     ?Matrix4x4FromAxisAngle@CExpressionValueStack@@QEAAJXZ
 * Callees:
 *     ?D2DMatrixRotationNormalizedAxis@@YAPEAUD2DMatrix@@PEAU1@PEBUD2DVector3@@M@Z
 *     ?D3DXVec3Normalize@@YAPEAUD2DVector3@@PEAU1@PEBU1@@Z
 */

struct D2DMatrix *__fastcall D2DMatrixRotationAxis(struct D2DMatrix *a1, const struct D2DVector3 *a2, float a3)
{
  __int64 v3; // r8
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]

  v5 = *((_DWORD *)a2 + 2);
  v7 = *(_QWORD *)a2;
  v8 = v5;
  D3DXVec3Normalize((struct D2DVector3 *)&v7, (const struct D2DVector3 *)&v7, v3);
  return D2DMatrixRotationNormalizedAxis(a1, (const struct D2DVector3 *)&v7, a3);
}
