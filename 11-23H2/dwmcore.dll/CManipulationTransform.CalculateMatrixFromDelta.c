/*
 * XREFs of ?CalculateMatrixFromDelta@CManipulationTransform@@SAXAEBUD2DVector3@@00PEAUD2DMatrix@@@Z
 * Callers:
 *     ?_SendUpdateToRenderThread@CManipulation@@AEAAJ_NPEBUD2DVector3@@1@Z
 *     ?GetProperty@CManipulationTransform@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetRealization@CManipulationTransform@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?ProcessSetComponents@CManipulationTransform@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MANIPULATIONTRANSFORM_SETCOMPONENTS@@@Z
 * Callees:
 *     ?D2DMatrixMultiply@@YAPEAUD2DMatrix@@PEAU1@PEBU1@1@Z
 *     WithinEpsilon
 */

void __fastcall CManipulationTransform::CalculateMatrixFromDelta(
        const struct D2DVector3 *a1,
        const struct D2DVector3 *a2,
        const struct D2DVector3 *a3,
        struct D2DMatrix *a4)
{
  float *v4; // rdx
  __int64 v5; // rcx
  char v6; // bl
  __int64 v7; // rcx
  char v8; // di
  __int64 v9; // rdx
  float *v10; // r8
  __int64 v11; // rdx
  int *v12; // rdx
  char v13; // cl
  __int64 v14; // r8
  __int64 v15; // r9
  int *v16; // r10
  int v17; // xmm0_4
  int v18; // xmm1_4
  int v19; // xmm3_4
  int v20; // xmm0_4
  int v21; // xmm0_4
  int v22; // xmm1_4
  const struct D2DMatrix *v23; // rdx
  int *v24; // r11
  int v25; // xmm1_4
  int v26; // [rsp+20h] [rbp-40h] BYREF
  int v27; // [rsp+24h] [rbp-3Ch]
  int v28; // [rsp+28h] [rbp-38h]
  int v29; // [rsp+2Ch] [rbp-34h]
  int v30; // [rsp+30h] [rbp-30h]
  int v31; // [rsp+34h] [rbp-2Ch]
  int v32; // [rsp+38h] [rbp-28h]
  int v33; // [rsp+3Ch] [rbp-24h]
  int v34; // [rsp+40h] [rbp-20h]
  int v35; // [rsp+44h] [rbp-1Ch]
  int v36; // [rsp+48h] [rbp-18h]
  int v37; // [rsp+4Ch] [rbp-14h]
  int v38; // [rsp+50h] [rbp-10h]
  int v39; // [rsp+54h] [rbp-Ch]
  int v40; // [rsp+58h] [rbp-8h]
  int v41; // [rsp+5Ch] [rbp-4h]

  v6 = 1;
  if ( !WithinEpsilon(*(float *)a1, 0.0)
    || !WithinEpsilon(*(float *)(v5 + 4), 0.0)
    || (v8 = 0, !WithinEpsilon(*(float *)(v7 + 8), 0.0)) )
  {
    v8 = 1;
  }
  if ( WithinEpsilon(*v4, 1.0) && WithinEpsilon(*(float *)(v9 + 4), 1.0) )
  {
    WithinEpsilon(*(float *)(v11 + 8), 1.0);
  }
  if ( WithinEpsilon(*v10, 0.0) && WithinEpsilon(*(float *)(v14 + 4), 0.0) && WithinEpsilon(*(float *)(v14 + 8), 0.0) )
  {
    v6 = 0;
  }
  *(_QWORD *)(v15 + 52) = 0LL;
  *(_DWORD *)(v15 + 60) = 1065353216;
  *(_DWORD *)(v15 + 40) = 1065353216;
  *(_DWORD *)(v15 + 20) = 1065353216;
  *(_DWORD *)v15 = 1065353216;
  *(_QWORD *)(v15 + 44) = 0LL;
  *(_QWORD *)(v15 + 32) = 0LL;
  *(_QWORD *)(v15 + 24) = 0LL;
  *(_QWORD *)(v15 + 12) = 0LL;
  *(_QWORD *)(v15 + 4) = 0LL;
  if ( v13 )
  {
    if ( v6 )
    {
      v19 = *(_DWORD *)(v14 + 8) ^ _xmm;
      v20 = *(_DWORD *)v14 ^ _xmm;
      *(_DWORD *)(v15 + 52) = *(_DWORD *)(v14 + 4) ^ _xmm;
      *(_DWORD *)(v15 + 48) = v20;
      *(_DWORD *)(v15 + 56) = v19;
    }
    v21 = *v12;
    v22 = v12[1];
    v40 = 0;
    v39 = 0;
    v38 = 0;
    v37 = 0;
    v35 = 0;
    v34 = 0;
    v33 = 0;
    v32 = 0;
    v30 = 0;
    v29 = 0;
    v28 = 0;
    v27 = 0;
    v26 = v21;
    v36 = v12[2];
    v31 = v22;
    v41 = 1065353216;
    D2DMatrixMultiply((struct D2DMatrix *)v15, (const struct D2DMatrix *)v15, (const struct D2DMatrix *)&v26);
    if ( v6 )
    {
      v25 = v24[1];
      v38 = *v24;
      v40 = v24[2];
      v39 = v25;
      v36 = 1065353216;
      v31 = 1065353216;
      v26 = 1065353216;
      D2DMatrixMultiply((struct D2DMatrix *)v15, v23, (const struct D2DMatrix *)&v26);
    }
  }
  if ( v8 )
  {
    v17 = *v16;
    v18 = v16[1];
    v37 = 0;
    v35 = 0;
    v34 = 0;
    v33 = 0;
    v32 = 0;
    v30 = 0;
    v29 = 0;
    v28 = 0;
    v27 = 0;
    v38 = v17;
    v40 = v16[2];
    v39 = v18;
    v41 = 1065353216;
    v36 = 1065353216;
    v31 = 1065353216;
    v26 = 1065353216;
    D2DMatrixMultiply((struct D2DMatrix *)v15, (const struct D2DMatrix *)v15, (const struct D2DMatrix *)&v26);
  }
}
