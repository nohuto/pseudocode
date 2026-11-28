/*
 * XREFs of ?IsDisabledByPolicy@GraphRecentItems@@YA_NXZ @ 0x1805D7BFC
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D6450 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ @ 0x18014BA54 (-IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NXZ @ 0x18014BDF4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NXZ.c)
 *     ?IsCTAPolicyActive@GraphRecentItems@@YA_NXZ @ 0x1805D7AC0 (-IsCTAPolicyActive@GraphRecentItems@@YA_NXZ.c)
 *     ?IsDisabledByManagedPolicy@GraphRecentItems@@YA_NXZ @ 0x1805D7B68 (-IsDisabledByManagedPolicy@GraphRecentItems@@YA_NXZ.c)
 */

char __fastcall GraphRecentItems::IsDisabledByPolicy(GraphRecentItems *this)
{
  GraphRecentItems *v1; // rcx
  char v2; // bl
  GraphRecentItems *v3; // rcx
  GraphRecentItems *v4; // rcx
  bool IsDisabledByRegionalPolicy; // al
  GraphRecentItems *v6; // rcx

  v2 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56049733>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56049733>::GetImpl'::`2'::impl) )
  {
    if ( GraphRecentItems::IsDisabledByManagedPolicy(v1) || GraphRecentItems::IsCTAPolicyActive(v3) )
      return 1;
    IsDisabledByRegionalPolicy = GraphRecentItems::IsDisabledByRegionalPolicy(v4);
  }
  else
  {
    if ( GraphRecentItems::IsDisabledByManagedPolicy(v1) )
      return 1;
    IsDisabledByRegionalPolicy = GraphRecentItems::IsCTAPolicyActive(v6);
  }
  if ( IsDisabledByRegionalPolicy )
    return 1;
  return v2;
}
