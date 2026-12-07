/*
 * XREFs of ?vArctan@@YAXVEFLOAT@@0AEAV1@AEAJ@Z
 * Callers:
 *     ?lfOrientation@IFIOBJ@@QEAAJXZ
 *     cjIFIMetricsToOTMW
 *     GreAngleArc
 *     NtGdiArcInternal
 * Callees:
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 *     bFToL
 *     eFraction
 */

__int64 __fastcall vArctan(int a1, int a2, float *a3, int *a4)
{
  float v4; // xmm1_4
  float v6; // xmm4_4
  int v8; // eax
  unsigned int v9; // edi
  int v10; // edx
  _DWORD *v11; // r8
  double v12; // xmm4_8
  __int64 result; // rax
  double v14; // xmm0_8
  float v15; // xmm2_4
  float v16; // xmm3_4
  double v17; // xmm0_8
  int v18; // xmm5_4
  float v19; // xmm3_4
  float *v20; // rax
  int v21[6]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(float *)&a1;
  v6 = *(float *)&a2;
  v21[0] = a1;
  if ( *(float *)&a1 >= 0.0 )
  {
    v8 = 2;
    v9 = 0;
  }
  else
  {
    v8 = 3;
    v9 = 1;
    LODWORD(v4) = a1 ^ _xmm;
    v21[0] = a1 ^ _xmm;
  }
  if ( *(float *)&a2 < 0.0 )
  {
    v9 = v8;
    LODWORD(v6) = a2 ^ _xmm;
  }
  if ( v6 > v4 )
  {
    *(float *)v21 = v6;
    v4 = v6;
    v9 |= 4u;
  }
  if ( !EFLOAT::bIsZero((EFLOAT *)v21) )
  {
    v21[0] = v10;
    *(float *)&v12 = (float)(*(float *)&v12 * FP_ARCTAN_TABLE_SIZE) / v4;
    v14 = v12;
    bFToL(*(float *)&v12, v21, 5u);
    v15 = gaefArctan[v21[0]];
    *a3 = gaefArctan[v21[0] + 1];
    v16 = *a3 - v15;
    v17 = eFraction(v14);
    v19 = (float)(v16 * *(float *)&v17) + v15;
    *a3 = v19;
    switch ( v9 )
    {
      case 1u:
        v20 = (float *)FP_180_0;
        break;
      case 2u:
        v20 = (float *)FP_360_0;
        break;
      case 3u:
        v20 = (float *)FP_180_0;
        goto LABEL_25;
      case 4u:
        v20 = (float *)FP_90_0;
        break;
      default:
        switch ( v9 )
        {
          case 5u:
            v20 = (float *)FP_90_0;
            break;
          case 6u:
            v20 = (float *)FP_270_0;
            break;
          case 7u:
            v20 = (float *)FP_270_0;
            goto LABEL_24;
          default:
LABEL_26:
            result = v9;
            v10 = byte_1C032E3B0[v9];
            goto LABEL_27;
        }
LABEL_25:
        *a3 = v19 + *v20;
        goto LABEL_26;
    }
LABEL_24:
    LODWORD(v19) ^= v18;
    goto LABEL_25;
  }
  result = FP_0_0;
  *v11 = FP_0_0;
LABEL_27:
  *a4 = v10;
  return result;
}
