/*
 * XREFs of ?GetProperty@?$CSceneMetallicRoughnessMaterialGeneratedT@VCSceneMetallicRoughnessMaterial@@VCScenePbrMaterial@@@@MEAAJIPEAVCExpressionValue@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProperty@?$CScenePbrMaterialGeneratedT@VCScenePbrMaterial@@VCSceneMaterial@@@@MEAAJIPEAVCExpressionValue@@@Z
 */

__int64 __fastcall CSceneMetallicRoughnessMaterialGeneratedT<CSceneMetallicRoughnessMaterial,CScenePbrMaterial>::GetProperty(
        const __m128i *a1,
        int a2,
        __int64 a3)
{
  unsigned int v3; // r9d
  __int32 v4; // xmm0_4
  __m128i v5; // xmm0

  v3 = 0;
  switch ( a2 )
  {
    case 10:
      v5 = _mm_loadu_si128(a1 + 9);
      *(_DWORD *)(a3 + 72) = 69;
      *(__m128i *)a3 = v5;
      goto LABEL_9;
    case 11:
      v4 = a1[10].m128i_i32[0];
      goto LABEL_6;
    case 13:
      v4 = a1[10].m128i_i32[1];
LABEL_6:
      *(_DWORD *)a3 = v4;
      *(_DWORD *)(a3 + 72) = 18;
LABEL_9:
      *(_BYTE *)(a3 + 76) = 1;
      return v3;
  }
  return (unsigned int)CScenePbrMaterialGeneratedT<CScenePbrMaterial,CSceneMaterial>::GetProperty(
                         (__int64)a1,
                         a2,
                         a3,
                         0LL);
}
