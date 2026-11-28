/*
 * XREFs of ?IsProgIdFeaturedApp@@YA_NPEBG@Z @ 0x18033D2E0
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x18033B31C (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SuppressFeaturedApps@@@details@wil@@QEAA_NXZ @ 0x180116F3C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SuppressFeaturedApps@@@details@wi.c)
 *     ?IsProgIdInList@@YA_NPEBG0@Z @ 0x18033D368 (-IsProgIdInList@@YA_NPEBG0@Z.c)
 */

char __fastcall IsProgIdFeaturedApp(PCWSTR pszSrch)
{
  unsigned __int64 v2; // rbx

  v2 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SuppressFeaturedApps>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SuppressFeaturedApps>::GetImpl'::`2'::impl) )
  {
    while ( !IsProgIdInList(pszSrch, (&off_1806E44B0)[v2]) )
    {
      v2 += 2LL;
      if ( v2 >= 2 )
        return 0;
    }
  }
  else
  {
    while ( !IsProgIdInList(pszSrch, off_1806E44C8[v2]) )
    {
      v2 += 2LL;
      if ( v2 >= 8 )
        return 0;
    }
  }
  return 1;
}
