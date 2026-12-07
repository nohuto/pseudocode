/*
 * XREFs of ?SetOffset@CAtlasedImage@@QEAAXAEBUtagPOINT@@@Z
 * Callers:
 *     ?RedrawVisual@CButton@@AEAAJXZ
 *     ?UpdateLayout@CButton@@UEAAJ_N@Z
 *     ?UpdateOffset@CButton@@MEAAJXZ
 * Callees:
 *     ?SetDirtyFlags@CAtlasedImage@@IEAAXKK@Z
 */

void __fastcall CAtlasedImage::SetOffset(struct tagPOINT *this, const struct tagPOINT *a2)
{
  if ( a2->x != this[2].x || a2->y != this[2].y )
  {
    this[2] = *a2;
    CAtlasedImage::SetDirtyFlags((CAtlasedImage *)this, 1, 0x2000u);
  }
}
