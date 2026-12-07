/*
 * XREFs of ?Enter@CTryIgnoreCpuClippingScope@CDrawingContext@@QEAAJPEAV2@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callers:
 *     ?DrawGenericInk@CDrawingContext@@UEAAJPEAUIDCompositionDirectInkWetStrokePartner@@_N@Z
 *     ?DrawInk@CDrawingContext@@UEAAJPEAUID2D1Ink@@AEBU_D3DCOLORVALUE@@PEAUID2D1InkStyle@@@Z
 *     ?DrawMesh2D@CGlobalDrawingContext@@UEAAJPEAVCGeometry2D@@PEAVCImageSource@@@Z
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCCompositionEnvironmentLight@@AEBVCMILMatrix@@@Z
 *     ?FillShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?StrokeShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@MPEAUID2D1StrokeStyle1@@@Z
 * Callees:
 *     ?DoesCpuClipFullyContainRect@CDrawingContext@@QEBA_NAEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopClippingScope@CDrawingContext@@AEAAX_N@Z
 *     ?PushClippingScope@CDrawingContext@@AEAAJPEBVCVisual@@_N1PEBVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDrawingContext::CTryIgnoreCpuClippingScope::Enter(
        __int64 *a1,
        __int64 a2,
        struct MilRectF *a3,
        const struct CMILMatrix *TopByReference)
{
  CMatrixStack *v5; // rsi
  signed __int32 v6; // ebx
  struct MilRectF *v7; // r9
  struct CMILMatrix *v11; // rax
  signed __int32 v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int128 v15; // [rsp+30h] [rbp-48h] BYREF

  v5 = (CMatrixStack *)(a2 + 400);
  v6 = 0;
  v7 = a3;
  if ( !TopByReference )
  {
    TopByReference = CMatrixStack::GetTopByReference((CMatrixStack *)(a2 + 400));
  }
  if ( CDrawingContext::DoesCpuClipFullyContainRect(a2, v7, (__int64)TopByReference) )
  {
    v15 = 0LL;
    v11 = CMatrixStack::GetTopByReference(v5);
    v12 = CDrawingContext::PushClippingScope(a2, 0LL, 1, 1, v11, (__int64)&v15);
    v6 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x1A41u, 0LL);
    }
    else
    {
      v6 = CDrawingContext::PushGpuClipRectInternal(a2, 0LL, (__int64)&v15, D2D1_ANTIALIAS_MODE_PER_PRIMITIVE, 1);
      if ( v6 >= 0 )
      {
        *a1 = a2;
      }
      else
      {
        CDrawingContext::PopClippingScope((CDrawingContext *)a2, 0);
        MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v6, 0x1A4Eu, 0LL);
      }
    }
  }
  return (unsigned int)v6;
}
