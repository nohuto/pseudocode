/*
 * XREFs of ?GetSourceMode@MagnifierDisplayTech@DataModel@SystemSettings@@SAPEBUDISPLAYCONFIG_SOURCE_MODE@@AEBUDISPLAYCONFIG_PATH_INFO@@AEBV?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@@Z @ 0x1800C9AC8
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x1800C77DC (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 *     ?PathSourcesAreSame@MagnifierDisplayTech@DataModel@SystemSettings@@SA_NAEBUDISPLAYCONFIG_PATH_INFO@@0AEBV?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@@Z @ 0x1800CAA70 (-PathSourcesAreSame@MagnifierDisplayTech@DataModel@SystemSettings@@SA_NAEBUDISPLAYCONFIG_PATH_IN.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800CE1BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

_DWORD *__fastcall SystemSettings::DataModel::MagnifierDisplayTech::GetSourceMode(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v4; // rcx
  _DWORD *v5; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  if ( *(_WORD *)(a1 + 14) == 0xFFFF )
    return 0LL;
  v4 = *(unsigned __int16 *)(a1 + 14);
  if ( v4 >= (__int64)(a2[1] - *a2) >> 6 )
    return 0LL;
  v5 = (_DWORD *)(*a2 + (v4 << 6));
  if ( *v5 != 1 )
    return 0LL;
  else
    return v5 + 4;
}
