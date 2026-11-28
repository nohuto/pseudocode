/*
 * XREFs of ?IsInternalNonScenarioNamespace@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801271B4
 * Callers:
 *     ?NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801264C0 (-NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV-$basic_string_view.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ScenarioStorageSql::IsInternalNonScenarioNamespace(
        __int64 a1,
        __m128i *a2,
        __m128i *a3)
{
  unsigned __int64 v4; // xmm0_8
  __int64 v5; // r8
  unsigned __int64 v6; // xmm0_8
  __int64 v7; // r8
  unsigned __int64 v8; // xmm0_8
  __int64 v9; // r8

  v4 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v5 = v4;
  if ( v4 > 9 )
    v5 = 9LL;
  if ( (unsigned int)_o__wcsnicmp(
                       a2->m128i_i64[0],
                       Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner,
                       v5)
    || (_DWORD)v4 != 9 )
  {
    return 0;
  }
  v6 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  v7 = v6;
  if ( v6 > 8 )
    v7 = 8LL;
  if ( !(unsigned int)_o__wcsnicmp(
                        a3->m128i_i64[0],
                        Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceMiniSlotFeature,
                        v7)
    && (_DWORD)v6 == 8 )
  {
    return 1;
  }
  v8 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  v9 = v8;
  if ( v8 > 0xD )
    v9 = 13LL;
  return !(unsigned int)_o__wcsnicmp(
                          a3->m128i_i64[0],
                          Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSelfDiagnosisFeature,
                          v9)
      && (_DWORD)v8 == 13;
}
