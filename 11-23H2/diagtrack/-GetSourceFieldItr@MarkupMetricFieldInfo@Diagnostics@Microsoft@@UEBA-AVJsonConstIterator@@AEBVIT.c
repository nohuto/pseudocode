/*
 * XREFs of ?GetSourceFieldItr@MarkupMetricFieldInfo@Diagnostics@Microsoft@@UEBA?AVJsonConstIterator@@AEBVITriggerInst@23@@Z @ 0x180291560
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18002636C (-_Tidy@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x18002652C (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x180250AC4 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 */

// Hidden C++ exception states: #wind=1
__m128i *__fastcall Microsoft::Diagnostics::MarkupMetricFieldInfo::GetSourceFieldItr(
        __int64 a1,
        __m128i *a2,
        __int64 a3)
{
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h]

  v8 = 0LL;
  v9 = 0LL;
  v6 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 8), &v7);
  Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector((__int64 *)&v6, (__int64)&v8);
  Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(
    a3,
    a2,
    (const struct Microsoft::Diagnostics::PropertySelector *)&v8);
  std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy((Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)&v8);
  return a2;
}
