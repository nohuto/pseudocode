/*
 * XREFs of ??_EForceAnimator@Particles@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

Particles::ForceAnimator *__fastcall Particles::ForceAnimator::`vector deleting destructor'(
        Particles::ForceAnimator *this,
        char a2)
{
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
