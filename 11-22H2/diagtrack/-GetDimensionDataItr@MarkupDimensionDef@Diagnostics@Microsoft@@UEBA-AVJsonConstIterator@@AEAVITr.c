/*
 * XREFs of ?GetDimensionDataItr@MarkupDimensionDef@Diagnostics@Microsoft@@UEBA?AVJsonConstIterator@@AEAVITriggerInst@23@@Z @ 0x1802921E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18002636C (-_Tidy@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x18002652C (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9790 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x180251C44 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 *     ?PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180283D34 (-PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$basic_s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MarkupDimensionDef::GetDimensionDataItr(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::IAsimovEvent *a3)
{
  _QWORD *v5; // rsi
  __m128i v7; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+30h] [rbp-30h]
  __m128i v9; // [rsp+40h] [rbp-20h] BYREF
  __m128i v10; // [rsp+50h] [rbp-10h] BYREF

  *(_QWORD *)a2 = (char *)a3 + 16;
  *(_DWORD *)(a2 + 8) = 0;
  v7.m128i_i64[0] = (__int64)L"_PartA";
  v7.m128i_i64[1] = 6LL;
  v5 = (_QWORD *)(a1 + 8);
  v9 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 8), &v10);
  if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v9, &v7) )
  {
    v9 = *(__m128i *)std::wstring::operator std::wstring_view(v5, &v10);
    *(__m128i *)a2 = *Microsoft::Diagnostics::ITriggerInst::PopulatePartADimension(a3, &v7, (__int64)&v9);
  }
  else
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = *(__m128i *)std::wstring::operator std::wstring_view(v5, &v10);
    Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(v9.m128i_i64, (__int64)&v7);
    *(__m128i *)a2 = *Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(
                        (__int64)a3,
                        &v10,
                        (const struct Microsoft::Diagnostics::PropertySelector *)&v7);
    std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy((Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)&v7);
  }
  return a2;
}
