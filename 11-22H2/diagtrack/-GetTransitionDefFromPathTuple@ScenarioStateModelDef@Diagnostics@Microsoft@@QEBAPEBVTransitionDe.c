/*
 * XREFs of ?GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDef@23@AEBUScenarioPathTuple@23@@Z @ 0x1802487F0
 * Callers:
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x18022F9EC (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180230FF8 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x18006BCC8 (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 */

const struct Microsoft::Diagnostics::TransitionDef *__fastcall Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionDefFromPathTuple(
        Microsoft::Diagnostics::ScenarioStateModelDef *this,
        const struct Microsoft::Diagnostics::ScenarioPathTuple *a2,
        __int64 a3,
        const char *a4)
{
  char *i; // r11
  __int64 v6; // r11
  unsigned __int16 **v7; // r8
  __int64 v8; // rsi
  __int64 v10[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  char *v12; // [rsp+40h] [rbp-28h] BYREF
  char *v13; // [rsp+48h] [rbp-20h]
  __int64 v14; // [rsp+50h] [rbp-18h]

  LOBYTE(a3) = *(_BYTE *)a2;
  Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionsByStateOrdinal((__int64)this, &v12, a3, a4);
  for ( i = v12; i != v13; i += 16 )
  {
    std::wstring::operator std::wstring_view((_QWORD *)a2 + 1, &v11);
    std::wstring::operator std::wstring_view((_QWORD *)(*(_QWORD *)v6 + 16LL), v10);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(
           v10[0],
           v10[1],
           *v7,
           _mm_srli_si128(*(__m128i *)v7, 8).m128i_i64[0]) )
    {
      break;
    }
  }
  if ( i == v13 )
    v8 = 0LL;
  else
    v8 = *(_QWORD *)i;
  if ( v12 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      (__int64)v12,
      (__int64)v13);
    std::_Deallocate<16,0>(v12, (v14 - (_QWORD)v12) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  return (const struct Microsoft::Diagnostics::TransitionDef *)v8;
}
