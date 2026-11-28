/*
 * XREFs of ??$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x18007714C
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1800C1FBC (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1@Z @ 0x18013D28C (-AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1@Z.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$0L@@std@@3@Z @ 0x1801CE4A4 (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x180204460 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x1802435C4 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 * Callees:
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800759D0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075ACC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        char **a4)
{
  __m128i v4; // xmm0
  char *v6; // rax
  _OWORD *result; // rax
  int v10; // r10d
  char *v11[2]; // [rsp+30h] [rbp-38h] BYREF
  int v12[4]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v13; // [rsp+50h] [rbp-18h] BYREF
  _OWORD *v14; // [rsp+70h] [rbp+8h] BYREF

  v4 = *a3;
  v6 = *a4;
  v11[0] = (char *)a3->m128i_i64[0];
  v11[1] = (char *)_mm_srli_si128(v4, 8).m128i_u64[0];
  *(_OWORD *)v12 = *(_OWORD *)a2;
  JsonImplementType<wchar_t *>::AddValue(&v13, (__int64 *)(a1 + 16), 0, (__int64)v12, v11, v6);
  result = (_OWORD *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
  v14 = result;
  if ( result )
  {
    if ( *(_DWORD *)(a2 + 24) != v10 )
    {
      *(__m128i *)v12 = *a3;
      return Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
               a1,
               &v13,
               a2,
               (__m128i *)v12,
               &v14);
    }
  }
  return result;
}
