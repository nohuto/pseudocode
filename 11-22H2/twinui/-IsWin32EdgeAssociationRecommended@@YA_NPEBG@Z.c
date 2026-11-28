/*
 * XREFs of ?IsWin32EdgeAssociationRecommended@@YA_NPEBG@Z @ 0x18027F4D4
 * Callers:
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z @ 0x18027D8A0 (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SuppressFeaturedApps@@@details@wil@@QEAA_NXZ @ 0x1800BEFA0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SuppressFeaturedApps@@@details@wi.c)
 */

char __fastcall IsWin32EdgeAssociationRecommended(LPCWCH lpString1)
{
  wchar_t **v2; // rbx
  wchar_t ***v3; // rbx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SuppressFeaturedApps>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_SuppressFeaturedApps>::GetImpl'::`2'::impl) )
  {
    v2 = off_180456A50;
    while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)*v2, -1, 1) != 2 )
    {
      if ( ++v2 == off_180456A78 )
        return 0;
    }
  }
  else
  {
    v3 = (wchar_t ***)off_180456A78;
    while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)*v3, -1, 1) != 2 )
    {
      if ( ++v3 == off_180456AB0 )
        return 0;
    }
  }
  return 1;
}
