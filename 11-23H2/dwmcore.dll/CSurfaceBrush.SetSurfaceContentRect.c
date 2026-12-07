/*
 * XREFs of ?SetSurfaceContentRect@CSurfaceBrush@@QEAAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GenerateSurfaceBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVIBitmapRealization@@AEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAPEAVCSurfaceBrush@@@Z
 *     ?ProcessSetSurface@CSurfaceBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SURFACEBRUSH_SETSURFACE@@@Z
 * Callees:
 *     ?IsEquivalentTo@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CSurfaceBrush::SetSurfaceContentRect(__int64 a1, float *a2)
{
  _OWORD *v2; // rbx
  char result; // al
  _OWORD *v4; // r10
  __int64 *v5; // r11
  __int64 v6; // rax

  v2 = (_OWORD *)(a1 + 152);
  result = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEquivalentTo(a2, (float *)(a1 + 152));
  if ( !result )
  {
    v6 = *v5;
    *v2 = *v4;
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v6 + 72))(v5, 0LL, v5);
  }
  return result;
}
