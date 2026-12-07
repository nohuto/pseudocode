/*
 * XREFs of ?Create@CDeviceTextureTarget@@SAJPEAVCD2DResourceManager@@PEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@M_NPEAPEAVIDeviceTextureTarget@@@Z
 * Callers:
 *     ?CreateDeviceTextureTarget@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVIDeviceTextureTarget@@@Z
 *     ?CreateDeviceTextureTarget@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@M_NPEAPEAVIDeviceTextureTarget@@@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MPEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateScratchRenderTargetBitmap@CD3DDevice@@IEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVCScratchRenderTargetBitmap@@@Z
 * Callees:
 *     ??0CDeviceTextureTarget@@IEAA@PEAVCD2DResourceManager@@PEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@M_NI@Z
 *     ??4?$com_ptr_t@VCDeviceTextureTarget@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTextureTarget@@@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CDeviceTextureTarget@@MEAAJXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDeviceTextureTarget::Create(
        struct CD2DResourceManager *a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        void *a5,
        int a6,
        int a7,
        char a8,
        __int64 *a9)
{
  __int64 *v9; // rsi
  volatile signed __int32 *v14; // rax
  __int64 v15; // rcx
  CDeviceTextureTarget *v16; // rbx
  signed __int32 v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // edi
  CDeviceTextureTarget *v20; // rcx
  CDeviceTextureTarget *v22; // [rsp+90h] [rbp+18h] BYREF

  v9 = a9;
  v22 = 0LL;
  *a9 = 0LL;
  if ( (*(_BYTE *)(a3 + 32) & 0x20) != 0 )
  {
    v14 = (volatile signed __int32 *)DefaultHeap::Alloc(0x1A8uLL);
    if ( v14 )
    {
      v14 = (volatile signed __int32 *)CDeviceTextureTarget::CDeviceTextureTarget(
                                         (__int64)v14,
                                         a1,
                                         a2,
                                         a3,
                                         a4,
                                         (int)a5,
                                         a6,
                                         a7,
                                         a8,
                                         0);
    }
    wil::com_ptr_t<CDeviceTextureTarget,wil::err_returncode_policy>::operator=((volatile signed __int32 **)&v22, v14);
    v16 = v22;
    if ( v22 )
    {
      v17 = CDeviceTextureTarget::Initialize(v22);
      v19 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v17, 0x2Bu, 0LL);
      }
      else
      {
        v20 = v16;
        v16 = 0LL;
        *v9 = ((unsigned __int64)v20 + 248) & -(__int64)(v20 != 0LL);
      }
    }
    else
    {
      v19 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, 0x8007000E, 0x29u, 0LL);
    }
    if ( v16 )
    {
      CMILRefCountBaseT<IUnknown>::InternalRelease((volatile signed __int32 *)v16);
    }
  }
  else
  {
    v19 = -2003292287;
    MilInstrumentationCheckHR_MaybeFailFast((__int64)a1, 0LL, 0, 0x88982F81, 0x1Eu, 0LL);
  }
  return v19;
}
