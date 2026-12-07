/*
 * XREFs of ?InternalRelease@?$ComPtr@VCVisualSurfaceProxy@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??0CGlobalLightSet@@AEAA@_K@Z
 *     ??1?$ComPtr@VCVisualSurfaceProxy@@@WRL@Microsoft@@QEAA@XZ
 *     ??1CGlobalLightSet@@EEAA@XZ
 *     ??1CWindowList@@UEAA@XZ
 *     ??4?$ComPtr@VCSystemBackdropVisual@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSystemBackdropVisual@@@Z
 *     ??4?$ComPtr@VCVisual@@@WRL@Microsoft@@QEAAAEAV012@PEAVCVisual@@@Z
 *     ?CloneVisualTree@CVisual@@UEAAJPEAPEAV1@W4CloneOptions@@@Z
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?CreateCoordinateSpaceVisual@CGlobalLightSet@@AEAAJXZ
 *     ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 *     ?GetOverlayRootVisualForDesktop@CWindowList@@QEAAPEAVCVisual@@_K_N@Z
 *     ?OnSystemBackdropUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?RemoveInteropVisualFromTree@CGlobalLightSet@@AEAAXXZ
 *     ?SetBlurredWallpaperSurface@CWindowList@@UEAAJPEAXPEBUtagRECT@@@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CVisualSurfaceProxy>::InternalRelease(CBaseObject **a1)
{
  CBaseObject *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CBaseObject::Release(v1);
  }
  return result;
}
