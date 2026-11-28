/*
 * XREFs of ?DevicePathToInstanceId@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800C7474
 * Callers:
 *     ?ResolveMonitorIdentity@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEA_N@Z @ 0x1800CBB44 (-ResolveMonitorIdentity@MagnifierDisplayTech@DataModel@SystemSettings@@SA-AV-$basic_string@GU-$c.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003AAB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007807C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18009053C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180091BB0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800CE1BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1800CE33C (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x1800CE9F4 (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::DataModel::MagnifierDisplayTech::DevicePathToInstanceId(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  _QWORD *v8; // rax
  _WORD *v9; // rcx
  _WORD *v10; // rax
  _QWORD *v12; // [rsp+28h] [rbp-40h] BYREF
  void *v13[4]; // [rsp+30h] [rbp-38h] BYREF

  v12 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  std::wstring::wstring((__int64)a1, a2);
  if ( !std::wstring::rfind(a1, L"\\\\?\\") || !std::wstring::rfind(a1, L"\\\\.\\") )
  {
    v4 = std::wstring::substr((__int64)a1, v13, 4uLL, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::operator=((__int64)a1, (__int64)v4);
    std::wstring::_Tidy_deallocate(v13);
  }
  v5 = std::wstring::find(a1, L"#{");
  if ( v5 != -1LL )
  {
    v8 = std::wstring::substr((__int64)a1, v13, 0LL, v5);
    std::wstring::operator=((__int64)a1, (__int64)v8);
    std::wstring::_Tidy_deallocate(v13);
  }
  v9 = *(_WORD **)std::wstring::end(a1, &v12, v6, v7);
  v10 = a1;
  if ( a1[3] > 7uLL )
    v10 = (_WORD *)*a1;
  while ( v10 != v9 )
  {
    if ( *v10 == 35 )
      *v10 = 92;
    ++v10;
  }
  return a1;
}
