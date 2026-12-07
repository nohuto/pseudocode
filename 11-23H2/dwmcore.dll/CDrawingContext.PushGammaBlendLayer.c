/*
 * XREFs of ?PushGammaBlendLayer@CDrawingContext@@QEAAJAEBUMilPointAndSizeL@@@Z
 * Callers:
 *     ?Draw@CGenericInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??_ECOffScreenRenderingLayer@@UEAAPEAXI@Z
 *     ?Create@CGammaBlendLayer@@SAJPEAVIDeviceTarget@@AEBUMilPointAndSizeL@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 */

__int64 __fastcall CDrawingContext::PushGammaBlendLayer(struct IDeviceTarget **this, const struct MilPointAndSizeL *a2)
{
  signed __int32 v3; // eax
  __int64 v4; // rcx
  unsigned __int32 v5; // edi
  struct CLayer *v6; // rbx
  signed __int32 v7; // eax
  __int64 v8; // rcx
  struct CLayer *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  v3 = CGammaBlendLayer::Create(this[4], a2, &v10);
  v5 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v4, 0LL, 0, v3, 0xF45u, 0LL);
    v6 = v10;
  }
  else
  {
    v6 = v10;
    v7 = CDrawingContext::PushLayer((CDrawingContext *)this, 0LL, v10, 1, 0);
    v5 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v7, 0xF4Bu, 0LL);
    }
    else
    {
      v6 = 0LL;
    }
  }
  if ( v6 )
  {
    COffScreenRenderingLayer::`vector deleting destructor'(v6, 1);
  }
  return v5;
}
