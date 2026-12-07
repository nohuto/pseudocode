/*
 * XREFs of ?bMultiply@EXFORMOBJ@@QEAAHPEAVMATRIX@@0K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 *     ?vComputeAccelFlags@EXFORMOBJ@@QEAAXK@Z
 *     bFToL
 */

__int64 __fastcall EXFORMOBJ::bMultiply(float **this, struct MATRIX *a2, struct MATRIX *a3, char a4)
{
  float *v4; // rbx
  float *v7; // rdx
  float *v8; // r8
  float *v9; // r11
  BOOL IsZero; // eax
  float *v11; // r8
  float *v12; // r9
  float *v13; // r10
  float *v14; // r11
  __int64 v15; // rdx
  EFLOAT *v16; // rcx
  float v18; // xmm6_4
  unsigned int v19; // r8d

  v4 = *this;
  if ( EFLOAT::bIsZero((struct MATRIX *)((char *)a2 + 4))
    && EFLOAT::bIsZero((EFLOAT *)(v7 + 2))
    && EFLOAT::bIsZero((EFLOAT *)(v8 + 1))
    && EFLOAT::bIsZero((EFLOAT *)(v8 + 2)) )
  {
    *v4 = *v8 * *v7;
    v4[3] = v8[3] * v7[3];
    v4[1] = 0.0;
    v4[2] = 0.0;
  }
  else
  {
    *v4 = (float)(v8[2] * *v9) + (float)(*v8 * *v7);
    v4[1] = (float)(v8[3] * *v9) + (float)(v8[1] * *v7);
    v4[2] = (float)(v8[2] * v7[3]) + (float)(*v8 * v7[2]);
    v4[3] = (float)(v8[3] * v7[3]) + (float)(v8[1] * v7[2]);
  }
  IsZero = EFLOAT::bIsZero((EFLOAT *)(v7 + 4));
  v16 = (EFLOAT *)(v15 + 20);
  if ( IsZero && EFLOAT::bIsZero(v16) )
  {
    v4[4] = v11[4];
    v4[5] = v11[5];
    v4[6] = v11[6];
    v4[7] = v11[7];
  }
  else
  {
    v18 = (float)((float)(*v13 * *(float *)v16) + v11[4]) + (float)(*v11 * *v14);
    v4[4] = v18;
    v4[5] = (float)((float)(v11[3] * *(float *)v16) + v11[5]) + (float)(*v12 * *v14);
    if ( !(unsigned int)bFToL(v18, (int *)v4 + 6, 6u) || !(unsigned int)bFToL(v4[5], (int *)v4 + 7, v19) )
    {
      return 0LL;
    }
  }
  if ( (a4 & 1) != 0 )
  {
    EXFORMOBJ::vComputeAccelFlags(this, a4 & 0x38);
  }
  return 1LL;
}
