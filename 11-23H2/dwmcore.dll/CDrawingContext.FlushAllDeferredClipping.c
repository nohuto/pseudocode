/*
 * XREFs of ?FlushAllDeferredClipping@CDrawingContext@@AEAAJXZ
 * Callers:
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?PushClippingScope@CDrawingContext@@AEAAJPEBVCVisual@@_N1PEBVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?ApplyDeferredD2DLayersInScope@CScopedClipStack@@QEAAJPEAVCDrawingContext@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDrawingContext::FlushAllDeferredClipping(CDrawingContext *this)
{
  __int64 v2; // rcx
  signed __int32 v3; // edi

  v3 = CScopedClipStack::ApplyDeferredD2DLayersInScope((CDrawingContext *)((char *)this + 896), this);
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v2, 0LL, 0, v3, 0x109Au, 0LL);
  }
  else if ( *((_BYTE *)this + 8170) )
  {
    *(_WORD *)((char *)this + 8169) = 1;
  }
  return (unsigned int)v3;
}
