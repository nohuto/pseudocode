/*
 * XREFs of ?FullRender@CComposeTop@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?Render@CDDARenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?RenderComposeTop@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderComposeTop@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderComposeTop@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NewContentRendered@CComposeTop@@QEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?RenderWorker@CComposeTop@@AEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBVCShape@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 */

__int64 __fastcall CComposeTop::FullRender(
        CComposeTop *a1,
        CDrawingContext *a2,
        const struct CMILMatrix *a3,
        __int64 a4)
{
  unsigned __int32 v4; // ebx
  const struct CShape *v8; // r9
  signed __int32 v10; // eax
  __int64 v11; // rcx
  signed __int32 v12; // eax
  __int64 v13; // rcx

  v4 = 0;
  if ( *((_QWORD *)a1 + 2) && (v10 = CComposeTop::NewContentRendered(a1, a4), v4 = v10, v10 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0x10Cu, 0LL);
  }
  else
  {
    v8 = (const struct CShape *)*((_QWORD *)a1 + 20);
    if ( v8 )
    {
      v12 = CComposeTop::RenderWorker((__int64)a1, a2, a3, v8, 0LL);
      v4 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x114u, 0LL);
      }
    }
  }
  return v4;
}
