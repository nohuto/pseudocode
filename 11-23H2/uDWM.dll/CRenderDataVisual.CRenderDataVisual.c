/*
 * XREFs of ??0CRenderDataVisual@@IEAA@XZ
 * Callers:
 *     ??0CAccent@@IEAA@XZ
 *     ??0CAccentAcrylicBlurBehind@@QEAA@XZ
 *     ??0CAcrylicSheet@@AEAA@AEBUtagRECT@@H_N@Z
 *     ??0CAnimatedTransitionVisual@@IEAA@XZ
 *     ??0CDisplayAnimatedVisual@@IEAA@XZ
 *     ??0CIconicAnimatedVisual@@IEAA@XZ
 *     ??0CImmersiveWindowIconic@@IEAA@XZ
 *     ??0CLegacyNonClientBackground@@AEAA@PEAVCWindowData@@@Z
 *     ??0CLivePreview@@IEAA@XZ
 *     ??0CScreenRotation@@IEAA@XZ
 *     ??0CThumbnailVisual@@IEAA@XZ
 *     ??0CTouchVisual@@IEAA@_K@Z
 *     ??0CTransitionWindowSnapshot@@IEAA@XZ
 *     ?Create@CDesktopThumbnailCVIVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDesktopWindowReplacement@@SAJPEAPEAV1@@Z
 *     ?Create@CGlobalTimeTrackVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?Create@CProjectionBorderVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CRenderDataVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CVisual@@IEAA@XZ
 */

CRenderDataVisual *__fastcall CRenderDataVisual::CRenderDataVisual(CRenderDataVisual *this)
{
  __int64 v1; // rcx

  CVisual::CVisual(this);
  *(_QWORD *)v1 = &CRenderDataVisual::`vftable';
  *(_QWORD *)(v1 + 256) = 0LL;
  *(_QWORD *)(v1 + 264) = 0LL;
  *(_QWORD *)(v1 + 272) = 0LL;
  *(_DWORD *)(v1 + 280) = 0;
  *(_QWORD *)(v1 + 248) = 0LL;
  return (CRenderDataVisual *)v1;
}
