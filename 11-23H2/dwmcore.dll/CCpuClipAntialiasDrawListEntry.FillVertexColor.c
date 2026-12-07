/*
 * XREFs of ?FillVertexColor@CCpuClipAntialiasDrawListEntry@@QEBAX_NMAEBV?$StridedSpan@K@@@Z
 * Callers:
 *     ?EmitCpuClipAntialiasTemplateGeometry@@YAJPEAVCD3DBatchExecutionContext@@PEBVCCpuClipAntialiasBatchCommand@@_N@Z
 * Callees:
 *     ?ColorDWFromStraightColorF@@YAKAEBU_D3DCOLORVALUE@@@Z
 */

__int64 __fastcall CCpuClipAntialiasDrawListEntry::FillVertexColor(__int64 a1, char a2, float a3)
{
  const __m128i *v3; // r8
  __m128i v5; // xmm4
  const __m128i *v6; // rax
  float v7; // xmm5_4
  float v8; // xmm6_4
  float v9; // xmm7_4
  float v10; // xmm4_4
  int v11; // r9d
  unsigned int v12; // r10d
  __int64 v13; // r11
  __int64 result; // rax
  int v15; // edx
  int v16; // eax
  __int64 v17; // rcx
  __m128 v18; // xmm3
  float v19; // xmm2_4
  struct _D3DCOLORVALUE v20; // [rsp+20h] [rbp-40h] BYREF
  struct _D3DCOLORVALUE v21; // [rsp+30h] [rbp-30h] BYREF

  v3 = (const __m128i *)(a1 + 24);
  if ( CCommonRegistryData::CpuClipAASinkEnableDebugColors )
  {
    result = ColorDWFromStraightColorF((const struct _D3DCOLORVALUE *)(a1 + 24));
    v11 = result;
  }
  else if ( *(_BYTE *)(*(_QWORD *)(a1 + 64) + 104LL) )
  {
    *(struct _D3DCOLORVALUE *)&v21.r = (struct _D3DCOLORVALUE)_mm_loadu_si128(v3);
    v21.a = _mm_shuffle_ps(*(__m128 *)&v21.r, *(__m128 *)&v21.r, 255).m128_f32[0] * a3;
    v11 = ColorDWFromStraightColorF(&v21);
    result = v11 & 0xFFFFFF;
  }
  else
  {
    v5 = _mm_loadu_si128(v3);
    v6 = *(const __m128i **)(a1 + 16);
    v7 = *(float *)&v5.m128i_i32[1] * a3;
    v8 = *(float *)&v5.m128i_i32[2] * a3;
    v9 = *(float *)&v5.m128i_i32[3] * a3;
    v10 = *(float *)v5.m128i_i32 * a3;
    v20.g = *(float *)&v5.m128i_i32[1] * a3;
    v20.b = *(float *)&v5.m128i_i32[2] * a3;
    v20.a = *(float *)&v5.m128i_i32[3] * a3;
    v20.r = v10;
    if ( v6 )
    {
      v18 = (__m128)_mm_loadu_si128(v6 + 4);
      v19 = _mm_shuffle_ps(v18, v18, 255).m128_f32[0];
      v21.r = v18.m128_f32[0] * v19;
      v21.g = _mm_shuffle_ps(v18, v18, 85).m128_f32[0] * v19;
      v21.a = v19;
      v21.b = _mm_shuffle_ps(v18, v18, 170).m128_f32[0] * v19;
      v20.a = v9 * _mm_shuffle_ps(*(__m128 *)&v21.r, *(__m128 *)&v21.r, 255).m128_f32[0];
      v20.r = v10 * (float)(v18.m128_f32[0] * v19);
      v20.g = v7 * _mm_shuffle_ps(*(__m128 *)&v21.r, *(__m128 *)&v21.r, 85).m128_f32[0];
      v20.b = v8 * _mm_shuffle_ps(*(__m128 *)&v21.r, *(__m128 *)&v21.r, 170).m128_f32[0];
    }
    v11 = ColorDWFromStraightColorF(&v20);
    result = v12;
  }
  v15 = v11;
  if ( a2 )
  {
    v15 = result;
  }
  for ( ; v12 < *(_DWORD *)(v13 + 12); *(_DWORD *)(v17 + *(_QWORD *)v13) = v15 )
  {
    *(_DWORD *)((int)(*(_DWORD *)(v13 + 8) * v12) + *(_QWORD *)v13) = v11;
    v16 = *(_DWORD *)(v13 + 8) * (v12 + 1);
    v12 += 2;
    v17 = v16;
    result = *(_QWORD *)v13;
  }
  return result;
}
