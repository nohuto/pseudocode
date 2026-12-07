/*
 * XREFs of ?RenderOverlayColor@CDrawingContext@@AEAAJAEBU_D3DCOLORVALUE@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?DrawAsOverlay@CDrawingContext@@QEAA_NPEAVIBitmapResource@@@Z
 * Callees:
 *     ?GenerateDrawListForOverlayColor@CDrawingContext@@QEAAJAEBU_D3DCOLORVALUE@@AEBUD2D_RECT_F@@PEBUD2D_MATRIX_3X2_F@@PEAVCDrawListEntryBuilder@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Render@CDrawListEntryBuilder@@QEAAJPEAVCDrawingContext@@@Z
 *     ?Reset@CDrawListEntryBuilder@@QEAAXXZ
 */

__int64 __fastcall CDrawingContext::RenderOverlayColor(
        struct CDrawingContext *a1,
        const struct _D3DCOLORVALUE *a2,
        struct D2D_RECT_F *a3,
        const struct D2D_MATRIX_3X2_F *a4)
{
  CDrawListEntryBuilder *v4; // rdi
  signed __int32 v6; // eax
  __int64 v7; // rcx
  unsigned __int32 v8; // ebx
  signed __int32 v9; // eax
  __int64 v10; // rcx
  struct D2D_RECT_F v12; // [rsp+30h] [rbp-18h] BYREF

  v4 = (struct CDrawingContext *)((char *)a1 + 3568);
  v12 = *a3;
  v6 = CDrawingContext::GenerateDrawListForOverlayColor(a1, a2, &v12, a4, (struct CDrawingContext *)((char *)a1 + 3568));
  v8 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, v6, 0x19B2u, 0LL);
  }
  else
  {
    v9 = CDrawListEntryBuilder::Render(v4, a1);
    v8 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v9, 0x19B4u, 0LL);
    }
  }
  CDrawListEntryBuilder::Reset(v4);
  return v8;
}
