/*
 * XREFs of ??$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBF@Z @ 0x18014EA5C
 * Callers:
 *     ?WasCleanServiceShutdown@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801A9B14 (-WasCleanServiceShutdown@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026A478 (-DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddFieldMetadataOnly@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBF@Z @ 0x18014EB00 (--$AddFieldMetadataOnly@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@01.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<short>(
        __int64 a1,
        __int128 *a2,
        __m128i *a3,
        char *a4)
{
  __m128i v4; // xmm0
  __int128 v6; // xmm1
  int v7; // esi
  char *v9[2]; // [rsp+40h] [rbp-38h] BYREF
  int v10[4]; // [rsp+50h] [rbp-28h] BYREF
  __int128 v11; // [rsp+60h] [rbp-18h] BYREF

  v4 = *a3;
  v6 = *a2;
  v7 = a1;
  v9[0] = (char *)a3->m128i_i64[0];
  v9[1] = (char *)_mm_srli_si128(v4, 8).m128i_u64[0];
  *(_OWORD *)v10 = v6;
  JsonBuilder::AddValue((char **)(a1 + 8), &v11, 0, (__int64)v10, v9, 0xF7u, 2u, a4);
  *(__m128i *)v10 = *a3;
  return Microsoft::Diagnostics::AsimovSyntheticEvent::AddFieldMetadataOnly<short>(v7);
}
