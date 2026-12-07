/*
 * XREFs of ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUMilPointAndSizeL@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?Create@CColorSpaceLayer@@SAJPEAVIDeviceTarget@@AEBUMilPointAndSizeL@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAV1@@Z
 *     ?Create@CColorTransformLayer@@SAJPEAVIDeviceTarget@@AEBUMilPointAndSizeL@@PEAVCColorTransformResource@@PEAPEAV1@@Z
 *     ?Create@CFilterEffectLayer@@SAJPEAVIDeviceTarget@@AEBUMilPointAndSizeL@@PEAVCFilterEffect@@PEBVCVisual@@AEBUMilPointAndSizeF@@PEAPEAV1@@Z
 *     ?Create@CGammaBlendLayer@@SAJPEAVIDeviceTarget@@AEBUMilPointAndSizeL@@PEAPEAV1@@Z
 *     ?Create@CLinearInterpolationLayer@@SAJPEAVIDeviceTarget@@AEBUMilPointAndSizeL@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAPEAV1@@Z
 *     ?Create@COffScreenRenderingLayer@@SAJAEBVCResourceTag@@PEAVIDeviceTarget@@AEBUMilPointAndSizeL@@VDisplayId@@W4Enum@CacheMode@@PEAPEAV1@@Z
 *     ?Create@CResampleLayer@@SAJPEAVIDeviceTarget@@AEBUMilPointAndSizeL@@MMW4Enum@CompositionResampleMode@@PEAPEAV1@@Z
 *     ?Create@CTreeEffectLayer@@SAJPEAVIDeviceTarget@@AEBUMilPointAndSizeL@@PEAVCEffectBrush@@PEBVCVisual@@AEBUMilPointAndSizeF@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAPEAV1@@Z
 * Callees:
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetExistingDevice@CDeviceManager@@QEBAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     McTemplateU0qqqq_EventWriteTransfer
 */

__int64 CExternalLayer::CreateBitmap(
        CDeviceManager *a1,
        unsigned int *a2,
        const struct PixelFormatInfo *a3,
        struct RenderTargetInfo *a4,
        int a5,
        ...)
{
  CD3DDevice *v5; // r13
  UINT32 *v6; // r14
  UINT32 *v7; // rsi
  struct _LUID v10; // rdx
  signed __int32 ExistingDevice; // eax
  __int64 v12; // rcx
  CD3DDevice *v13; // rbx
  unsigned __int32 v14; // edi
  signed __int32 v15; // eax
  __int64 v16; // rcx
  struct IRenderTargetBitmap *v17; // rax
  struct D2D_SIZE_U v19; // [rsp+40h] [rbp-18h] BYREF
  struct IRenderTargetBitmap *v21; // [rsp+A8h] [rbp+50h] BYREF
  const struct PixelFormatInfo *v22; // [rsp+B0h] [rbp+58h]
  struct RenderTargetInfo *v23; // [rsp+B8h] [rbp+60h]
  CD3DDevice *v24; // [rsp+C8h] [rbp+70h] BYREF
  va_list va; // [rsp+C8h] [rbp+70h]
  va_list va1; // [rsp+D0h] [rbp+78h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v24 = va_arg(va1, CD3DDevice *);
  v23 = a4;
  v22 = a3;
  v5 = v24;
  v6 = a2 + 3;
  v7 = a2 + 2;
  v21 = 0LL;
  *(_QWORD *)v24 = 0LL;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McTemplateU0qqqq_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_LAYEREVENT_BeginExternalLayer_Start,
      *a2,
      a2[1],
      *a2 + *(_BYTE *)v7,
      a2[1] + *(_BYTE *)v6);
  }
  v10 = *(struct _LUID *)a4;
  v19.width = *v7;
  v19.height = *v6;
  v24 = 0LL;
  ExistingDevice = CDeviceManager::GetExistingDevice(a1, v10, (struct CD3DDevice **)va);
  v13 = v24;
  v14 = ExistingDevice;
  if ( ExistingDevice < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, ExistingDevice, 0x21u, 0LL);
  }
  else
  {
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset((__int64 *)&v21);
    v15 = CD3DDevice::CreateRenderTargetBitmap((__int64)v13, a1, &v19, v22, v23, a5, &v21);
    v14 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0x28u, 0LL);
    }
    else
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
      {
        McTemplateU0qqqq_EventWriteTransfer(
          &Microsoft_Windows_Dwm_Core_Provider_Context,
          &EVTDESC_ETWGUID_LAYEREVENT_BeginExternalLayer_Stop,
          *a2,
          a2[1],
          *a2 + *(_BYTE *)v7,
          a2[1] + *(_BYTE *)v6);
      }
      v17 = v21;
      v21 = 0LL;
      *(_QWORD *)v5 = v17;
    }
  }
  if ( v13 )
  {
    CD3DDevice::Release(v13);
  }
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v21);
  return v14;
}
