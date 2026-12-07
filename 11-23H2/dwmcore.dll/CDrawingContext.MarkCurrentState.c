/*
 * XREFs of ?MarkCurrentState@CDrawingContext@@QEAAJXZ
 * Callers:
 *     ?DrawShapes@CShapeTree@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ?GenerateMaskIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCBrush@@PEBVCShape@@_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Push@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAAJAEBUStackStateEntry@CDrawingContext@@@Z
 */

__int64 __fastcall CDrawingContext::MarkCurrentState(CDrawingContext *this)
{
  signed __int32 v1; // eax
  __int64 v2; // rcx
  unsigned __int32 v3; // ebx
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  *((_QWORD *)&v5 + 1) = -1LL;
  LODWORD(v5) = 12;
  v1 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push((unsigned int *)this + 92, &v5);
  v3 = v1;
  if ( v1 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v2, 0LL, 0, v1, 0x1047u, 0LL);
  }
  return v3;
}
