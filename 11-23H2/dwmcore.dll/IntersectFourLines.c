/*
 * XREFs of ?IntersectFourLines@@YA_NULine3D@@000MPEAUfloat3@Numerics@Foundation@Windows@@@Z
 * Callers:
 *     ?CalcEyePointOrVector@CCompositionLight@@IEBA?AUfloat4@Numerics@Foundation@Windows@@PEAVCVisual@@@Z
 * Callees:
 *     ?IntersectTwoLines@@YA_NULine3D@@0MPEAUfloat3@Numerics@Foundation@Windows@@@Z
 *     sqrtf_0
 */

bool __fastcall IntersectFourLines(__int128 *a1, __int128 *a2, __int128 *a3, __int128 *a4, float a5, float *a6)
{
  __int64 v7; // xmm1_8
  __int128 v9; // xmm0
  __int64 v10; // xmm1_8
  bool v11; // al
  __int64 v12; // xmm1_8
  __int128 v13; // xmm0
  bool v14; // si
  __int64 v15; // xmm1_8
  bool v16; // cl
  float v17; // xmm6_4
  float v18; // xmm4_4
  float v19; // xmm5_4
  float v20; // xmm10_4
  float v21; // xmm8_4
  float v22; // xmm9_4
  float v23; // xmm3_4
  float v24; // xmm2_4
  float v26; // [rsp+28h] [rbp-79h] BYREF
  float v27; // [rsp+2Ch] [rbp-75h]
  float v28; // [rsp+30h] [rbp-71h]
  __int128 v29; // [rsp+38h] [rbp-69h] BYREF
  __int64 v30; // [rsp+48h] [rbp-59h]
  __int128 v31; // [rsp+58h] [rbp-49h] BYREF
  __int64 v32; // [rsp+68h] [rbp-39h]
  __int128 v33; // [rsp+78h] [rbp-29h] BYREF
  __int64 v34; // [rsp+88h] [rbp-19h]

  v7 = *((_QWORD *)a2 + 2);
  v29 = *a2;
  v9 = *a1;
  v30 = v7;
  v10 = *((_QWORD *)a1 + 2);
  v31 = v9;
  v32 = v10;
  v11 = IntersectTwoLines((__int64 *)&v31, (__int64 *)&v29, a5, &v26);
  v12 = *((_QWORD *)a4 + 2);
  v31 = *a4;
  v13 = *a3;
  v32 = v12;
  v14 = v11;
  v15 = *((_QWORD *)a3 + 2);
  v33 = v13;
  v34 = v15;
  v16 = IntersectTwoLines((__int64 *)&v33, (__int64 *)&v31, a5, (float *)&v29);
  v17 = v26;
  v18 = v27;
  v19 = v28;
  v20 = *(float *)&v29;
  v21 = *((float *)&v29 + 1);
  v22 = *((float *)&v29 + 2);
  v23 = (float)(v27 + *((float *)&v29 + 1)) * 0.5;
  v24 = (float)(v28 + *((float *)&v29 + 2)) * 0.5;
  *a6 = (float)(v26 + *(float *)&v29) * 0.5;
  a6[1] = v23;
  a6[2] = v24;
  return v14
      && v16
      && a5 > sqrtf_0(
                (float)((float)((float)(v18 - v21) * (float)(v18 - v21))
                      + (float)((float)(v17 - v20) * (float)(v17 - v20)))
              + (float)((float)(v19 - v22) * (float)(v19 - v22)));
}
