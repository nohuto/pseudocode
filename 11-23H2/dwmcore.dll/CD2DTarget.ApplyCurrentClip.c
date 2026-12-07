/*
 * XREFs of ?ApplyCurrentClip@CD2DTarget@@QEAAXXZ
 * Callers:
 *     ?PopLayer@CD2DContext@@UEAAXPEBVID2DContextOwner@@@Z
 *     ?PushLayer@CD2DTarget@@QEAAXAEBUD2D_RECT_F@@PEAUID2D1Geometry@@PEAUD2D_MATRIX_3X2_F@@MW4D2D1_ANTIALIAS_MODE@@W4D2D1_LAYER_OPTIONS1@@W4D2D1_PRIMITIVE_BLEND@@@Z
 *     ?Render@CHWDrawListEntry@@UEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ?D2DRemoveClip@CD2DContext@@IEAAXXZ
 *     ?SetClip@CD2DTarget@@QEAAXAEBUD2D_RECT_F@@W4D2D1_ANTIALIAS_MODE@@@Z
 */

void __fastcall CD2DTarget::ApplyCurrentClip(CD2DTarget *this)
{
  if ( *((_BYTE *)this + 72) )
  {
    CD2DTarget::SetClip(this, (const struct D2D_RECT_F *)((char *)this + 52), *((_DWORD *)this + 17));
  }
  else
  {
    CD2DContext::D2DRemoveClip(*((CD2DContext **)this + 2));
  }
}
