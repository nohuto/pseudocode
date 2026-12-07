/*
 * XREFs of ?PushColorTransformLayer@CDrawingContext@@QEAAJPEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAVCColorTransformResource@@@Z
 * Callers:
 *     ?Render@COffScreenRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ??_ECColorSpaceLayer@@UEAAPEAXI@Z
 *     ?AlignRectFToPointAndSizeL@@YAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAUMilPointAndSizeL@@@Z
 *     ?Create@CColorTransformLayer@@SAJPEAVIDeviceTarget@@AEBUMilPointAndSizeL@@PEAVCColorTransformResource@@PEAPEAV1@@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDrawingContext::PushColorTransformLayer(
        struct IDeviceTarget **this,
        __int64 a2,
        struct CColorTransformResource *a3)
{
  CColorSpaceLayer *v3; // rdi
  signed __int32 v6; // eax
  __int64 v7; // rcx
  unsigned __int32 v8; // ebx
  signed __int32 v9; // eax
  __int64 v10; // rcx
  signed __int32 v11; // eax
  __int64 v12; // rcx
  struct CLayer *v14; // [rsp+30h] [rbp-48h] BYREF
  _DWORD v15[4]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v16; // [rsp+48h] [rbp-30h] BYREF

  v3 = 0LL;
  v14 = 0LL;
  v16 = 0LL;
  CDrawingContext::GetClipBoundsWorld((__int64)this, (float *)&v16);
  v6 = AlignRectFToPointAndSizeL((float *)&v16, v15);
  v8 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, v6, 0xE68u, 0LL);
  }
  else
  {
    v9 = CColorTransformLayer::Create(this[4], (const struct MilPointAndSizeL *)v15, a3, &v14);
    v8 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v9, 0xE6Du, 0LL);
      v3 = v14;
    }
    else
    {
      v3 = v14;
      v11 = CDrawingContext::PushLayer((CDrawingContext *)this, 0LL, v14, 1, 1);
      v8 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0xE73u, 0LL);
      }
      else
      {
        v3 = 0LL;
      }
    }
  }
  if ( v3 )
  {
    CColorSpaceLayer::`vector deleting destructor'(v3, 1);
  }
  return v8;
}
