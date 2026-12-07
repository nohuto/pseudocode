/*
 * XREFs of ?InternalSetOpacity@CAtlasedImage@@IEAAXH@Z
 * Callers:
 *     ?SetOpacity@CAtlasedImage@@QEAAXM@Z
 * Callees:
 *     ?SetDirtyFlags@CAtlasedImage@@IEAAXKK@Z
 */

void __fastcall CAtlasedImage::InternalSetOpacity(CAtlasedImage *this, int a2)
{
  if ( a2 != *((_DWORD *)this + 17) )
  {
    CAtlasedImage::SetDirtyFlags(this, 2, 0x2000u);
    *((_DWORD *)this + 17) = a2;
  }
}
