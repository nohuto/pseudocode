/*
 * XREFs of ?GetNamedPropertyMapping@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJPEBGPEAIPEAW4GRAPHICS_EFFECT_PROPERTY_MAPPING@2Graphics@Windows@@@Z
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
  unsigned int v4; // edi
  wchar_t **v5; // rbx
  int v6; // esi

  v4 = 0;
  v5 = &`Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::GetNamedPropertyMapping'::`2'::s_Properties;
  v6 = 0;
  do
  {
    if ( !(unsigned int)_o__wcsicmp((__int64)a2, (__int64)*v5) )
    {
      *a3 = *((_DWORD *)v5 + 2);
      *(_DWORD *)a4 = *((_DWORD *)v5 + 3);
      return v4;
    }
    ++v6;
    v5 += 2;
  }
  while ( !v6 );
  return (unsigned int)-2147024809;
}
