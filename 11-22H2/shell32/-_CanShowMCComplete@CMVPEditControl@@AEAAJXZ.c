/*
 * XREFs of ?_CanShowMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18041E664
 * Callers:
 *     ?PreCreate@CMVPEditControl@@UEAAJXZ @ 0x18041DBE0 (-PreCreate@CMVPEditControl@@UEAAJXZ.c)
 *     ?_OnMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18042229C (-_OnMCComplete@CMVPEditControl@@AEAAJXZ.c)
 *     ?_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ @ 0x1804242C4 (-_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAA_NXZ @ 0x18010A27C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAA_NX.c)
 */

__int64 __fastcall CMVPEditControl::_CanShowMCComplete(CMVPEditControl *this)
{
  unsigned int v2; // ebx
  BOOL v4; // ecx

  v2 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID47109994>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID47109994>::GetImpl'::`2'::impl) )
    return 1LL;
  v4 = !SHRegGetBoolUSValueW(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ExplorerAutoComplete",
          L"DisableMultiValueComplete",
          0,
          0);
  if ( (*((_BYTE *)this + 704) & 0x20) != 0 || !v4 )
    return 1;
  return v2;
}
