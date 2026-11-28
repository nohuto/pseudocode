/*
 * XREFs of ?GetNamedPropertyMapping@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJPEBGPEAIPEAW4GRAPHICS_EFFECT_PROPERTY_MAPPING@2Graphics@Windows@@@Z @ 0x18003AFA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::GetNamedPropertyMapping(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        enum Windows::Graphics::Effects::GRAPHICS_EFFECT_PROPERTY_MAPPING *a4)
{
  int v6; // eax
  unsigned int v7; // ecx

  v6 = _o__wcsicmp(
         a2,
         `Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::GetNamedPropertyMapping'::`2'::s_Properties);
  v7 = 0;
  if ( v6 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    *a3 = 0;
    *(_DWORD *)a4 = 1;
  }
  return v7;
}
