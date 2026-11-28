/*
 * XREFs of ?IsInternalNonScenarioNamespace@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18011105C
 * Callers:
 *     ?NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180065240 (-NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV-$basic_string_view.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ScenarioStorageSql::IsInternalNonScenarioNamespace(
        __int64 a1,
        __m128i *a2,
        __m128i *a3)
{
  __int64 v4; // r8
  unsigned __int64 v5; // xmm0_8
  __int64 v6; // r8
  unsigned __int64 v7; // xmm0_8
  __int64 v9; // r8
  unsigned __int64 v10; // xmm0_8

  v4 = 9LL;
  v5 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( v5 <= 9 )
    v4 = v5;
  if ( (unsigned int)_o__wcsnicmp(
                       a2->m128i_i64[0],
                       Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner,
                       v4)
    || (_DWORD)v5 != 9 )
  {
    return 0;
  }
  v6 = 8LL;
  v7 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  if ( v7 <= 8 )
    v6 = v7;
  if ( !(unsigned int)_o__wcsnicmp(
                        a3->m128i_i64[0],
                        Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceMiniSlotFeature,
                        v6)
    && (_DWORD)v7 == 8 )
  {
    return 1;
  }
  v9 = 13LL;
  v10 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  if ( v10 <= 0xD )
    v9 = v10;
  return !(unsigned int)_o__wcsnicmp(
                          a3->m128i_i64[0],
                          Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSelfDiagnosisFeature,
                          v9)
      && (_DWORD)v10 == 13;
}
