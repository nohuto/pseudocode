/*
 * XREFs of ??_ECD3DVidMemOnlyTexture@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CD3DVidMemOnlyTexture@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CD3DVidMemOnlyTexture *__fastcall CD3DVidMemOnlyTexture::`vector deleting destructor'(
        CD3DVidMemOnlyTexture *this,
        char a2)
{
  CD3DVidMemOnlyTexture::~CD3DVidMemOnlyTexture(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
