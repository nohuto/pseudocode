/*
 * XREFs of BuildVertexList
 * Callers:
 *     ?DCEHitTestWindow@@YA_NPEBUtagRECT@@PEBU_D3DMATRIX@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 * Callees:
 *     D3DXVec4Transform
 */

float *__fastcall BuildVertexList(__int64 a1, __int64 a2, float *a3)
{
  int *v3; // r9
  int v4; // r11d
  float v5; // xmm0_4
  __m128i v6; // xmm1
  float v7; // xmm0_4
  float *result; // rax
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r10

  v3 = (int *)(a1 + 12);
  v4 = 1065353216;
  *(float *)a1 = (float)*(int *)a2;
  v5 = (float)*(int *)(a2 + 4);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(float *)(a1 + 4) = v5;
  *(float *)(a1 + 32) = (float)*(int *)(a2 + 8);
  v6 = _mm_cvtsi32_si128(*(_DWORD *)(a2 + 4));
  *(_QWORD *)(a1 + 56) = 1065353216LL;
  *(_DWORD *)(a1 + 36) = _mm_cvtepi32_ps(v6).m128_u32[0];
  *(float *)(a1 + 64) = (float)*(int *)a2;
  v7 = (float)*(int *)(a2 + 12);
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 1065353216;
  *(float *)(a1 + 68) = v7;
  *(float *)(a1 + 96) = (float)*(int *)(a2 + 8);
  *(float *)v6.m128i_i32 = (float)*(int *)(a2 + 12);
  *(_DWORD *)(a1 + 120) = 1065353216;
  *(_DWORD *)(a1 + 124) = 1065353216;
  *(_DWORD *)(a1 + 100) = v6.m128i_i32[0];
  *(float *)(a1 + 128) = (float)*(int *)a2;
  *(float *)v6.m128i_i32 = (float)*(int *)(a2 + 12);
  *(_DWORD *)(a1 + 152) = 0;
  *(_DWORD *)(a1 + 156) = 1065353216;
  *(_DWORD *)(a1 + 132) = v6.m128i_i32[0];
  *(float *)(a1 + 160) = (float)*(int *)(a2 + 8);
  *(float *)v6.m128i_i32 = (float)*(int *)(a2 + 4);
  *(_QWORD *)(a1 + 184) = 1065353216LL;
  *(_DWORD *)(a1 + 164) = v6.m128i_i32[0];
  do
  {
    *(v3 - 1) = v4;
    *v3 = v4;
    result = D3DXVec4Transform((float *)a1, (float *)a1, a3);
    a1 = v9 + 32;
    v3 = (int *)(v10 + 32);
  }
  while ( v11 != 1 );
  return result;
}
