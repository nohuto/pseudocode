/*
 * XREFs of ??_ECrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *__fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::`vector deleting destructor'(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this,
        char a2)
{
  Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::~CrossFadeEffect(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
