/*
 * XREFs of ?_CanShowMCComplete@CMVPEditControl@@AEAAJXZ
 * Callers:
 *     ?_OnMCComplete@CMVPEditControl@@AEAAJXZ
 *     ?_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ
 *     ?PreCreate@CMVPEditControl@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall CMVPEditControl::_CanShowMCComplete(CMVPEditControl *this)
{
  unsigned int v2; // ebx
  BOOL v4; // ecx

  v2 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID47109994>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID47109994>::GetImpl'::`2'::impl) )
  {
    return 1LL;
  }
  v4 = !SHRegGetBoolUSValueW(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ExplorerAutoComplete",
          L"DisableMultiValueComplete",
          0,
          0);
  if ( (*((_BYTE *)this + 704) & 0x20) != 0 || !v4 )
  {
    return 1;
  }
  return v2;
}
