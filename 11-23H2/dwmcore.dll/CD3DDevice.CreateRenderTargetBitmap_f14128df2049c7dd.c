/*
 * XREFs of ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?AddShadowToShape@CCursorState@@AEAA?AV?$shared_ptr@UShapeData@CCursorState@@@std@@AEBV23@@Z
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUMilPointAndSizeL@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateCachedTarget@CCachedVisualImage@@IEAAJUD2D_SIZE_U@@AEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 *     ?CreateLegacyRemotingSwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutputDWM@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVILegacyRemotingSwapChain@@@Z
 *     ?CreateRenderTargetBitmap@CaptureBitsResponse@@IEAAJXZ
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCCompositionEnvironmentLight@@AEBVCMILMatrix@@@Z
 *     ?EnsureBlackBitmapTargets@CD3DDevice@@AEAAJXZ
 *     ?EnsureRenderTargets@COffScreenRenderTarget@@MEAAJXZ
 *     ?EnsureTargetBitmap@CConversionSwapChain@@IEAAJXZ
 *     ?Initialize@CAtlasTexture@@AEAAJPEAVCD3DDevice@@I@Z
 * Callees:
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Create@CRenderTargetBitmap@@SAJPEAVIDeviceTarget@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateDeviceTextureTarget@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVIDeviceTextureTarget@@@Z
 *     ?GetCachedTargetBitmap@CRenderTargetBitmapCache@@IEAAJAEBVCResourceTag@@UD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 */

__int64 __fastcall CD3DDevice::CreateRenderTargetBitmap(
        __int64 a1,
        const struct CResourceTag *a2,
        struct D2D_SIZE_U *a3,
        const struct PixelFormatInfo *a4,
        struct RenderTargetInfo *a5,
        int a6,
        struct IRenderTargetBitmap **a7)
{
  unsigned __int64 *v7; // rsi
  int v9; // ebx
  signed __int32 CachedTargetBitmap; // eax
  __int64 v11; // rcx
  signed __int32 DeviceTextureTarget; // eax
  __int64 v14; // rcx
  struct IDeviceTarget *v15; // rcx
  signed __int32 v16; // eax
  __int64 v17; // rcx

  v7 = (unsigned __int64 *)a7;
  *a7 = 0LL;
  v9 = *(_DWORD *)(a1 + 1088);
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(a1, &dword_1802EE308, 2u, v9, 0x40Cu, 0LL);
  }
  else if ( a6 )
  {
    CachedTargetBitmap = CRenderTargetBitmapCache::GetCachedTargetBitmap(
                           (CRenderTargetBitmapCache *)(a1 + 464),
                           a2,
                           *a3,
                           (__int64)a4,
                           a5,
                           a6,
                           v7);
    v9 = CachedTargetBitmap;
    if ( CachedTargetBitmap < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, &dword_1802EE308, 2u, CachedTargetBitmap, 0x415u, 0LL);
    }
  }
  else
  {
    a7 = 0LL;
    DeviceTextureTarget = CD3DDevice::CreateDeviceTextureTarget(
                            (struct CD2DResourceManager **)a1,
                            a2,
                            (struct D3D11_SUBRESOURCE_DATA *)a3,
                            a4,
                            a5,
                            (struct IDeviceTextureTarget **)&a7);
    v9 = DeviceTextureTarget;
    if ( DeviceTextureTarget < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v14, &dword_1802EE308, 2u, DeviceTextureTarget, 0x41Eu, 0LL);
    }
    else
    {
      if ( a7 )
      {
        v15 = (struct IDeviceTarget *)((char *)a7 + *((int *)a7[1] + 6) + 8);
      }
      else
      {
        v15 = 0LL;
      }
      v16 = CRenderTargetBitmap::Create(v15, (struct IRenderTargetBitmap **)v7);
      v9 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v17, &dword_1802EE308, 2u, v16, 0x421u, 0LL);
      }
    }
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&a7);
  }
  return CD3DDevice::TranslateDXGIorD3DErrorInContext(a1, v9, 0);
}
