/*
 * XREFs of ?NotifyRenderedRect@CDDisplayRenderTarget@@IEAAXPEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_N@Z
 * Callers:
 *     ?RenderComposeTop@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@AEBVCDirtyRegion@@IAEBV?$span@PEBVCVisual@@$0?0@gsl@@PEAVCComposeTop@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ?NotifyRenderedRect@CDDisplaySwapChain@@UEAAXPEBV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUMilRectF@@@Z
 *     __security_check_cookie
 */

void __fastcall CDDisplayRenderTarget::NotifyRenderedRect(__int64 a1, struct MilRectF *a2, char a3)
{
  bool v4; // cf
  int *v5; // rax
  __int64 v6; // rcx
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  int v8[4]; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( !a3 )
    {
      v4 = *(_BYTE *)(a1 + 11217) != 0;
      v7 = 0LL;
      CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)(a1 + (v4 ? 18344LL : 18208LL)), a2, (float *)&v7);
      a2 = (struct MilRectF *)&v7;
    }
    v5 = PixelAlign(v8, (_EVENT_DATA_DESCRIPTOR *)a2);
    v6 = *(_QWORD *)(a1 + 184);
    a2 = (struct MilRectF *)&v7;
    v7 = *(_OWORD *)v5;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 184);
  }
  CDDisplaySwapChain::NotifyRenderedRect(v6, (const struct tagRECT *)a2);
  *(_BYTE *)(a1 + 18664) = 1;
}
