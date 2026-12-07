/*
 * XREFs of ?UpdateOpacityAndSource@CIndirectTouchVisual@@IEAAXXZ
 * Callers:
 *     ?Initialize@CIndirectTouchVisual@@MEAAJXZ
 *     ?StartEngage@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartHover@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartIdle@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?UpdateTransition@CIndirectTouchVisual@@MEAAJXZ
 * Callees:
 *     ?SetBitmapSource@CImage@@QEAAJPEAVCBitmapSource@@@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 */

void __fastcall CIndirectTouchVisual::UpdateOpacityAndSource(CImage **this)
{
  CVisual::SetOpacity((CVisual *)this, *((float *)this + 87));
  CImage::SetBitmapSource(this[48], *((struct CBitmapSource **)this[49] + *((unsigned int *)this + 88)));
}
