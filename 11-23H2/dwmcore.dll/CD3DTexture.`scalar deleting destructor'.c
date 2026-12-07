/*
 * XREFs of ??_GCD3DTexture@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CD3DTexture@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CD3DTexture *__fastcall CD3DTexture::`scalar deleting destructor'(CD3DTexture *this, char a2)
{
  CD3DTexture::~CD3DTexture(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
