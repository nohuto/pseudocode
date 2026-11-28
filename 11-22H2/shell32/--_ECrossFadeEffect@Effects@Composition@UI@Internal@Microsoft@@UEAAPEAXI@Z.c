/*
 * XREFs of ??_ECrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAPEAXI@Z @ 0x180069DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAA@XZ @ 0x180069DDC (--1CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *__fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::`vector deleting destructor'(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this,
        char a2)
{
  Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::~CrossFadeEffect(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x58uLL);
  return this;
}
