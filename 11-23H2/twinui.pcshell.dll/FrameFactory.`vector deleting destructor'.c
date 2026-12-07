/*
 * XREFs of ??_EFrameFactory@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FrameFactory@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

FrameFactory *__fastcall FrameFactory::`vector deleting destructor'(FrameFactory *this, char a2)
{
  FrameFactory::~FrameFactory(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
