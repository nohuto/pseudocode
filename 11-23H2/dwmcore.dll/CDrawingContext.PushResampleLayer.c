/*
 * XREFs of ?PushResampleLayer@CDrawingContext@@AEAAJPEBVCVisual@@W4Enum@CompositionResampleMode@@AEBUMilPointAndSizeL@@MM@Z
 * Callers:
 *     ?PushEffects@CDrawingContext@@QEAAJAEAUNodeEffects@1@PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAVCFilterEffect@@11PEA_N@Z
 * Callees:
 *     ??_GCResampleLayer@@UEAAPEAXI@Z
 *     ?Create@CResampleLayer@@SAJPEAVIDeviceTarget@@AEBUMilPointAndSizeL@@MMW4Enum@CompositionResampleMode@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 */

__int64 __fastcall CDrawingContext::PushResampleLayer(
        __int64 *a1,
        const struct CVisual *a2,
        int a3,
        __int64 a4,
        float a5,
        float a6)
{
  signed __int32 v8; // eax
  __int64 v9; // rcx
  unsigned __int32 v10; // edi
  struct CLayer *v11; // rbx
  signed __int32 v12; // eax
  __int64 v13; // rcx
  struct CLayer *v15; // [rsp+40h] [rbp+8h] BYREF

  v15 = 0LL;
  v8 = CResampleLayer::Create(a1[4], a4, a5, a6, a3, (__int64 *)&v15);
  v10 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0xF68u, 0LL);
    v11 = v15;
  }
  else
  {
    v11 = v15;
    v12 = CDrawingContext::PushLayer((CDrawingContext *)a1, a2, v15, 1, 1);
    v10 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0xF6Eu, 0LL);
    }
    else
    {
      v11 = 0LL;
    }
  }
  if ( v11 )
  {
    CResampleLayer::`scalar deleting destructor'(v11, 1);
  }
  return v10;
}
