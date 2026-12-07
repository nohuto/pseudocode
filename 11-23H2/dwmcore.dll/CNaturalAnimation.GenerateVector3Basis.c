/*
 * XREFs of ?GenerateVector3Basis@CNaturalAnimation@@AEAA_NXZ
 * Callers:
 *     ?CalculateValue@CNaturalAnimation@@AEAAXPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?InitializeForces@CNaturalAnimation@@AEAAXXZ
 * Callees:
 *     ?D2DMatrixInverse@@YAPEAUD2DMatrix@@PEAU1@PEAMPEBU1@@Z
 *     ?D2DMatrixRotationQuaternion@@YAPEAUD2DMatrix@@PEAU1@PEBUD2DQuaternion@@@Z
 *     ?D3DXQuaternionRotationAxis@@YAPEAUD2DQuaternion@@PEAU1@PEBUD2DVector3@@M@Z
 *     ?D3DXVec3Cross@@YAPEAUD2DVector3@@PEAU1@PEBU1@1@Z
 *     ?D3DXVec3Normalize@@YAPEAUD2DVector3@@PEAU1@PEBU1@@Z
 *     __security_check_cookie
 *     atan2f_0
 */

char __fastcall CNaturalAnimation::GenerateVector3Basis(CNaturalAnimation *this, __int64 a2, float *a3)
{
  char v3; // al
  char v4; // r9
  float v6; // xmm6_4
  float v7; // xmm7_4
  float v8; // xmm8_4
  unsigned __int64 v9; // xmm9_8
  float v10; // edi
  float *v11; // rax
  float v12; // xmm0_4
  unsigned int v13; // xmm2_4
  float v14; // xmm0_4
  const struct D2DMatrix *v15; // r8
  _BYTE v17[16]; // [rsp+28h] [rbp-39h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-29h] BYREF
  float v19; // [rsp+40h] [rbp-21h]

  v3 = *((_BYTE *)this + 588);
  v4 = 0;
  if ( (v3 & 4) != 0 )
  {
    v6 = *((float *)this + 87) - *((float *)this + 90);
    v7 = *((float *)this + 88) - *((float *)this + 91);
    v8 = *((float *)this + 89) - *((float *)this + 92);
    v18 = __PAIR64__(LODWORD(v7), LODWORD(v6));
    v19 = v8;
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)((float)(v7 * v7) + (float)(v6 * v6)) + (float)(v8 * v8)) & _xmm) >= 0.0000011920929 )
    {
      v10 = v19;
      v9 = v18;
    }
    else
    {
      v9 = *(_QWORD *)((char *)this + 372);
      v10 = *((float *)this + 95);
      v18 = v9;
      v7 = *((float *)&v9 + 1);
      LODWORD(v6) = v9;
      v19 = v10;
      v8 = v10;
    }
    if ( (v3 & 1) == 0
      || (v11 = (float *)D3DXVec3Cross(
                           (CNaturalAnimation *)((char *)this + 384),
                           (const struct D2DVector3 *)&v18,
                           (CNaturalAnimation *)((char *)this + 384)),
          COERCE_FLOAT(COERCE_UNSIGNED_INT((float)((float)(*v11 * *v11) + (float)(v11[1] * v11[1])) + (float)(v11[2] * v11[2])) & _xmm) >= 0.0000011920929)
      || COERCE_FLOAT(COERCE_UNSIGNED_INT((float)((float)(*a3 * *a3) + (float)(a3[1] * a3[1])) + (float)(a3[2] * a3[2])) & _xmm) < 0.0000011920929 )
    {
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)((float)(v7 * v7) + (float)(v6 * v6)) + (float)(v8 * v8)) & _xmm) >= 0.0000011920929 )
      {
        LODWORD(v12) = (_DWORD)FLOAT_1_0;
        if ( v6 == 0.0 )
        {
          v13 = 0;
        }
        else
        {
          v13 = (unsigned int)FLOAT_1_0;
        }
        if ( v6 != 0.0 )
        {
          v12 = COERCE_FLOAT(LODWORD(v7) ^ _xmm) / v6;
        }
        v19 = 0.0;
        v18 = __PAIR64__(v13, LODWORD(v12));
        D3DXVec3Normalize((struct D2DVector3 *)&v18, (const struct D2DVector3 *)&v18, (__int64)a3);
        v14 = atan2f_0(
                COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(*((float *)&v18 + 1) * v6) - (float)(*(float *)&v18 * v7)) ^ _xmm),
                v8);
        D3DXQuaternionRotationAxis((struct D2DQuaternion *)v17, (const struct D2DVector3 *)&v18, v14);
        D2DMatrixRotationQuaternion((CNaturalAnimation *)((char *)this + 460), (const struct D2DQuaternion *)v17);
        D2DMatrixInverse((CNaturalAnimation *)((char *)this + 524), 0LL, v15);
        v4 = 1;
      }
    }
    *((_BYTE *)this + 588) &= ~4u;
    *((_QWORD *)this + 48) = v9;
    *((float *)this + 98) = v10;
  }
  return v4;
}
