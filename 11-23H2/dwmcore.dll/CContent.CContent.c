/*
 * XREFs of ??0CContent@@IEAA@PEAVCComposition@@@Z
 * Callers:
 *     ??0CAtlasedRectsGroup@@IEAA@PEAVCComposition@@@Z
 *     ??0CBackdropBrush@@IEAA@PEAVCComposition@@@Z
 *     ??0CBlurredWallpaperBackdropBrush@@IEAA@PEAVCComposition@@@Z
 *     ??0CClipBrush@@IEAA@PEAVCComposition@@@Z
 *     ??0CColorBrush@@QEAA@PEAVCComposition@@@Z
 *     ??0CColorBrush@@QEAA@PEAVCComposition@@AEBU_D3DCOLORVALUE@@@Z
 *     ??0CCompositionSkyBoxBrush@@QEAA@PEAVCComposition@@@Z
 *     ??0CCompositionSurfaceBitmap@@IEAA@PEAVCComposition@@@Z
 *     ??0CDropShadow@@QEAA@PEAVCComposition@@@Z
 *     ??0CEffectBrush@@IEAA@PEAVCComposition@@@Z
 *     ??0CGradientBrush@@IEAA@PEAVCComposition@@_N@Z
 *     ??0CInk@@QEAA@PEAVCComposition@@@Z
 *     ??0CMaskBrush@@IEAA@PEAVCComposition@@@Z
 *     ??0CNineGridBrush@@QEAA@PEAVCComposition@@@Z
 *     ??0CParticleEmitter@@QEAA@PEAVCComposition@@@Z
 *     ??0CPrimitiveGroup@@IEAA@PEAVCComposition@@@Z
 *     ??0CProjectedShadow@@QEAA@PEAVCComposition@@@Z
 *     ??0CRedirectedVisualContent@@IEAA@PEAVCVisual@@@Z
 *     ??0CRenderData@@IEAA@PEAVCComposition@@@Z
 *     ??0CSceneWorld@@QEAA@PEAVCComposition@@PEAVCSceneVisual@@@Z
 *     ??0CSnapshot@@IEAA@PEAVCComposition@@@Z
 *     ??0CSuperWetSource@@IEAA@PEAVCComposition@@@Z
 *     ??0CSurfaceBrush@@QEAA@PEAVCComposition@@@Z
 *     ??0CTextVisualContent@@QEAA@PEAVCTextVisual@@@Z
 *     ??0CVectorShape@@IEAA@PEAVCComposition@@@Z
 *     ??0CVisualBitmap@@IEAA@PEAVCComposition@@@Z
 *     ??0CWindowBackdropBrush@@IEAA@PEAVCComposition@@@Z
 *     ??0CYCbCrSurface@@IEAA@PEAVCComposition@@@Z
 * Callees:
 *     <none>
 */

CContent *__fastcall CContent::CContent(CContent *this, struct CComposition *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  CContent *result; // rax

  *((_QWORD *)this + 2) = a2;
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *(_QWORD *)this = &CContent::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 8) + 4LL) + 64) = &CContent::`vftable'{for `IUnknown'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 8) + 8LL) + 64) = &CContent::`vftable'{for `IContent'};
  v3 = *(int *)(*((_QWORD *)this + 8) + 4LL);
  *(_DWORD *)((char *)this + v3 + 60) = v3 - 16;
  v4 = *(int *)(*((_QWORD *)this + 8) + 8LL);
  result = this;
  *(_DWORD *)((char *)this + v4 + 60) = v4 - 32;
  return result;
}
