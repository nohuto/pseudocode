/*
 * XREFs of ?IsWin32EdgeAssociationRecommended@@YA_NPEBG@Z
 * Callers:
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SuppressFeaturedApps@@@details@wil@@QEAA_NXZ
 */

char __fastcall IsWin32EdgeAssociationRecommended(LPCWCH lpString1, __int64 a2, __int64 a3, int *a4)
{
  wchar_t **v5; // rbx
  wchar_t ***v6; // rbx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SuppressFeaturedApps>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_SuppressFeaturedApps>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    v5 = off_180455A50;
    while ( CompareStringOrdinal(lpString1, -1, *v5, -1, 1) != 2 )
    {
      if ( ++v5 == off_180455A78 )
      {
        return 0;
      }
    }
  }
  else
  {
    v6 = (wchar_t ***)off_180455A78;
    while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)*v6, -1, 1) != 2 )
    {
      if ( ++v6 == off_180455AB0 )
      {
        return 0;
      }
    }
  }
  return 1;
}
