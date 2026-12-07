/*
 * XREFs of ?ConvertToMatrix_V2@@YAJPEBU_D3DKMDT_GAMMA_RAMP@@PEAU1@@Z
 * Callers:
 *     ColorSpaceTransformConvert
 * Callees:
 *     ?InitializeIdentityLut@@YAJPEAUD3DDDI_DXGI_RGB@@IMM@Z
 *     ColorSpaceTransformCombine
 *     ColorSpaceTransformInitIdentityTransform
 *     memmove
 */

__int64 __fastcall ConvertToMatrix_V2(struct _D3DKMDT_GAMMA_RAMP *a1, struct _D3DKMDT_GAMMA_RAMP *a2, __int64 a3)
{
  unsigned int v3; // ebx
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *pRgb256x3x16; // r14
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *v7; // rdi
  __int64 v8; // rax
  float *v9; // r9
  __int64 v10; // r8
  float *v11; // rcx
  __int64 v12; // rdx

  v3 = 0;
  if ( a1->Type == D3DDDI_GAMMARAMP_MATRIX_3x4 )
  {
    pRgb256x3x16 = a2->Data.pRgb256x3x16;
    v7 = a1->Data.pRgb256x3x16;
    *(_DWORD *)pRgb256x3x16->Red = 1;
    memmove(&pRgb256x3x16->Red[2], &v7->Red[26], 0xC000uLL);
    *(_DWORD *)&pRgb256x3x16[32].Red[2] = 1;
    v8 = (char *)pRgb256x3x16 - (char *)v7 + 49160;
    v9 = (float *)&v7->Red[24];
    v10 = 3LL;
    do
    {
      v11 = (float *)v7;
      v12 = 3LL;
      do
      {
        *(float *)((char *)v11 + v8) = *v11 * *v9;
        ++v11;
        --v12;
      }
      while ( v12 );
      v7 = (D3DDDI_GAMMA_RAMP_RGB256x3x16 *)((char *)v7 + 16);
      v8 -= 4LL;
      --v10;
    }
    while ( v10 );
    *(_DWORD *)&pRgb256x3x16[32].Red[22] = 2;
    InitializeIdentityLut((struct D3DDDI_DXGI_RGB *)&pRgb256x3x16[32].Red[24], 0x1000u, 0.0, 1.0);
  }
  else if ( (unsigned int)(a1->Type - 2) <= 1 )
  {
    ColorSpaceTransformInitIdentityTransform((__int64)a2, (__int64)a2, a3);
    return (unsigned int)ColorSpaceTransformCombine(0LL, (int *)a1, (__int64)a2);
  }
  return v3;
}
