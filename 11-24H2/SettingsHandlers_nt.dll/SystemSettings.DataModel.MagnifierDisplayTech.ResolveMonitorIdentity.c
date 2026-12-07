/*
 * XREFs of ?ResolveMonitorIdentity@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEA_N@Z
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?DevicePathToInstanceId@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z
 *     ?GetMonitorContainerId@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z
 *     __security_check_cookie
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

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  if ( a2 && *a2 )
  {
    if ( a3 )
    {
      *a3 = 0;
    }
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
      {
        *a3 = 1;
      }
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
    {
      *a3 = 1;
    }
    std::wstring::wstring(a1, &LocaleName);
  }
  return a1;
}
