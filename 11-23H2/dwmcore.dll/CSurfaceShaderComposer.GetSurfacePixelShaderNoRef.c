/*
 * XREFs of ?GetSurfacePixelShaderNoRef@CSurfaceShaderComposer@@QEAAJW4SurfaceShaderType@@PEAPEAUID3D11PixelShader@@@Z
 * Callers:
 *     ?CopyAndTransform@CGammaBlendLayer@@AEAAJPEAVCDrawingContext@@PEAVIDeviceTexture@@AEBUMilPointAndSizeL@@2W4SurfaceShaderType@@@Z
 *     ?RenderLanczos@CResampleLayer@@AEAAJPEAVCSurfaceShaderComposer@@PEAUID3D11RenderTargetView@@_NAEBUD3D11_VIEWPORT@@@Z
 *     ?RenderXBR@CResampleLayer@@AEAAJPEAVCSurfaceShaderComposer@@PEAUID3D11RenderTargetView@@_NAEBUD3D11_VIEWPORT@@@Z
 * Callees:
 *     ?CreatePixelShader@CD3DDevice@@QEAAJPEBX_KPEAUID3D11ClassLinkage@@PEAPEAUID3D11PixelShader@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CSurfaceShaderComposer::GetSurfacePixelShaderNoRef(
        __int64 a1,
        unsigned int a2,
        struct ID3D11PixelShader **a3)
{
  signed __int32 v3; // ebx
  struct ID3D11PixelShader **v5; // rsi
  __int64 v6; // rdx
  signed __int32 PixelShader; // eax
  unsigned int v8; // edi

  v3 = 0;
  v5 = (struct ID3D11PixelShader **)(a1 + 8LL * a2);
  v6 = 3LL * a2;
  if ( !*v5 )
  {
    a1 = *(_QWORD *)(a1 + 96);
    if ( *(_DWORD *)(a1 + 584) >= *((_DWORD *)&stru_1802D7FE0 + 2 * v6 + 5) )
    {
      PixelShader = CD3DDevice::CreatePixelShader(
                      (CD3DDevice *)a1,
                      *((const void **)&stru_1802D7FE0 + v6 + 1),
                      *((_QWORD *)&stru_1802D7FE0.lpVtbl + v6),
                      (struct ID3D11ClassLinkage *)&stru_1802D7FE0,
                      v5);
      v3 = PixelShader;
      if ( PixelShader < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(a1, 0LL, 0, PixelShader, 0x206u, 0LL);
        v8 = v3;
LABEL_5:
        MilInstrumentationCheckHR_MaybeFailFast(a1, 0LL, 0, v3, 0x1A4u, 0LL);
        return v8;
      }
    }
  }
  v8 = v3;
  if ( v3 < 0 )
  {
    goto LABEL_5;
  }
  if ( *v5 )
  {
    *a3 = *v5;
  }
  else
  {
    v8 = -2005270524;
    MilInstrumentationCheckHR_MaybeFailFast(a1, 0LL, 0, 0x887A0004, 0x1AAu, 0LL);
  }
  return v8;
}
