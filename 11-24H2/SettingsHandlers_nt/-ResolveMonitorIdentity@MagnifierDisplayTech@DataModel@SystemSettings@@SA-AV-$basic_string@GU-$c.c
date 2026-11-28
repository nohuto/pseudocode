/*
 * XREFs of ?ResolveMonitorIdentity@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEA_N@Z @ 0x1800CBB44
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x1800C77DC (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003AAB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?DevicePathToInstanceId@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800C7474 (-DevicePathToInstanceId@MagnifierDisplayTech@DataModel@SystemSettings@@SA-AV-$basic_string@GU-$c.c)
 *     ?GetMonitorContainerId@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800C8C20 (-GetMonitorContainerId@MagnifierDisplayTech@DataModel@SystemSettings@@SA-AV-$basic_string@GU-$ch.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800CE1BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall SystemSettings::DataModel::MagnifierDisplayTech::ResolveMonitorIdentity(
        _QWORD *a1,
        _WORD *a2,
        _BYTE *a3)
{
  void **v6; // rdx
  void *v8[4]; // [rsp+30h] [rbp-39h] BYREF
  void *v9[4]; // [rsp+50h] [rbp-19h] BYREF
  void *v10[4]; // [rsp+70h] [rbp+7h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  if ( a2 && *a2 )
  {
    if ( a3 )
      *a3 = 0;
    std::wstring::wstring(v9, a2);
    SystemSettings::DataModel::MagnifierDisplayTech::DevicePathToInstanceId(v10, (__int64)v9);
    SystemSettings::DataModel::MagnifierDisplayTech::GetMonitorContainerId(v8, v10);
    if ( v8[2] )
    {
      v6 = v8;
    }
    else
    {
      if ( a3 )
        *a3 = 1;
      v6 = v9;
    }
    std::wstring::wstring((__int64)a1, (__int64)v6);
    std::wstring::_Tidy_deallocate(v8);
    std::wstring::_Tidy_deallocate(v10);
    std::wstring::_Tidy_deallocate(v9);
  }
  else
  {
    if ( a3 )
      *a3 = 1;
    std::wstring::wstring(a1, &LocaleName);
  }
  return a1;
}
