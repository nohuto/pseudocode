/*
 * XREFs of ?vCosSin@@YAXVEFLOAT@@PEAV1@1@Z
 * Callers:
 *     GreAngleArc
 *     NtGdiArcInternal
 * Callees:
 *     bFToL
 *     eFraction
 */

void __fastcall vCosSin(int a1, float *a2, float *a3)
{
  float v3; // xmm2_4
  int v6; // edi
  int v7; // ebx
  double v8; // xmm1_8
  double v9; // xmm0_8
  int v10; // xmm4_4
  unsigned int v11; // edx
  int v12; // r8d
  __int64 v13; // r11
  __int64 v14; // r9
  int v15; // r10d
  float v16; // xmm3_4
  char v17; // r10
  __int64 v18; // rdx
  float v19; // xmm3_4
  int v20; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(float *)&a1;
  if ( *(float *)&a1 >= 0.0 )
  {
    v6 = 0;
    v7 = 1;
  }
  else
  {
    v6 = 1;
    v7 = 0;
    LODWORD(v3) = a1 ^ _xmm;
  }
  v20 = 0;
  *(_QWORD *)&v8 = FP_SINE_FACTOR;
  *(float *)&v8 = FP_SINE_FACTOR * v3;
  bFToL(FP_SINE_FACTOR * v3, &v20, 5u);
  v9 = eFraction(v8);
  v11 = v20;
  v13 = (unsigned int)(v12 + 27);
  v14 = (unsigned int)(v12 + 26);
  v15 = v20 >> 5;
  if ( ((v20 >> 5) & 2) == 0 )
  {
    v7 = v6;
  }
  if ( (v15 & 1) != 0 )
  {
    v16 = COERCE_FLOAT(COERCE_UNSIGNED_INT(
                         (float)(gaefSin[(unsigned int)v13 - (unsigned __int64)((unsigned int)v14 & v20)]
                               - gaefSin[(unsigned int)v14 - (unsigned __int64)((unsigned int)v14 & v20)])
                       * *(float *)&v9) ^ v10)
        + gaefSin[(unsigned int)v13 - (unsigned __int64)((unsigned int)v14 & v20)];
  }
  else
  {
    v11 = v14 & v20;
    v16 = (float)((float)(gaefSin[((unsigned int)v14 & v20) + 1] - gaefSin[v11]) * *(float *)&v9) + gaefSin[v11];
  }
  if ( v7 )
  {
    LODWORD(v16) ^= v10;
  }
  v17 = v15 + 1;
  *a3 = v16;
  v18 = (unsigned int)v14 & v11;
  if ( (v17 & 1) != 0 )
  {
    v19 = COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(gaefSin[v13 - (unsigned int)v18] - gaefSin[v14 - (unsigned int)v18]) * *(float *)&v9) ^ v10)
        + gaefSin[v13 - (unsigned int)v18];
  }
  else
  {
    v19 = (float)((float)(gaefSin[v18 + 1] - gaefSin[v18]) * *(float *)&v9) + gaefSin[v18];
  }
  if ( (v17 & 2) != 0 )
  {
    LODWORD(v19) ^= v10;
  }
  *a2 = v19;
}
