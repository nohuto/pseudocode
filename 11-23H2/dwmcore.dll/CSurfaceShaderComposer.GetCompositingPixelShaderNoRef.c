/*
 * XREFs of ?GetCompositingPixelShaderNoRef@CSurfaceShaderComposer@@QEAAJW4D3D_FEATURE_LEVEL@@V?$span@$$CBUPixelFormatInfo@@$0?0@gsl@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAUID3D11PixelShader@@@Z
 * Callers:
 *     ?HDRConvert@CD3DDevice@@QEAAJPEAUID3D11ShaderResourceView@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@W4DXGI_MODE_ROTATION@@3PEAUID3D11RenderTargetView@@1W4DXGI_COLOR_SPACE_TYPE@@M_NPEAUtagRECT@@@Z
 *     ?HDRConvertWithFakeOverlay@CD3DDevice@@QEAAJPEAUID3D11ShaderResourceView@@AEBUPixelFormatInfo@@0AEBUD2D_SIZE_U@@1AEBV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@W4DXGI_MODE_ROTATION@@3PEAUID3D11RenderTargetView@@2W4DXGI_COLOR_SPACE_TYPE@@M_NPEAUtagRECT@@@Z
 * Callees:
 *     ?CreateCompositingShader@CCompositingShaderCache@@QEAAJW4D3DShaderProfileVersion@@V?$span@$$CBUPixelFormatInfo@@$0?0@gsl@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAVCLinkedShader@@@Z
 *     ?GetCompositingShaderLookupKey@CCompositingShaderCache@@CA?AUCompositingShaderLookupKey@1@W4D3DShaderProfileVersion@@V?$span@$$CBUPixelFormatInfo@@$0?0@gsl@@W4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?GetShadersNoRef@CLinkedShader@@QEAAJPEAVCD3DDevice@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?LookupLinkedShader@CShaderCache@@IEBAPEAVCLinkedShader@@ULookupKey@ShaderLinkingConfig@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CSurfaceShaderComposer::GetCompositingPixelShaderNoRef(
        __int64 a1,
        int a2,
        __int128 *a3,
        enum DXGI_COLOR_SPACE_TYPE a4,
        struct ID3D11PixelShader **a5)
{
  int *v5; // rbx
  char v6; // r14
  __int64 CompositingShaderLookupKey; // rax
  volatile signed __int32 *v11; // rax
  __int64 v12; // rcx
  signed __int32 v13; // eax
  __int64 v14; // rcx
  unsigned __int32 v15; // ebx
  signed __int32 ShadersNoRef; // eax
  __int64 v17; // rcx
  __int128 v19[2]; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v20; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v21; // [rsp+68h] [rbp+10h] BYREF

  v5 = *(int **)(a1 + 104);
  v6 = a2 >= 37632;
  v19[0] = *a3;
  CompositingShaderLookupKey = CCompositingShaderCache::GetCompositingShaderLookupKey(a2 >= 37632, v19, a4);
  DWORD2(v19[0]) = 0;
  *(_QWORD *)&v19[0] = CompositingShaderLookupKey;
  v11 = CShaderCache::LookupLinkedShader(v5, (__int64)v19);
  v20 = v11;
  if ( !v11 )
  {
    v12 = *(_QWORD *)(a1 + 104);
    v19[0] = *a3;
    v13 = CCompositingShaderCache::CreateCompositingShader(v12, v6, v19, a4, &v20);
    v15 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0x1CCu, 0LL);
      return v15;
    }
    v11 = v20;
  }
  ShadersNoRef = CLinkedShader::GetShadersNoRef((CLinkedShader *)v11, *(struct CD3DDevice **)(a1 + 96), &v21, a5);
  v15 = ShadersNoRef;
  if ( ShadersNoRef < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, ShadersNoRef, 0x1D0u, 0LL);
  }
  return v15;
}
