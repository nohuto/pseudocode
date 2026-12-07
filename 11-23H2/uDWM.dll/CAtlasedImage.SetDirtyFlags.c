/*
 * XREFs of ?SetDirtyFlags@CAtlasedImage@@IEAAXKK@Z
 * Callers:
 *     ?_UpdateBorderShadowParts@CAccent@@IEAAJXZ
 *     ?InitializeVisualTreeClone@CAtlasedRectsVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InternalSetOpacity@CAtlasedImage@@IEAAXH@Z
 *     ?RedrawVisual@CButton@@AEAAJXZ
 *     ?SetBitmapSource@CAtlasedImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetGlyphImage@CAtlasButton@@QEAAXPEAVCBitmapSource@@W4VerticalAlignment@1@H@Z
 *     ?SetInsetFromParent@CAtlasedImage@@QEAAXAEBU_MARGINS@@@Z
 *     ?SetMarginClip@CAtlasedImage@@QEAAXPEAUtagRECT@@@Z
 *     ?SetOffset@CAtlasedImage@@QEAAXAEBUtagPOINT@@@Z
 *     ?SetSize@CAtlasedImage@@QEAAXAEBUtagSIZE@@@Z
 *     ?UpdateAtlas@CAtlasedRectsVisual@@UEAAJXZ
 *     ?UpdateLayout@CButton@@UEAAJ_N@Z
 *     ?UpdateOffset@CButton@@MEAAJXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 *     ?ValidateVisualPostSubgraph@CAtlasedRectsVisual@@UEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAtlasedImage::SetDirtyFlags(CAtlasedImage *this, int a2, unsigned int a3)
{
  __int64 v3; // rcx

  *((_DWORD *)this + 24) |= a2;
  v3 = *((_QWORD *)this + 10);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, a3);
  }
}
