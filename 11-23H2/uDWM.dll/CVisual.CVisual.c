/*
 * XREFs of ??0CVisual@@IEAA@XZ
 * Callers:
 *     ??0CAtlasedRectsVisual@@IEAA@XZ
 *     ??0CButton@@IEAA@XZ
 *     ??0CDCompositionInteropVisual@@IEAA@XZ
 *     ??0CDesktopThumbnailBase@@IEAA@XZ
 *     ??0CRenderDataVisual@@IEAA@XZ
 *     ??0CSpriteVisual@@QEAA@XZ
 *     ??0CTopLevelWindow3D@@IEAA@XZ
 *     ?CloneVisualTree@CCanvasVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?Create@CClientArea@@KAJPEAVCVisualProxy@@PEAPEAV1@@Z
 *     ?Create@CTopLevelAtlasedRectsVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CWindowBackgroundTreatmentVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CWindowBorder@@SAJPEAPEAV1@@Z
 *     ?Create@CWindowTarget@@KAJPEAVCVisualProxy@@PEAPEAV1@@Z
 *     ?CreateFromSharedHandle@CVisual@@SAJPEAXPEAPEAV1@@Z
 *     ?CreateFromSharedHandle@CWindowTarget@@SAJPEAXPEAPEAV1@@Z
 * Callees:
 *     <none>
 */

CVisual *__fastcall CVisual::CVisual(CVisual *this)
{
  CVisual *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CVisual::`vftable';
  *((_QWORD *)this + 4) = &VisualCollection::`vftable';
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 23) = 0x3FF0000000000000LL;
  *((_QWORD *)this + 22) = 0x3FF0000000000000LL;
  *((_QWORD *)this + 24) = 0x3FF0000000000000LL;
  result = this;
  *((_DWORD *)this + 50) = -2;
  *((_QWORD *)this + 5) = this;
  *((_DWORD *)this + 34) = 0x7FFFFFFF;
  *((_DWORD *)this + 36) = 0x7FFFFFFF;
  *((_DWORD *)this + 35) = 0x7FFFFFFF;
  *((_DWORD *)this + 37) = 0x7FFFFFFF;
  return result;
}
