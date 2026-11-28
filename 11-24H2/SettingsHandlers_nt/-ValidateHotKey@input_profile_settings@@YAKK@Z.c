/*
 * XREFs of ?ValidateHotKey@input_profile_settings@@YAKK@Z @ 0x1802A0548
 * Callers:
 *     ?ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z @ 0x18029FE38 (-ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z.c)
 *     ??0KeyboardInputProfile@@QEAA@GIAEBU_GUID@@0GGG_KKKK@Z @ 0x1802A05C0 (--0KeyboardInputProfile@@QEAA@GIAEBU_GUID@@0GGG_KKKK@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18029A490 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotK.c)
 */

__int64 __fastcall input_profile_settings::ValidateHotKey(input_profile_settings *this)
{
  unsigned int v1; // ebx

  v1 = (unsigned int)this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl);
  if ( v1 )
  {
    if ( (HIWORD(v1) & 0xC007) == HIWORD(v1)
      && ((unsigned __int16)(v1 - 48) <= 9u || (unsigned __int16)(v1 - 65) <= 0x19u) )
    {
      if ( (HIWORD(v1) & 0xC000) == 0xC000 )
        return (unsigned __int16)v1 | ((unsigned __int16)(HIWORD(v1) & 0x3FFF) << 16);
    }
    else
    {
      return 0;
    }
  }
  return v1;
}
