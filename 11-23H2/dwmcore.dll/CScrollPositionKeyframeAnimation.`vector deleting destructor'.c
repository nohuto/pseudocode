/*
 * XREFs of ??_ECScrollPositionKeyframeAnimation@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CScrollKeyframeAnimation@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CScrollPositionKeyframeAnimation *__fastcall CScrollPositionKeyframeAnimation::`vector deleting destructor'(
        CScrollPositionKeyframeAnimation *this,
        char a2)
{
  CScrollKeyframeAnimation::~CScrollKeyframeAnimation(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
