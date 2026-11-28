/*
 * XREFs of ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180106D98
 * Callers:
 *     ?HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180106D20 (-HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x18014F844 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_18014F844.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C7874 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C7A74 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1801C7A74.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid(__m128i *a1, __m128i *a2)
{
  wint_t *v3; // rbx
  char v4; // di
  unsigned __int64 v5; // rbp
  wint_t v6; // si
  wint_t *v7; // rbx
  unsigned __int64 v8; // rbp
  wint_t v9; // si

  v3 = (wint_t *)a1->m128i_i64[0];
  v4 = 0;
  v5 = a1->m128i_i64[0] + 2 * _mm_srli_si128(*a1, 8).m128i_u64[0];
  while ( v3 != (wint_t *)v5 )
  {
    v6 = *v3;
    if ( !iswalnum(*v3) && v6 != 45 && v6 != 95 )
      return v4;
    ++v3;
  }
  v7 = (wint_t *)a2->m128i_i64[0];
  v8 = a2->m128i_i64[0] + 2 * _mm_srli_si128(*a2, 8).m128i_u64[0];
  while ( v7 != (wint_t *)v8 )
  {
    v9 = *v7;
    if ( !iswalnum(*v7) && v9 != 45 && v9 != 95 )
      return v4;
    ++v7;
  }
  return 1;
}
