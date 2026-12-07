/*
 * XREFs of VertexTransfer::SimdTransfer_VertexTransfer::CSimdNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___
 * Callers:
 *     ??$TransferVertices@U?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@YAXAEBV?$CCommonTransferParameters@U?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@AEBVCMILMatrix@@1_N@Z
 * Callees:
 *     ?Transform@?$CSimdNonScale2DOperator@U?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@VertexTransfer@@QEAQXAEBU?$Vertex_UVxN@UVertexXYW_ColorDW@@@@T__m128@@1IPEAU3@@Z
 */

void __fastcall VertexTransfer::SimdTransfer_VertexTransfer::CSimdNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___(
        __int64 a1,
        unsigned __int64 *a2)
{
  unsigned int v2; // ebp
  unsigned int v3; // esi
  __m128 v5; // xmm3
  unsigned int v6; // r14d
  __m128 v7; // xmm6
  unsigned int v8; // esi
  __m128 v9; // xmm6
  __m128 *v10; // rdx
  __m128 *v11; // rbx
  __m128i v12; // xmm3
  __m128i v13; // xmm3
  int v14; // r10d
  int v15; // r11d
  __int64 v16; // r9
  __m128i v17; // xmm3
  __m128i v18; // xmm3
  __m128 v19[3]; // [rsp+30h] [rbp-48h] BYREF

  v2 = 0;
  v3 = *(_DWORD *)(a1 + 40);
  v5 = (__m128)a2[2];
  v6 = *(_DWORD *)(a1 + 20);
  v19[0] = (__m128)*a2;
  v7 = (__m128)*(unsigned int *)(a1 + 44);
  v8 = v3 >> 1;
  v19[2] = _mm_movelh_ps((__m128)a2[6], (__m128)_xmm);
  v9 = _mm_shuffle_ps(v7, v7, 0);
  v19[1] = v5;
  if ( v6 )
  {
    do
    {
      v10 = (__m128 *)(*(_QWORD *)(a1 + 8) + (int)(v2 * *(_DWORD *)(a1 + 16)));
      v11 = (__m128 *)(*(_QWORD *)(a1 + 8) + (int)(*(_DWORD *)(a1 + 16) * (v2 + 1)));
      v12 = _mm_cvttps_epi32(
              _mm_mul_ps(
                _mm_mul_ps(
                  _mm_add_ps(
                    _mm_cvtepi32_ps(
                      _mm_xor_si128(
                        _mm_and_si128((__m128i)_mm_shuffle_ps(*v10, *v10, 255), g_MaskA8B8G8R8),
                        g_FlipA8R8G8B8)),
                    g_FixAA8R8G8B8),
                  g_NormalizeA8R8G8B8),
                _mm_or_ps(
                  _mm_andnot_ps((__m128)`DirectX::Internal::PermuteHelper<228,1,1,1,0>::Permute'::`2'::selectMask, v9),
                  _mm_and_ps(
                    (__m128)`DirectX::Internal::PermuteHelper<228,1,1,1,0>::Permute'::`2'::selectMask,
                    DirectX::g_XMOne))));
      v13 = _mm_packs_epi32(v12, v12);
      VertexTransfer::CSimdNonScale2DOperator<Vertex_UVxN<VertexXYW_ColorDW>>::Transform(
        v19,
        (__int64)v10,
        *(double *)v10->m128_u64,
        *(double *)_mm_packus_epi16(v13, v13).m128i_i64,
        v8,
        (__m128 *)(*(_QWORD *)(a1 + 56) + (int)(v2 * *(_DWORD *)(a1 + 64))));
      v17 = _mm_cvttps_epi32(
              _mm_mul_ps(
                _mm_mul_ps(
                  _mm_add_ps(
                    _mm_cvtepi32_ps(
                      _mm_xor_si128(
                        _mm_and_si128((__m128i)_mm_shuffle_ps(*v11, *v11, 255), g_MaskA8B8G8R8),
                        g_FlipA8R8G8B8)),
                    g_FixAA8R8G8B8),
                  g_NormalizeA8R8G8B8),
                _mm_or_ps(
                  _mm_andnot_ps((__m128)`DirectX::Internal::PermuteHelper<228,1,1,1,0>::Permute'::`2'::selectMask, v9),
                  _mm_and_ps(
                    (__m128)`DirectX::Internal::PermuteHelper<228,1,1,1,0>::Permute'::`2'::selectMask,
                    DirectX::g_XMOne))));
      v18 = _mm_packs_epi32(v17, v17);
      VertexTransfer::CSimdNonScale2DOperator<Vertex_UVxN<VertexXYW_ColorDW>>::Transform(
        v19,
        (__int64)v11,
        *(double *)v11->m128_u64,
        *(double *)_mm_packus_epi16(v18, v18).m128i_i64,
        v8,
        (__m128 *)(v16 + v15 * v14));
      v2 += 2;
    }
    while ( v2 < v6 );
  }
}
