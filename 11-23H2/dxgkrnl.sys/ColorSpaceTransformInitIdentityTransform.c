/*
 * XREFs of ColorSpaceTransformInitIdentityTransform
 * Callers:
 *     ?ConvertToMatrix_V2@@YAJPEBU_D3DKMDT_GAMMA_RAMP@@PEAU1@@Z
 *     ?GetDxgiGammaRamp@ADAPTER_DISPLAY@@QEAAJIPEAPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ColorSpaceTransformConvert
 * Callees:
 *     ?InitializeIdentityLut@@YAJPEAUD3DDDI_DXGI_RGB@@IMM@Z
 *     ?InitializeIdentityLut_RGB256x3x16@@YAJPEAU_D3DDDI_GAMMA_RAMP_RGB256x3x16@@@Z
 *     ?InitializeIdentityMatrix@@YAJPEAMII@Z
 */

__int64 __fastcall ColorSpaceTransformInitIdentityTransform(struct _D3DKMDT_GAMMA_RAMP *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 v4; // rdx
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *v5; // rbx
  unsigned int v6; // edx
  struct D3DDDI_DXGI_RGB *v7; // rcx
  float v8; // xmm3_4
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *v9; // r9
  __int64 v10; // rdx
  float *v11; // r9
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *pRgb256x3x16; // rcx

  v3 = 0;
  if ( a1->Type != D3DDDI_GAMMARAMP_DEFAULT )
  {
    if ( a1->Type == D3DDDI_GAMMARAMP_RGB256x3x16 )
    {
      return (unsigned int)InitializeIdentityLut_RGB256x3x16(a1->Data.pRgb256x3x16);
    }
    if ( a1->Type == D3DDDI_GAMMARAMP_DXGI_1 )
    {
      pRgb256x3x16 = a1->Data.pRgb256x3x16;
      v6 = 1025;
      *(_DWORD *)pRgb256x3x16->Red = 1065353216;
      *(_DWORD *)&pRgb256x3x16->Red[2] = 1065353216;
      *(_QWORD *)&pRgb256x3x16->Red[4] = 1065353216LL;
      *(_QWORD *)&pRgb256x3x16->Red[8] = 0LL;
      v7 = (struct D3DDDI_DXGI_RGB *)&pRgb256x3x16->Red[12];
      v8 = FLOAT_1_0;
      goto LABEL_9;
    }
    v4 = (unsigned int)(a1->Type - 4);
    if ( a1->Type == D3DDDI_GAMMARAMP_MATRIX_3x4 )
    {
      v9 = a1->Data.pRgb256x3x16;
      *(_DWORD *)&v9->Red[24] = 1065353216;
      InitializeIdentityLut((struct D3DDDI_DXGI_RGB *)&v9->Red[26], 0x1000u, 0.0, 1.0);
      InitializeIdentityMatrix(v11, v10, 4u);
      return v3;
    }
    if ( a1->Type == (D3DDDI_GAMMARAMP_MATRIX_3x4|D3DDDI_GAMMARAMP_DEFAULT) )
    {
      v5 = a1->Data.pRgb256x3x16;
      *(_DWORD *)&v5[32].Red[22] = 2;
      *(_DWORD *)&v5[32].Red[2] = 2;
      *(_DWORD *)v5->Red = 2;
      InitializeIdentityMatrix((float *)&v5[32].Red[4], v4, 3u);
      InitializeIdentityLut((struct D3DDDI_DXGI_RGB *)&v5->Red[2], 0x1000u, 0.0, 1.0);
      v7 = (struct D3DDDI_DXGI_RGB *)&v5[32].Red[24];
      v8 = FLOAT_1_0;
LABEL_9:
      InitializeIdentityLut(v7, v6, 0.0, v8);
      return v3;
    }
  }
  return 0LL;
}
